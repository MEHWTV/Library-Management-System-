
#ifndef MEMBER_H
#define MEMBER_H

#include <iostream>
#include <string>
using namespace std;

class Member {
private:
    int id;
    string name;

public:
    Member(int id, string name);

    virtual void displayInfo() const;
};

#endif
