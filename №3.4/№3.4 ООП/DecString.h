#pragma once
#include "SymString.h"

class DecString : public SymString {
public:
    DecString(std::string objId, std::string val); // Тільки прототип
    void Show() const override;
    void ShowOct() const; // Тільки прототип

    friend DecString operator-(const DecString& d1, const DecString& d2);
};