
#ifndef STUDENTMEMBER_H
#define STUDENTMEMBER_H

#include "Member.h"

class StudentMember : public Member {
public:
    StudentMember(int id, string name)
        : Member(id, name) {}

    void displayInfo() const override {
        cout << "Student Member" << endl;
        Member::displayInfo();
        cout << "Type: Student" << endl;
    }
};

#endif
