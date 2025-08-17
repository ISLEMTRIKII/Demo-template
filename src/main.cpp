#include "pair.h"
#include <string>

int main() {
    std::cout << "Demonstrating class template specialization\n\n";

    MyPair<int, double> a;        // full specialization
    MyPair<int, int> b;           // partial (T,T)
    MyPair<double, double> c;     // partial (T,T)
    MyPair<char, bool> d;         // generic
    MyPair<std::string, const char*> e; // partial (T, const char*)
    MyPair<std::string, std::string> f; // partial (T,T)
    MyPair<double, int> g;        // generic

    a.print();
    b.print();
    c.print();
    d.print();
    e.print();
    f.print();
    g.print();

    std::cout << "\nNote which specialization was chosen for each instantiation.\n";
    return 0;
}
