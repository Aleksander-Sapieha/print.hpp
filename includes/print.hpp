#pragma once

#define ___PRINT_HPP_VERSION___ 3

// Standard includes
#include <iostream>

namespace print {

    constexpr int version = ___PRINT_HPP_VERSION___;

    template<typename... Args>
    void info(Args... args) {
        std::cout << "[INFO] ";
        ((std::cout << args), ...);
    }

    template<typename... Args>
    void infoln(Args... args) {
        std::cout << "[INFO] ";
        ((std::cout << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void lninfoln(Args... args) {
        std::cout << "\n";
        std::cout << "[INFO] ";
        ((std::cout << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void warn(Args... args) {
        std::cerr << "[WARN] ";
        ((std::cerr << args), ...);
    }

    template<typename... Args>
    void warnln(Args... args) {
        std::cerr << "[WARN] ";
        ((std::cerr << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void lnwarnln(Args... args) {
        std::cerr << "\n";
        std::cerr << "[WARN] ";
        ((std::cerr << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void error(Args... args) {
        std::cerr << "[ERROR] ";
        ((std::cerr << args), ...);
    }

    template<typename... Args>
    void errorln(Args... args) {
        std::cerr << "[ERROR] ";
        ((std::cerr << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void lnerrorln(Args... args) {
        std::cerr << "\n";
        std::cerr << "[ERROR] ";
        ((std::cerr << args), ...);
        std::cerr << "\n";
    }

    template<typename... Args>
    void print(Args... args) {
        ((std::cout << args), ...);
    }

    template<typename... Args>
    void println(Args... args) {
        ((std::cout << args), ...);
        std::cout << "\n";
    }

    template<typename... Args>
    void lnprintln(Args... args) {
        std::cout << "\n";
        ((std::cout << args), ...);
        std::cout << "\n";
    }

    inline void separator(int length = 20) {
        if (length > 0) {
            for (int i = 0; i < length; ++i) {
                std::cout << "-";
            }
        }
        else{
            for (int i = 0; i < 20; ++i) {
                std::cout << "-";
            }
        }
        std::cout << "\n";
    }

} // namespace print