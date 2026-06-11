//
// Created by Fabian on 6/8/26.
//

#ifndef OOP_EIGENSTUDIUM_C_STRINGCLASS_H
#define OOP_EIGENSTUDIUM_C_STRINGCLASS_H
#include <string>


class StringClass {
public:
    //Constructor & Deconstructor
    StringClass(const char* str = nullptr);
    ~StringClass();

    //Getters
    const char* getString() const;
    int getLength() const;

    //Copy & Copy Assignment Constructor
    StringClass(const StringClass& other);
    StringClass& operator=(const StringClass& other);

    //Move & Move Assignment Constructor
    StringClass(StringClass&& other);
    StringClass& operator=(StringClass&& other);

    // 1. concatenate
    void concatenate(const char* str);
    void concatenate(const StringClass& other);

    // 2. operator+=
    StringClass& operator+=(const char* str);
    StringClass& operator+=(const StringClass& other);

    // 3. operator+
    StringClass operator+(const char* str) const;
    StringClass operator+(const StringClass& other) const;

    // 4. Conversion function
    operator const char*() const;
private:
    size_t length;
    char* c;
};


#endif //OOP_EIGENSTUDIUM_C_STRINGCLASS_H
