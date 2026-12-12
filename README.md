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

- `void print::info(Args... args)`: Prints a message to the console with an "info" prefix.
- `void print::infoln(Args... args)`: Prints a message to the console with an "info" prefix followed by a newline.
- `void print::lninfoln(Args... args)`: Prints a new line, followed by a message to the console with an "info" prefix followed by a newline.
- `void print::warn(Args... args)`: Prints a message to the console with a "warn" prefix.
- `void print::warnln(Args... args)`: Prints a message to the console with a "warn" prefix followed by a newline.
- `void print::lnwarnln(Args... args)`: Prints a new line, followed by a message to the console with a "warn" prefix followed by a newline.
- `void print::error(Args... args)`: Prints a message to the console with an "error" prefix.
- `void print::errorln(Args... args)`: Prints a message to the console with an "error" prefix followed by a newline.
- `void print::lnerrorln(Args... args)`: Prints a new line, followed by a message to the console with an "error" prefix followed by a newline.
- `void print::print(Args... args)`: Prints a message to the console.
- `void print::println(Args... args)`: Prints a message to the console followed by a newline.
- `void print::lnprintln(Args... args)`: Prints a new line, followed by a message to the console followed by a newline.


All above functions support multiple arguments. They will be printed in order.

Other functions:
- `void print::separator(int length)`: Prints a separator line of the specified length. If the length is not positive, it defaults to 20.

## Installation

To install the header file, run the following command as sudo in the project directory:

```sh
make install
```