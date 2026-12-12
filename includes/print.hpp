#pragma once

#define ___PRINT_VERSION___ 1

// Standard includes
#include <iostream>

namespace print {

    constexpr int version = ___PRINT_VERSION___;

    template<typename... Args>
    void info(Args... args) {
        ((std::cout << "[INFO] " << args), ...);
    }

    template<typename... Args>
    void infoln(Args... args) {
        ((std::cout << "[INFO] " << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void lninfoln(Args... args) {
        std::cout << "\n";
        ((std::cout << "[INFO] " << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void warn(Args... args) {
        ((std::cerr << "[WARN] " << args), ...);
    }

    template<typename... Args>
    void warnln(Args... args) {
        ((std::cerr << "[WARN] " << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void lnwarnln(Args... args) {
        std::cerr << "\n";
        ((std::cerr << "[WARN] " << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void error(Args... args) {
        ((std::cerr << "[ERROR] " << args), ...);
    }

    template<typename... Args>
    void errorln(Args... args) {
        ((std::cerr << "[ERROR] " << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void lnerrorln(Args... args) {
        std::cerr << "\n";
        ((std::cerr << "[ERROR] " << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void print(Args... args) {
        ((std::cout << " " << args), ...);
    }

    template<typename... Args>
    void println(Args... args) {
        ((std::cout << " " << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void lnprintln(Args... args) {
        std::cout << "\n";
        ((std::cout << " " << args), ...);
        std::cout << "\n";
    }

    void separator() {
        std::cout << "--------------------\n";
    }

} // namespace print