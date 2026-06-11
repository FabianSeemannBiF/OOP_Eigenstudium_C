#include "src/StringClass.h"
#include "src/StringClass.cpp"
#include <iostream>

void printRawC_String(const char* rawStr) {
    std::cout << "C-String Output: " << rawStr << std::endl;
}

int main() {
    StringClass s1("Hello");
    StringClass s2(" World");

    // 1. Test: concatenate
    s1.concatenate("!");

    // 2. Test: operator+=
    s1 += s2; 

    // 3. Test: operator+
    StringClass s3 = s1 + " All good?";
    
    std::cout << "s1: " << s1.getString() << std::endl;
    std::cout << "s3: " << s3.getString() << std::endl;

    // 4. Test: Conversion Function
    printRawC_String(s3); 

    return 0;
}