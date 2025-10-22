#include <iostream>
#include <list>
#include <map>
#include "Student.h"
#pragma once

class StudentListUtil{
private:
    static bool comp(Student& a, Student& b);

    
public:
    
    static void show_student_list(const std::map<MajorNames, std::list<Student>>& studentList);
    static void order_by_grade(std::map<MajorNames, std::list<Student>> studentList);
    static void display_by_grade(std::map<MajorNames, std::list<Student>> studentList);
};

