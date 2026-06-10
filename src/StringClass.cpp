//
// Created by Fabian on 6/8/26.
//

#include "StringClass.h"

#include <cstring>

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
