#pragma once
#include <iostream>
#include <string>

// Generic template
template <typename T, typename U>
struct MyPair {
    static const char* id() { return "Generic<T,U>"; }
    void print() const {
        std::cout << id() << " instance\n";
    }
};

// Partial specialization: both types the same
template <typename T>
struct MyPair<T, T> {
    static const char* id() { return "Partial<T,T>"; }
    void print() const {
        std::cout << id() << " (both types same) instance\n";
    }
};

// Partial specialization: second type is const char*
template <typename T>
struct MyPair<T, const char*> {
    static const char* id() { return "Partial<T,const char*>"; }
    void print() const {
        std::cout << id() << " (second is const char*) instance\n";
    }
};

// Full specialization example for <int, double>
template <>
struct MyPair<int, double> {
    static const char* id() { return "Full<int,double>"; }
    void print() const {
        std::cout << id() << " (fully specialized) instance\n";
    }
};
