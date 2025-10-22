#include <iostream>
#include <math.h>
#include <list>
#include <vector>
#include <numeric>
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


public:
    Student() = default;
    void create_student();
    void displaystudent() const;

    std::string getNume() const {return nume;}
    int getAn() const {return an;}
    double getMedie() const;
    

    
    
};