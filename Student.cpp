#include <iostream>
#include <math.h>
#include <list>
#include <numeric>
#include "Student.h"



void Student::create_student() {   //CITIM DATELE DE LA TASTATURA
    std::cout<<"enter the students name: "; 
    std::getline(std::cin>>std::ws,nume);

    std::cout<<"what year is the student: ";
    std::cin>>an;

    int majorChoice;
    std::cout << "Select a Major:\n ";
    std::cout << "  1. Math\n";
    std::cout << "  2. Sociology\n";
    std::cout << "  3. Law\n";
    std::cout << "  4. Medicine\n";
    std::cout << "  5. Engineering\n";
    std::cout << "Choose (1-4): "; std::cin>> majorChoice;

    switch (majorChoice) {
    case 1: major = MajorNames::Math; break;
    case 2: major = MajorNames::Sociology; break;
    case 3: major = MajorNames::Law; break;
    case 4: major = MajorNames::Medicine; break;
    case 5: major = MajorNames::Engineering; break;
    default: major = MajorNames::Random; break;
    }

    note.clear();
    cursuri.clear();

    for(int index = 0; index < ELEMENTE; index++){
        std::string curs;
        int nota;

        std::cout << "Enter Course " <<  index + 1 << " name: ";
        std::getline(std::cin>>std::ws, curs);
        cursuri.push_back(curs);

        std::cout << "Enter Grades for "<< curs << ": ";
        std::cin>>nota;
        note.push_back(nota);
   
    }

    std::cout<<"Student was created!"<<std::endl;
}



void Student::displaystudent() const {                                  //AFISAM TOATE DATELE DESPRE STUDENT
    std::cout<<"Nume: "<< nume <<" || "<< "an: "<< an <<" || "<<"medie: "<< getMedie() <<std::endl;
    
    std::cout << "cursuri: ";  
    for (const std::string&  curs : cursuri)  
        std::cout << curs << ", " ; 
    std::cout << std::endl;

    std::cout << "note: "; 
    for (int nota : note)     
        std::cout << nota << ", " ;
    std::cout << std::endl;
}



double Student::getMedie() const{
    if(note.empty())
        return 0.0;
    
    int sum = std::accumulate(note.begin(), note.end(), 0);


    return static_cast<double> (sum) / ELEMENTE;
}

