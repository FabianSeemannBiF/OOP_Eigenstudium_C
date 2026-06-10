//
// Created by Fabian on 6/8/26.
//

#ifndef OOP_EIGENSTUDIUM_C_STRINGCLASS_H
#define OOP_EIGENSTUDIUM_C_STRINGCLASS_H
#include <string>


class StringClass {
public:
    StringClass(const char* str = nullptr);
    ~StringClass();

    const char* getString() const;
    int getLength() const;

private:
    size_t length;
    char* c;
};


#endif //OOP_EIGENSTUDIUM_C_STRINGCLASS_H
