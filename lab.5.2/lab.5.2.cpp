#include <iostream>
#include <cstdlib>
#include <exception>
#include "Solver.cpp"

using namespace std;

// Підміна функції unexpected
void FU() {
    cout << "unexpected error! - bad_exception" << endl;
    throw;
}

// Підміна функції terminate
void FT() {
    cout << "unknown error! - terminate" << endl;
    abort();
}

int main() {
    set_unexpected(FU);
    set_terminate(FT);

    double a, b, c, x1, x2;
    cout << "Введіть коефіцієнти квадратного рівняння (a, b, c):" << endl;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;

    if (a == 0) {
        cout << "Це не квадратне рівняння (a = 0)." << endl;
        return 1;
    }

    try {
        // Розкоментуйте потрібний рядок для перевірки конкретного варіанту:
        //Solve1(a, b, c, x1, x2);
        //Solve2(a, b, c, x1, x2);
        Solve3(a, b, c, x1, x2);
        //Solve4(a, b, c, x1, x2);
        //Solve5(a, b, c, x1, x2);
        //Solve6(a, b, c, x1, x2); // Викличе unexpected()

        cout << "Корені рівняння: x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    catch (int) {
        cout << "catch (int) <= Solve1()" << endl;
    }
    catch (double) {
        cout << "catch (double) <= Solve2()" << endl;
    }
    catch (invalid_argument& e) {
        cout << "catch (invalid_argument) <= Solve3() : " << e.what() << endl;
    }
    catch (Empty) {
        cout << "catch (Empty) <= Solve4()" << endl;
    }
    catch (Error& e) {
        cout << "catch (Error) <= Solve5() :" << endl;
        e.Print();
    }
    catch (bad_exception) {
        cout << "catch (bad_exception) <= Відпрацювала FU()" << endl;
    }
    catch (E& e) {
        cout << "catch (E) <= Solve6() :" << endl;
        cout << e.what() << endl;
        e.Print();
    }
    catch (...) {
        cout << "Універсальний обробник (невідома помилка)" << endl;
    }

    system("pause");
    return 0;
}