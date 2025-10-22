#include <iostream>
#include "StudentListUtil.h"
#include <list>


#include <string>

std::string majorToString(MajorNames major) {
    switch (major) {
        case MajorNames::Engineering: return "Engineering";
        case MajorNames::Law: return "Law";
        case MajorNames::Medicine: return "Medicine";
        case MajorNames::Sociology: return "Sociology";
        case MajorNames::Math: return "Math";
        default: return "Necunoscut";
    }
}

void StudentListUtil:: show_student_list(const std::map<MajorNames, std::list<Student>>& studentList) {

    for(const auto& pair : studentList) {
        std::cout << "Major: " << majorToString(pair.first) << std::endl;

        if(pair.second.empty()) {
            std::cout << "there are no students enrolled in this major." << std::endl;
        } else {
            for(const Student& student: pair.second){
                student.displaystudent();
                std::cout << std::endl;
            }
        }
    }
}


bool StudentListUtil:: comp(Student& a,Student& b) {
    if (a.getMedie() == b.getMedie()) return a.getNume() < b.getNume();
    return a.getMedie() > b.getMedie();
}

void StudentListUtil:: order_by_grade(std::map<MajorNames, std::list<Student>> studentList) {
    for(auto& pair: studentList) {
        pair.second.sort(comp);
    }
    for (const auto& pair : studentList ) {
        for(const Student& student: pair.second){
            std::cout<< "Name: " << student.getNume() << " || " << "Average Grade: " << student.getMedie() << "Major: " << majorToString(student.getmajor());
        }
    std::cout<<std::endl;
    }
}

void StudentListUtil:: display_by_grade(std::map<MajorNames, std::list<Student>> studentList) {

    for (const auto& pair:studentList){

        for(const Student& studenti: pair.second){
            
            if(studenti.getAn() == 3 && studenti.getMedie() >= 8.00){
                std::cout<< majorToString(pair.first) << std::endl;
                std::cout << studenti.getNume() << " || " <<studenti.getAn() << " || " << studenti.getMedie()<<std::endl;
            }
        }
    }
} 