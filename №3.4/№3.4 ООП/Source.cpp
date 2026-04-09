#include "DecString.h"
#include <vector>

class Factory {
public:
    static SymString* CreateSymString(std::string id, std::string val) {
        return new SymString(id, val);
    }
    static DecString* CreateDecString(std::string id, std::string val) {
        return new DecString(id, val);
    }
    static void DeleteObject(SymString* obj) {
        delete obj;
    }
};

int main() {
    std::vector<SymString*> storage;
    int choice;

    while (true) {
        std::cout << "\n--- MENU (Variant 16) ---\n"
            << "1. Create SymString (T1)\n"
            << "2. Create DecString (T2)\n"
            << "3. Show All Objects\n"
            << "4. Show Octal (ShowOct() for T2)\n"
            << "5. Subtract Objects (operator -)\n"
            << "0. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 0) break;

        switch (choice) {
        case 1: {
            std::string id, val;
            std::cout << "ID: "; std::cin >> id;
            std::cout << "String: "; std::cin >> val;
            storage.push_back(Factory::CreateSymString(id, val));
            break;
        }
        case 2: {
            std::string id, val;
            std::cout << "ID: "; std::cin >> id;
            std::cout << "Digits: "; std::cin >> val;
            storage.push_back(Factory::CreateDecString(id, val));
            break;
        }
        case 3:
            for (auto obj : storage) obj->Show();
            break;
        case 4: {
            std::string id;
            std::cout << "Enter ID: "; std::cin >> id;
            for (auto obj : storage) {
                if (obj->getId() == id) {
                    DecString* ds = dynamic_cast<DecString*>(obj);
                    if (ds) ds->ShowOct();
                    else std::cout << "Error: Object is not a DecString!\n";
                }
            }
            break;
        }
        case 5: {
            if (storage.size() < 2) {
                std::cout << "Need at least 2 objects!\n";
                break;
            }
            // Демонстрація для перших двох об'єктів
            SymString* s1 = storage[0];
            SymString* s2 = storage[1];
            std::cout << "Subtracting first two objects...\n";
            SymString result = (*s1) - (*s2);
            result.Show();
            break;
        }
        }
    }

    for (auto obj : storage) Factory::DeleteObject(obj);
    return 0;
}