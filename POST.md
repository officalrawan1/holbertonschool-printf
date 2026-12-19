RAWAN ALQAHTANI article
AI as a C Code Reviewer: A Critical Evaluation of Integer Conversion in _printf

As part of our Holberton School _printf project, I explored how effectively AI can review low-level C code under strict programming constraints.

My focus was on integer conversion, signed overflow prevention, and recursion depth in print_number and print_number_unsigned.

1. The Technical Challenge

One of the most important edge cases in integer conversion is INT_MIN (-2147483648).

Negating INT_MIN directly can cause signed integer overflow, resulting in undefined behavior.

Our implementation uses:

c
num = 0u - (unsigned int)n;


This approach relies on unsigned arithmetic to safely handle the minimum signed integer without triggering signed overflow.

2. What Did the AI Reviewer Identify?

The AI highlighted several points:

Correctly recognized the unsigned arithmetic workaround for INT_MIN.
Flagged recursive digit printing as a potential stack overflow risk.
Identified unchecked write() return values as a potential error-handling issue.
Suggested iterative conversion using a fixed-size buffer.

3. Where Did the AI Get It Wrong?

Some recommendations overlooked our project constraints:

GNU89 compliance: The inner code block containing a local variable declaration was intentional, respecting C89 declaration rules.
Function whitelist: Suggestions involving strlen() were incompatible with our authorized function list.
Recursion depth: The suggested concern about stack overflow was disproportionate. For a 32-bit unsigned integer, recursive digit printing requires at most 10 calls.

In this case, recursion provides a simple solution without requiring dynamic memory allocation.

4. Key Lessons

This review demonstrated that AI can identify important low-level issues, including integer overflow and unchecked system calls.

However, it can also apply generic programming recommendations without considering compiler standards, project restrictions, or mathematical limits.

My takeaway:

AI should be treated as a code review assistant, not an unquestionable authority.

In systems programming, every recommendation must be validated against language standards, compiler flags, memory constraints, and the actual requirements of the project.

#CProgramming #SystemsProgramming #HolbertonSchool #Printf #CodeReview #AI



LAMIYA ALAQAEEL article Evaluating AI as a C Code Reviewer: Variadic Arguments, Format Parsing, and Unbuffered System Calls in _printf

As part of our Holberton School _printf project, I evaluated how effectively AI can review low-level C code while respecting strict programming constraints.

My focus was on variadic argument management, format string edge cases, and unbuffered I/O using the write() system call.

1. Technical Focus

The main challenges included:

Managing va_list correctly using va_start, va_arg, and va_end.
Handling edge cases such as NULL pointers, trailing %, and unknown format specifiers.
Understanding the performance trade-offs of calling write() one character at a time.
2. What Did the AI Reviewer Identify?

The AI successfully identified several important points:

Correct use of va_end() on normal and early return paths.
Correct use of va_arg(args, int) for %c, due to default argument promotions in C.
Potential performance overhead caused by repeated one-byte write() calls.
Possible improvements to unknown format specifier handling.

It also recommended introducing a 1024-byte output buffer and using function pointer tables for specifier dispatch.

3. Where Did the AI Miss the Project Context?

Some recommendations overlooked our actual project requirements:

Unbuffered I/O: The project explicitly states that reproducing the standard printf buffering mechanism is unnecessary. Direct write() calls provide a simpler implementation without additional buffer management.
Function limitations: Introducing function pointer tables could add unnecessary complexity under the five-functions-per-file restriction.
Unknown specifiers: Our fallback behavior of printing % followed by the unknown character matches the expected project behavior.
4. Key Lessons

The AI demonstrated strong understanding of C variadic argument rules, type promotions, NULL pointer handling, and resource cleanup.

However, it sometimes prioritized general performance optimization over the actual project specifications.

My takeaway:

AI is a useful tool for identifying low-level programming issues, but it cannot replace understanding the project's architecture and constraints.

In systems programming, a technically valid optimization is not always the right solution.

#CProgramming #SystemsProgramming #HolbertonSchool #Printf #CodeReview #AI
