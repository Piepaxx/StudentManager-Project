#include <iostream>
#include "StudentListUtil.h"
#include <list>


void StudentListUtil:: show_student_list(const std::list<Student>& studentList){
    for(Student student: studentList){
        student.displaystudent();
        std::cout<<std::endl;
    }
}


bool StudentListUtil:: comp(Student& a,Student& b){
    if (a.getMedie() == b.getMedie()) return a.getNume() < b.getNume();
    return a.getMedie() > b.getMedie();
}

void StudentListUtil:: order_by_grade(std::list<Student> studentList){
    studentList.sort(comp);
    for (Student studenti: studentList) std::cout<<studenti.getNume() << " || " <<studenti.getMedie()<<std::endl;
    std::cout<<std::endl;
}

void StudentListUtil:: display_by_grade(std::list<Student> studentList){
    for(Student studenti: studentList){
        if(studenti.getAn() == 3 && studenti.getMedie() >= 8.00){
            std::cout<<studenti.getNume()<<" || "<<studenti.getAn()<< " || " <<studenti.getMedie()<<std::endl;
        }
    }
} 