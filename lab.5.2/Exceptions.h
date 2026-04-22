#pragma once
#include <iostream>
#include <exception>

// Порожній клас для виняткової ситуації
class Empty {};

// Незалежний клас з полями – параметрами функції
class Error {
    double a, b, c;
public:
    Error(double a, double b, double c) : a(a), b(b), c(c) {}

    void Print() const {
        std::cout << "Помилка (Error): Дискримінант < 0 для a=" << a
            << ", b=" << b << ", c=" << c << std::endl;
    }
};

// Нащадок від стандартної виняткової ситуації з полями
class E : public std::exception {
    double a, b, c;
public:
    E(double a, double b, double c) : a(a), b(b), c(c) {}

    const char* what() const throw() {
        return "Помилка (E): Дискримінант менший за нуль!";
    }

    void Print() const {
        std::cout << "Параметри: a=" << a << ", b=" << b << ", c=" << c << std::endl;
    }
};