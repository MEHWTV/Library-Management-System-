
#include "Member.h"

Member::Member(int id, string name) {
    this->id = id;
    this->name = name;
}

void Member::displayInfo() const {
    cout << "Member ID: " << id << endl;
    cout << "Name: " << name << endl;
}
