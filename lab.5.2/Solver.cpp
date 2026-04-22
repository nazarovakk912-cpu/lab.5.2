#include <cmath>
#include <stdexcept>
#include "Exceptions.h"

// 1) Без специфікації виняткових ситуацій
inline void Solve1(double a, double b, double c, double& x1, double& x2) {
    double d = b * b - 4 * a * c;
    if (d < 0) throw 1;
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

// 2) Із специфікацією throw()
inline void Solve2(double a, double b, double c, double& x1, double& x2) throw() {
    double d = b * b - 4 * a * c;
    if (d < 0) throw 1.0;
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

// 3) З конкретною специфікацією стандартної виняткової ситуації
inline void Solve3(double a, double b, double c, double& x1, double& x2) throw(std::invalid_argument) {
    double d = b * b - 4 * a * c;
    if (d < 0) throw std::invalid_argument("D < 0");
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

// 4) Специфікація з власною винятковою ситуацією (порожній клас)
inline void Solve4(double a, double b, double c, double& x1, double& x2) throw(Empty) {
    double d = b * b - 4 * a * c;
    if (d < 0) throw Empty();
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

// 5) Специфікація з власною винятковою ситуацією (незалежний клас)
inline void Solve5(double a, double b, double c, double& x1, double& x2) throw(Error) {
    double d = b * b - 4 * a * c;
    if (d < 0) throw Error(a, b, c);
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

// 6) Специфікація з навмисною невідповідністю для виклику unexpected()
inline void Solve6(double a, double b, double c, double& x1, double& x2) throw(int) {
    double d = b * b - 4 * a * c;
    if (d < 0) throw E(a, b, c); // Кидаємо E замість int
    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}