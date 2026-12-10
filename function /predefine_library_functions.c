C STANDARD LIBRARY FUNCTIONS - CLEAR STUDY NOTES
================================================

1. WHAT IS THE C STANDARD LIBRARY?
----------------------------------
The C standard library provides ready-made functions, macros, and types.
Headers declare functions and other interfaces. The implementations are
usually supplied by libraries linked with your program.

Example:
    #include <stdio.h>
    int main(void) {
        printf("Hello, C!\n");
        return 0;
    }

Compile:
    gcc main.c -o main
    ./main

IMPORTANT: #include makes declarations available to the compiler; it does
not paste the implementation of printf() into your source code.

2. COMMON HEADERS AT A GLANCE
-----------------------------
<stdio.h>   Input/output: printf, scanf, puts, fopen, fclose
<string.h>  Strings and memory: strlen, strcpy, strcat, strcmp, memcpy
<math.h>    Mathematics: sqrt, pow, sin, cos, tan, log
<limits.h>  Integer type limits: INT_MIN, INT_MAX, CHAR_BIT
<float.h>   Floating-point properties: FLT_MAX, FLT_MIN
<time.h>    Date/time: time, localtime, strftime
<complex.h> Complex numbers: double complex, conj, creal, cimag
<assert.h>  Debugging checks: assert

3. <stdio.h> - INPUT AND OUTPUT
------------------------------
printf() displays formatted output.
puts() displays a string followed by a newline.
scanf() reads formatted input; pass addresses for ordinary variables.

    #include <stdio.h>
    int main(void) {
        int age = 20;
        printf("Age = %d\n", age);
        puts("Hello");
        return 0;
    }

Output:
    Age = 20
    Hello

Common format specifiers: %d (int), %f (double in printf),
%zu (size_t), %ld (long), %s (string), %c (character).

4. <math.h> - MATHEMATICS
------------------------
Most examples below use double arguments and return double.

Function          Meaning                  Example
sqrt(x)           Square root              sqrt(12.5) ~ 3.54
pow(x,y)          x raised to y            pow(10,2) = 100
sin(x)            Sine (x in radians)      sin(0) = 0
cos(x)            Cosine (x in radians)    cos(0) = 1
tan(x)            Tangent (x in radians)   tan(0) = 0
log(x)            Natural log (base e)     log(5.6) ~ 1.72

    #include <stdio.h>
    #include <math.h>
    int main(void) {
        double degrees = 30.0;
        double radians = degrees * 3.141592653589793 / 180.0;
        printf("sqrt = %.2f\n", sqrt(12.5));
        printf("power = %.2f\n", pow(10.0, 2.0));
        printf("cos(30 degrees) = %.2f\n", cos(radians));
        return 0;
    }

Output (approximately):
    sqrt = 3.54
    power = 100.00
    cos(30 degrees) = 0.87

On many Unix-like systems, link math functions with -lm:
    gcc math_demo.c -o math_demo -lm

5. <float.h> - FLOATING-POINT LIMITS
-----------------------------------
FLT_MAX is the largest finite positive float.
FLT_MIN is the smallest positive NORMALIZED float, not the most negative.

    #include <stdio.h>
    #include <float.h>
    int main(void) {
        printf("FLT_MAX = %e\n", FLT_MAX);
        printf("FLT_MIN = %e\n", FLT_MIN);
        return 0;
    }

Typical IEEE-754 float values:
    FLT_MAX ~ 3.402823e+38
    FLT_MIN ~ 1.175494e-38

6. <limits.h> - INTEGER LIMITS
------------------------------
CHAR_BIT: bits in one byte (commonly 8).
SCHAR_MIN/SCHAR_MAX: signed char range (commonly -128 to 127).
UCHAR_MAX: unsigned char maximum (commonly 255).
SHRT_MIN/SHRT_MAX: short range.
INT_MIN/INT_MAX: int range.
LONG_MIN/LONG_MAX: long range.
CHAR_MIN/CHAR_MAX: plain char range; signedness varies by platform.

    #include <stdio.h>
    #include <limits.h>
    int main(void) {
        printf("CHAR_BIT = %d\n", CHAR_BIT);
        printf("INT_MIN = %d\n", INT_MIN);
        printf("INT_MAX = %d\n", INT_MAX);
        printf("LONG_MAX = %ld\n", LONG_MAX);
        return 0;
    }

Values depend on the platform and compiler; do not hardcode assumptions.

7. <time.h> - DATE AND TIME
--------------------------
time(NULL) gets the current calendar time.
localtime() converts it to local broken-down time (struct tm).
strftime() formats date/time into a character buffer.

    #include <stdio.h>
    #include <time.h>
    int main(void) {
        time_t now = time(NULL);
        struct tm *local = localtime(&now);
        char buffer[100];
        if (now == (time_t)-1 || local == NULL) return 1;
        strftime(buffer, sizeof buffer, "%A, %B %d %Y %I:%M %p", local);
        puts(buffer);
        return 0;
    }

Output depends on the current date, time, and timezone.

8. <string.h> - STRING OPERATIONS
--------------------------------
A C string is an array of char ending with '\0' (null terminator).

strlen(s): length excluding '\0'; return type is size_t.
strcpy(dst,src): copies source including '\0'; destination needs space.
strcat(dst,src): appends source; destination needs enough free space.
strcmp(a,b): compares lexicographically; returns negative, zero, or
             positive. Exact nonzero values are NOT guaranteed.

    #include <stdio.h>
    #include <string.h>
    int main(void) {
        char name[30] = "Geeks";
        char copy[30];
        strcpy(copy, name);
        strcat(name, " for Geeks");
        printf("name = %s\n", name);
        printf("length = %zu\n", strlen(name));
        printf("same = %d\n", strcmp(copy, "Geeks"));
        return 0;
    }

Output:
    name = Geeks for Geeks
    length = 15
    same = 0

Safety: strcpy() and strcat() do not check buffer size. Ensure the
       destination is large enough to prevent buffer overflow.

9. <complex.h> - COMPLEX NUMBERS
--------------------------------
A complex number has real and imaginary parts: a + bi.
I is the imaginary unit. conj() returns the complex conjugate.
creal() and cimag() read the real and imaginary parts.

    #include <stdio.h>
    #include <complex.h>
    int main(void) {
        double complex z = 1.3 + 4.9 * I;
        double complex result = conj(z);
        printf("%.1f %+.1fi\n", creal(result), cimag(result));
        return 0;
    }

Output:
    1.3 -4.9i

Use conj() for double complex; conjf() is for float complex.

10. <assert.h> - CHECKING ASSUMPTIONS
------------------------------------
assert(expression) checks whether expression is true (nonzero).
If false, it prints diagnostic information and terminates the program.
assert is a macro, not a normal function.

    #include <assert.h>
    int main(void) {
        int x = 9;
        assert(x == 7);  // Fails and aborts
        return 0;
    }

Do not use assert for ordinary user-input validation. Defining NDEBUG
before including assert.h disables assertion checks.

11. IMPORTANT CORRECTIONS AND MEMORY TIPS
-----------------------------------------
* Header files mainly provide declarations; linking provides implementations.
* sqrt(), sin(), cos(), and related functions may need -lm with GCC.
* Trigonometric functions take radians, not degrees.
* log() is natural logarithm; log10() is base 10.
* strlen() returns size_t, not int; print with %zu.
* strcmp() guarantees only the SIGN of a nonzero result, not -32.
* FLT_MIN is the smallest positive normalized float.
* assert() is a macro, not 'void assert(int expression)'.
* A failed assert usually aborts execution; its message varies by system.
* Never copy/append strings without enough destination capacity.

12. QUICK REVISION
------------------
Need to print?                 <stdio.h>  printf()
Need square root?             <math.h>   sqrt()
Need integer ranges?          <limits.h> INT_MAX
Need float limits?            <float.h>  FLT_MAX
Need current date/time?       <time.h>   time(), strftime()
Need string length?           <string.h> strlen()
Need string comparison?       <string.h> strcmp()
Need complex conjugate?       <complex.h> conj()
Need debug assumption check?  <assert.h> assert()

END OF NOTES

