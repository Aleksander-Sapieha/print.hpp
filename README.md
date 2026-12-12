# Print

This project contains a simple C++ header file that provides functionality to print a message to the console.

## Usage

Include the header file in your C++ source file and call the `printMessage` function:

```cpp
#include <sourceguy/print.hpp>

int main() {
    print::println("Hello, World!");
    return 0;
}
```

list of functions provided by the header:

- `void info(Args... args)`: Prints a message to the console with an "info" prefix.
- `void infoln(Args... args)`: Prints a message to the console with an "info" prefix followed by a newline.
- `void lninfoln(Args... args)`: Prints a new line, followed by a message to the console with an "info" prefix followed by a newline.
- `void warn(Args... args)`: Prints a message to the console with a "warn" prefix.
- `void warnln(Args... args)`: Prints a message to the console with a "warn" prefix followed by a newline.
- `void lnwarnln(Args... args)`: Prints a new line, followed by a message to the console with a "warn" prefix followed by a newline.
- `void error(Args... args)`: Prints a message to the console with an "error" prefix.
- `void errorln(Args... args)`: Prints a message to the console with an "error" prefix followed by a newline.
- `void lnerrorln(Args... args)`: Prints a new line, followed by a message to the console with an "error" prefix followed by a newline.
- `void print(Args... args)`: Prints a message to the console.
- `void println(Args... args)`: Prints a message to the console followed by a newline.
- `void lnprintln(Args... args)`: Prints a new line, followed by a message to the console followed by a newline.
