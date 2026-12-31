#include <iostream> 
#include <string>
using namespace std;


// this Programm will make DMCs and give pdf



// writing function to except larger values as an input
int ignoreLarger(){

    int marks;
    do {
        cout << " Enter Obtain Marks (0 - 100)" << endl;
        cin >> marks;

        if (marks > 100 || marks < 0 ) {
            cout << " invalid Marks ! Enter Marks between 0 and 100 " << endl;

        }
        
        } while ( marks > 100 || marks < 0);

        return marks;
    
    
}

// function for grade calculation 

int gradeChecker(int marks){

    do {
        if (marks <= 700 && marks > 650){
            cout << "A+ ";
        }
        else if ( marks <= 650 && marks > 600){
            cout << " A "; 
        }
        else if(marks <= 600 && marks > 550){
            cout << " B+ ";
        }
        else if (marks <= 550 && marks > 500){
            cout << " B ";

        }
        else if( marks <= 500 && marks > 450){
            cout << " C+ ";

        }
        else if (marks <= 450 && marks > 400){
            cout << " C ";
        }
        else if (marks <= 400 && marks > 350){
            cout << " D+ ";

        }
        else if (marks <= 350 && marks >= 300){
            cout << " D ";

        }
        else {
            cout << " F ";
        }


        
        
    } while (false);

    return marks;
    
    
}

int main(){
    
    int startxend;

    do {
        cout << "=====================" << endl;
        cout << endl;
        cout << "=  DMC Maker : 1 " << endl;
        cout << "=  Exit :  2 " << endl;
        cout << endl;
        cout << "=====================" << endl;

        cin >> startxend;

        if (startxend == 1){
            do {

                int totalMarks = 700;
                int statistics;
                int calculus;
                int islamicStudies;
                int programmingFundamentals;
                int ict;
                int english;
                int tafheemUlquran;
                string StudentName;
                string StudentFatherName;


                cout << "========================================" << endl;
                cout << "=      Exit Press ( 1 )                =" << endl;
                cout << "========================================" << endl;
                


                cout << "Enter Student Name : ";
                getline(cin, StudentName);
                
                cout << "Enter Student's Father Name : ";
                getline(cin, StudentFatherName);

                cout << "Enter Statistics Marks : ";
                statistics = ignoreLarger();

                cout << "\nEnter Calculus Marks : ";
                calculus = ignoreLarger();

                cout << "\n Enter Islamic Studies Marks : ";
                islamicStudies = ignoreLarger();

                cout  << " \n Enter Programming Fundamentals Marks : ";
                programmingFundamentals = ignoreLarger();
                
                cout << "\n Enter ICT Marks : ";
                ict = ignoreLarger();

                cout << "\n Enter English Marks : ";
                english = ignoreLarger();
                
                cout << "\n Enter Tafheem Ul Quran Marks : ";
                tafheemUlquran = ignoreLarger();

                


                // calculations 

                int totalObtainMarks = statistics + calculus + islamicStudies + programmingFundamentals + ict + english + tafheemUlquran;
                
                int percentage = totalObtainMarks / totalMarks * 100;
                int grade = gradeChecker(totalObtainMarks);


                // DMC template 

                cout << endl;
                cout << endl;
                cout << endl;
                cout << endl;

                cout << "=================================================================" << endl;
                cout << "=                                                               =" << endl;
                cout << "=             Government Degree College Totalai                 =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=================================================================" << endl;
                cout << "=                                                               =" << endl;
                cout << "=   Subjects    Total Marks    Obtain Marks                     =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=   Statistics       100        "<< statistics <<"                             =" << endl;
                cout << "=   Calculus         100        "<<calculus << "                                =" << endl;
                cout << "=   Programming      100        "<<programmingFundamentals<< "                  =" << endl;
                cout << "=   ICT              100        "<<ict <<"                                      =" << endl;
                cout << "=   English          100        "<<english <<"                                  =" << endl;
                cout << "=   Islamic Studies  100        "<<islamicStudies <<"                           =" << endl;
                cout << "=   Tafheem Ul Quran 100        "<<tafheemUlquran <<"                           =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=   total Marks       700                                                       =" << endl;
                cout << "=   Obtain Marks      "<<totalObtainMarks <<"                                   =" << endl;
                cout << "=   Percentage        "<<percentage <<" %                                       =" << endl;
                cout << "=   Grade             "<<grade <<"                                              =" << endl;
                cout << "=                                                               =" << endl;
                cout << "=   Student Name      "<< StudentName << "                                      =" << endl;
                cout << "=   S Father Name     "<< StudentFatherName <<"                                 =" << endl;
                cout << "=================================================================" << endl;





            } while (startxend == 1);

        } 

        else{
            cout << "Thank You For Using This App" << endl;
        }

    } while (startxend == 1);


}