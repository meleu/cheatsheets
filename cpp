## Hello World!

```cpp
#include <iostream>

int main() {
  std::cout << "Hello, World!\n"
}
```

## brace initialization

```cpp
int number{};
```

## print to stdout / read from stdin

```cpp
#include <iostream>

std::cout << "Hello, World!";

std::cin >> my_variable;
```

## create a stream of string

`std::stringstream` from `<sstream>`

```cpp
// ...
#include <sstream>

void test_code() {
  std::stringstream some_input{"1"};
  // ...
}
```

## input stream suitable for ASCII characters

`std::istream` from `<istream>`

## annotation to get a warning when the returned value is discarded

```cpp
[[nodiscard]] type function_name() {...}
```

## istream interface

Not sure if "interface" is the right term in C++ world.

Being influenced by the Golang terminology, I see `istream` as an
interface that both `std::cin` and `std::stringstream` implement.

That's why we can have this:

```cpp
// input_stream is an istream object (my words)
bool get_number(std::istream &input_stream, double &number) {
  input_stream >> number;
  if (input_stream) {
    return true;
  } else {
    input_stream.clear();
    input_stream.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return false;
  }
}
```

## using templates

When types are in `<angle brackets>` you know you're using a _template_.
