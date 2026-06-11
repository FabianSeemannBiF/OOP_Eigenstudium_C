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

/**
 * ==================================================
 * Step 3: Concatenate & operator+=
 * Step 3: Conversion & operator+
 * ==================================================
 */

void StringClass::concatenate(const char* str) {
    if (str == nullptr) {
        return;
    }

    const size_t new_length = this->length + strlen(str);
    char* new_c = new char[new_length + 1];
    strcpy(new_c, this->c);
    strcat(new_c, str);

    delete[] this->c;
    this->c = new_c;
    this->length = new_length;
}

void StringClass::concatenate(const StringClass& other) {
    this->concatenate(other.c);
}

StringClass& StringClass::operator+=(const char* str) {
    this->concatenate(str);
    return *this;
}

StringClass& StringClass::operator+=(const StringClass& other) {
    this->concatenate(other);
    return *this;
}

StringClass StringClass::operator+(const char* str) const {
    StringClass result(*this);
    result.concatenate(str);
    return result;
}

StringClass StringClass::operator+(const StringClass& other) const {
    StringClass result(*this);
    result.concatenate(other);
    return result;
}

StringClass::operator const char*() const {
    return this->c;
}
