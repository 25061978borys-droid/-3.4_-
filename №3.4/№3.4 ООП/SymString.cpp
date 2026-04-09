#include "SymString.h"

SymString::SymString(std::string objId, std::string val) : id(objId), value(val) {}
SymString::~SymString() {}

void SymString::Show() const {
    std::cout << "ID: " << id << " | Value: " << value << std::endl;
}

SymString operator-(const SymString& s1, const SymString& s2) {
    std::string res = s1.value;
    size_t pos = res.find(s2.value);
    if (pos != std::string::npos) res.erase(pos, s2.value.length());
    return SymString("Result", res);
}
