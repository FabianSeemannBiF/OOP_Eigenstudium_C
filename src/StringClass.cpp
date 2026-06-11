//
// Created by Fabian on 6/8/26.
//

#include "StringClass.h"

#include <cstring>

/**
 * ==================================================
 * Step 1: Constructor & Deconstructor
 * Step 1: Getters
 * ==================================================
 */
StringClass::StringClass(const char* str) {
    if (str == nullptr) {
        this->length = 0;
        this->c = new char[1];
        this->c[0] = '\0';
    } else {
        this->length = strlen(str);
        this->c = new char[this->length + 1];
        strcpy(this->c, str);
    }
}

StringClass::~StringClass() {
    delete[] this->c;
    this->length = 0;
    this->c = nullptr;
}

const char* StringClass::getString() const {
    return this->c;
}

int StringClass::getLength() const {
    return this->length;
}

/**
 * ==================================================
 * Step 2: Copy Constructor & Copy Assignment Constructor
 * Step 2: Move Constructor & Move Assignment Constructor
 * ==================================================
 */

StringClass::StringClass(const StringClass& other) {
    this->length = other.length;
    this->c = new char[this->length + 1];
    strcpy(this->c, other.c);
}

StringClass& StringClass::operator=(const StringClass& other) {
    if (this == &other) {
        return *this;
    }

    delete[] this->c;
    this->length = other.length;
    this->c = new char[this->length + 1];
    strcpy(this->c, other.c);

    return *this;
}

StringClass::StringClass(StringClass&& other) {
    this->length = other.length;
    this->c = other.c;

    other.c = nullptr;
    other.length = 0;
}

StringClass& StringClass::operator=(StringClass&& other) {
    if (this == &other) {
        return *this;
    }

    delete[] this->c;
    this->length = other.length;
    this->c = other.c;

    other.c = nullptr;
    other.length = 0;

    return *this;
}
