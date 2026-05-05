# Buffer Overflow at the Architecture Level

This repository contains C code examples demonstrating stack-based buffer overflow vulnerabilities. These examples were created as supplementary material for my Medium article.

📖 **Read the full article here:** [https://medium.com/@mahdisaghayi/buffer-overflow-at-the-architecture-level-0e41f3fec270]

## Overview

Buffer overflow occurs when a program writes more data to a fixed-length block of memory (a buffer) than it was allocated to hold. In memory-unsafe languages like C and Assembly, a lack of automatic bounds checking can allow excess data to overwrite adjacent memory addresses, leading to unexpected behavior or critical security vulnerabilities.

## Code Examples

This repository includes two main demonstrations:

### 1. `adjacent_overflow.c`
Demonstrates what happens when a buffer overflows into a neighboring variable on the stack. 
*   **Vulnerability:** Uses the unsafe `gets()` function.
*   **Compilation:** `gcc -fno-stack-protector -o adjacent_demo adjacent_overflow.c`

### 2. `ret_pointer_overflow.c`
Demonstrates how an attacker can overwrite the Return Pointer deeper in the stack frame. This is the foundational technique for executing shellcode.
*   **Vulnerability:** Uses the unsafe `strcpy()` function.
*   **Compilation:** `gcc -fno-stack-protector -o ret_demo ret_pointer_overflow.c`

## Disclaimer
⚠️ **Educational Purposes Only:** The code provided in this repository is intentionally vulnerable and is intended strictly for educational purposes and understanding system architecture. Do not use unsafe functions like `gets()` or `strcpy()` in production code. Always validate input and use safer alternatives (e.g., `fgets()`, `strncpy()`).

## References
* [CWE - CWE-121: Stack-based Buffer Overflow](https://cwe.mitre.org/data/definitions/121.html)
* [Buffer Overflow Attack | OWASP Foundation](https://owasp.org/www-community/attacks/Buffer_overflow_attack)
