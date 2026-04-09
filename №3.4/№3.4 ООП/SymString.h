#pragma once
#include <iostream>
#include <string>

class SymString {
protected:
    std::string id;
    std::string value;
public:
    SymString(std::string objId, std::string val); // Тільки прототип
    virtual ~SymString();

    std::string getId() const { return id; }
    std::string getValue() const { return value; }
    virtual void Show() const;

    friend SymString operator-(const SymString& s1, const SymString& s2);
};
