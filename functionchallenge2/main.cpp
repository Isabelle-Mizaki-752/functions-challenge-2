/*
 *Author: Isabelle A. Mizaki
 *Purpose: Gradebook functions, like inputing grades, calculating the average and getting the letter grade
 *Gen AI: not ever a little bit (it may be horribly done, but at least I did it)
 *specoialized tools: my MSI Raider GE68 HX 14v (Not flexing, I just don't know if the fact that I'm using this will change if the code will function well if someone else uses a different computer type).
*/
#include <iostream>
void inputGrades(double& g1, double& g2, double& g3);
double calculateAverage(const double g1, const double g2, const double g3);
char getLetterGrade(const double average);
int main() {
    double grade1;
    double grade2;
    double grade3;
    double average = 0;
    int choice;
    char lettergrade;
    std::cout << "Hai :3 welcome to my program :)" << std::endl;
    std::cout << "so, what would you like to do first >^.^*<" << std::endl;
    std::cout << "1. Input Grades." << std::endl;
    std::cout << "2. Get the Average of the grades." << std::endl;
    std::cout << "3. Get the letter grade from the average." << std::endl;
    std::cout << "4. Quit." << std::endl;
    std::cin >> choice;
    std::cout << std::endl;
    do {
        switch (choice) {
            case 1:
                inputGrades(grade1, grade2, grade3);
                break;
            case 2:
                std::cout << "Alright, let's get the average.";
                average = calculateAverage(grade1, grade2, grade3);
                break;
            case 3:
                std::cout << "Alright, let's get the letter grade from the average.";
                lettergrade = getLetterGrade(average);
                break;
            case 4:
                std::cout << "Alright, Bye :3" << std::endl;
                break;
            default:
                std::cout << "oof >^>.<^*< that's an invalid choice" << std:: endl;
                break;
        }
        std::cout << "so, what now :3" << std::endl;
        std::cout << "1. Input Grades." << std::endl;
        std::cout << "2. Get the Average of the grades." << std::endl;
        std::cout << "3. Get the letter grade from the average." << std::endl;
        std::cout << "4. Quit." << std::endl;
        std::cout << "Just put what you would want to do here : ";
        std::cin >> choice;
        std::cout << ">^.^*<" << std::endl;
    } while (choice != 4);
    return 0;
}
void inputGrades(double& g1, double& g2, double& g3) {
    double temp;
    std::cout << "alright, let's begin :3" << std::endl;
    std::cout << "So, input the first grade first (make sure it's between 0 and 100): ";
    std::cin >> temp;
    std::cout << std::endl;
    if (temp <= 100 && temp >= 0) {
        g1 = temp;
        std::cout << "Alright, that's good :3" << std::endl;
    }
    else {
        std::cout << "invalid input :( ignored";
    }
    std::cout << "Alright, moving onto grade 2: ";
    std::cin >> temp;
    std::cout << std::endl;
    if (temp <= 100 && temp >= 0) {
        g2 = temp;
        std::cout << "Good, good." << std::endl;
    }
    else {
        std::cout << "invalid input :( ignored";
    }
    std::cout << "Last one :3: " << std::endl;
    std::cin >> temp;
    std::cout << std::endl;
    if (temp <= 100 && temp >= 0) {
        g1 = temp;
    }
    else {
        std::cout << "invalid input :( ignored";
    }
}
double calculateAverage(const double g1, const double g2, const double g3) {
    double average = 0;
    std::cout << "alright, so, according to my calculations, the average of the three grades is: ";
    average = (g1 + g2 + g3) / 3;
    std::cout << average << "." << std::endl;
    return average;
}
char getLetterGrade(const double average) {
    char letterGrade;
    std::cout << "Alright, so, since they got a " << average << ", that would mean that the letter grade they receive is an... ";
    if (average >= 90) {
        letterGrade = 'A';
    }
    else if (average >= 80 && average < 90) {
        letterGrade = 'B';
    }
    else if (average >= 70 && average < 80) {
        letterGrade = 'C';
    }
    else if (average >= 60 && average < 70) {
        letterGrade = 'D';
    }
    else if (average < 60 && average >= 0) {
        letterGrade = 'F';
    }
    else {
        std::cout << "how did this even happen >^>.<^*<";
    }
    std::cout << letterGrade << ". >^.^*<" << std::endl;
    return letterGrade;
}