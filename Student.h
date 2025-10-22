#include <iostream>
#include <list>
#include <vector>
#include <numeric>
#include "MajorNames.h"
#pragma once

class Student
{
private:

    //DEFINIM PROPRIETATILE FIECARUI STUDENT
    static const int ELEMENTE = 10;
    std::string nume;
    int an;
    std::vector<std::string> cursuri;
    std::vector<int> note;
    MajorNames major;


public:
    Student() = default;
    void create_student();
    void displaystudent() const;

    std::string getNume() const {return nume;}
    int getAn() const {return an;}
    double getMedie() const;
    MajorNames getmajor() const {return major;};
    

    
    
};