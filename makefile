install:
	@mkdir -p /usr/local/include/sourceguy
	@install -m 644 includes/print.hpp /usr/local/include/sourceguy/print.hpp

test:
	@mkdir -p build
	@g++ -std=c++26 tests/test.cpp -o build/test