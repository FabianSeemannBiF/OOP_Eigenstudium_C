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

    //Copy & Copy Assigment Constructor
    StringClass(const StringClass& other);
    StringClass& operator=(const StringClass& other);

    //Move & Move Assignment Constructor
private:
    size_t length;
    char* c;
};


#endif //OOP_EIGENSTUDIUM_C_STRINGCLASS_H
