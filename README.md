# C++ Module 06 · C++ casts

Scalar conversion, pointer serialization, and runtime type identification. Coursework from the 42 Network, built with the C++98 standard.

| Exercise | Focus | Executable |
| --- | --- | --- |
| [ex00](ex00/) | Parse and convert a scalar literal | `ScalarConverter` |
| [ex01](ex01/) | Round-trip a pointer through an integer | `Serializer` |
| [ex02](ex02/) | Identify a derived type at runtime | `Base` |

## Build and run

Use Make and a C++ compiler. Build each exercise from the repository root by passing its directory to Make.

```sh
make -C ex00
./ex00/ScalarConverter 42
```
