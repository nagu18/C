#include <stdio.h>
#include <wchar.h>
#include <locale.h>

int main(void) {

    setlocale(LC_ALL, "");

    wchar_t letter = L'A';

    wprintf(L"Wide character: %lc\n", letter);

    return 0;
}
/*
Traditional basic character sets do not contain all the characters used by international languages.
For example:
- Telugu: నమస్కారం
- Hindi: नमस्ते
- Japanese: こんにちは
- Chinese: 你好
This creates a problem when applications need to process international text.
To address this, C introduced wide-character support.
wchar_t occupies more storage 16bits and 32bits
Windows commonly uses 16-bit wchar_t with UTF-16 encoding.
Linux commonly uses 32-bit wchar_t, often with Unicode code points.
This is why wchar_t is not necessarily portable between platforms.
*/

/*Unicode :- 
Unicode is a standard that assigns code points to characters from languages around the world.
Think of Unicode as a huge dictionary of characters from languages around the world.
It gives each character a unique number called a Unicode code point.
Encoding	Storage per code point
UTF-8	1–4 bytes
UTF-16	2 or 4 bytes
UTF-32	4 bytes
see how the unicode work check the unicode-working.png
*/