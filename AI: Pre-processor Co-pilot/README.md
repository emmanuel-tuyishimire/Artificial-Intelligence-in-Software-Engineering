# AI: Pre-processor Co-pilot

## Description
This task demonstrates using AI as a **Macro Safety Inspector** and **Conditional Code Generator** for the C Preprocessor under **Scenario A (Simple Arithmetic Macro: `MAX(a, b)`)**. Starting from an intentionally unsafe `MAX(a, b)` macro vulnerable to operator-precedence and argument side-effect bugs, AI review was used to diagnose the textual substitution flaws and generate a safe `math_macros.h` header featuring include guards and a zero-cost `DEBUG_MAX(a, b)` macro.

## AI Tool Used
- **ChatGPT** (OpenAI)

## Project Files
- [`initial_macro.c`](./initial_macro.c) — Initial pre-AI C program containing the unparenthesized `#define MAX(a, b) a > b ? a : b` macro and demonstrating operator precedence (`10 + MAX(3, 5)`) and double-evaluation (`MAX(x++, y)`) bugs.
- [`math_macros.h`](./math_macros.h) — AI-generated C header file wrapped in `MATH_MACROS_H` include guards, defining a safe `max()` function and a conditional `DEBUG_MAX(a, b)` macro (`do { ... } while (0)` with `__FILE__` and `__LINE__` under `-DDEBUG`, and `((void)0)` otherwise).
- [`final_macro.c`](./final_macro.c) — Refactored post-AI C program using `math_macros.h` to verify accurate operator precedence, single argument evaluation, and conditional debug logging.
