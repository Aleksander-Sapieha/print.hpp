#include <sourceguy/print.hpp>


int main() {
    print::print("Hello, World!");
    print::separator(0);
    print::separator(10);
    print::lnwarnln("This is a warning message.");
    print::separator(-5);
    print::separator(0);
    print::separator(25);
    return 0;
}