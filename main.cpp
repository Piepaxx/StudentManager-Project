#include <iostream>
#include "Student.h"
#include "StudentListUtil.h"
#include <list>
#include <map>

int main() {

    std::cout<<"............................................1.Create student list............................................"<<std::endl;
    std::cout<<"............................................2.Display student list..........................................."<<std::endl;
    std::cout<<"................................3.Calculate average grade for each student..................................."<<std::endl;
    std::cout<<"...........................4.Display students in descending order of average grade..........................."<<std::endl;
    std::cout<<"......................5.Display all third-year students with an average grade above 8.00....................."<<std::endl;
    std::cout<<".................................6.Insert student data after the k-th student................................"<<std::endl;
    std::cout<<"................................7.Remove all unpromoted students from the list..............................."<<std::endl;
    std::cout<<"...................................................8.Exit...................................................."<<std::endl;
    std::cout<<std::endl<<std::endl;
    int optiune; 
    std::map<MajorNames, std::list<Student>> studentList;

    do{

        std::cout<<"Choose an option: ";
        std::cin>>optiune;
        std::cout<<std::endl;

        switch (optiune){
        case 1: {Student student;student.create_student(); studentList[student.getmajor()].push_back(student); break;}
        case 2: StudentListUtil::show_student_list(studentList); break;
        case 3: StudentListUtil::order_by_grade(studentList); break;
        case 4: StudentListUtil::display_by_grade(studentList); break;
        case 5: break;
        case 6: break;
        case 8: exit(0);
        
        default:
            std::cout<<"nu exista optiunea introdusa"<<std::endl<<std::endl;
            break;

        }

    }while(optiune!=8);
    
    return 0;
}