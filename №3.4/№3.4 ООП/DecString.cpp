#include "DecString.h"
#include <algorithm>
#include <sstream>

DecString::DecString(std::string objId, std::string val) : SymString(objId, "") {
    if (std::all_of(val.begin(), val.end(), ::isdigit)) value = val;
    else value = "0";
}

void DecString::Show() const {
    std::cout << "ID: " << id << " | DecValue: " << value << std::endl;
}

void DecString::ShowOct() const {
    long long num = std::stoll(value);
    std::stringstream ss;
    ss << std::oct << num;
    std::cout << "Octal: " << ss.str() << std::endl;
}

DecString operator-(const DecString& d1, const DecString& d2) {
    long long res = std::stoll(d1.value) - std::stoll(d2.value);
    return DecString("Res", std::to_string(res > 0 ? res : 0));
}