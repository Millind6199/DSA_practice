# C++ Practice

## Purpose

This repository is a collection of small, standalone C++ programs for learning and practicing programming fundamentals. It provides focused examples that can be compiled and run individually, without requiring a larger application or framework.

## Main features

Examples are grouped by topic:

- **Arrays** — searching, reversing, sums, intersections, and finding unique or smallest values
- **Binary Number System** — decimal-to-binary conversion and related exercises
- **Bitwise Operators** — introductory bitwise operations
- **Demo** — basic C++ and standard library examples
- **Functions** — reusable functions, sums, prime checks, digit sums, and binomial coefficients
- **Loops** — `for` and `while` loops, factorials, divisibility, and prime checks
- **Patterns** — console patterns made with characters and numbers
- **Vectors** — examples using `std::vector`

Each `.cpp` file is intended to be a separate console program and may define its own `main()` function.

## Architecture

This is a topic-organized set of independent source files, not a web application or a single linked program. Each example typically contains its own entry point and uses the C++ standard library. There is no shared runtime service, frontend, API, or database layer.

## Technology choices

The repository uses C++ to practice language fundamentals and the standard library. Laravel, React, and PostgreSQL were not selected because this project does not implement a web application or persist application data. There are no framework or database dependencies.

## Data and database design

The examples use small values held in local variables and standard containers such as arrays and `std::vector`. The repository has no database schema or persistent storage; program data exists only while an example runs.

## Security

These local console exercises do not handle accounts, network requests, or sensitive data, so they do not include an application authentication or authorization system. When compiling or running an example, use source code you trust and validate inputs if extending an exercise to accept user-provided data.

## Testing

There is no shared automated test suite or test framework. Compile and run each example independently, then compare its output with the expected result for the exercise. For example:

```sh
g++ -std=c++17 "Vectors/functions.cpp" -o /tmp/vectors-example
/tmp/vectors-example
```

Replace the source path with the example you want to check. Quote paths containing spaces, such as `Binary Number System`.

## Deployment

The repository is intended for local learning and does not have a deployment pipeline or hosted service. To use a program, compile its `.cpp` file with a C++ compiler (such as `g++`) and run the resulting executable. A C++17-capable compiler is recommended for the command shown above.

## Engineering challenges

The main structural consideration is that examples are independent and can each define `main()`. Compile one source file at a time rather than attempting to link the entire repository into a single executable. Folder names containing spaces also need quoting in shell commands. Keeping examples organized by topic makes them easy to find while preserving their standalone nature.
