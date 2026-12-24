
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

    int getId() const;
    string getName() const;

    virtual void displayInfo() const;
    virtual ~Member() {}
};

#endif
