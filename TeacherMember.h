
#ifndef TEACHERMEMBER_H
#define TEACHERMEMBER_H

#include "Member.h"

class TeacherMember : public Member {
public:
    TeacherMember(int id, string name)
        : Member(id, name) {}

    void displayInfo() const override {
        cout << "Teacher Member" << endl;
        Member::displayInfo();
        cout << "Type: Teacher" << endl;
    }
};

#endif
