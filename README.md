# C++ Module 06 · C++ casts

[C++ coursework index](https://github.com/el-ouajid/42-cursus#c98-coursework) · [Previous module (CPP_04)](https://github.com/el-ouajid/CPP_04) · [Next module (CPP_07)](https://github.com/el-ouajid/CPP_07)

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
