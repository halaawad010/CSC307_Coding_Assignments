#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;


void getData(ifstream& inf, string n[], double tstData[][6], int count);
void calculateAverage(double tstData[][6], int count);
void calculateGrade(double tstData[][6], char gr[], int count);
void print(const string n[], double tstData[][6], const char gr[], int count);
double calculateClassAverage(double tstData[][6], int count);

void getData(ifstream& inf, string n[], double tstData[][6], int count) {
    for (int i = 0; i < count; i++) {
        inf >> n[i];  
        for (int j = 0; j < 5; j++) {
            inf >> tstData[i][j]; 
        }
    }
}


void calculateAverage(double tstData[][6], int count) {
    for (int i = 0; i < count; i++) {
        double total = 0;
        for (int j = 0; j < 5; j++) {
            total += tstData[i][j];
        }
        tstData[i][5] = total / 5.0;  
    }
}


void calculateGrade(double tstData[][6], char gr[], int count) {
    for (int i = 0; i < count; i++) {
        double avg = tstData[i][5];  

        if (avg >= 90) {
            gr[i] = 'A';
        } else if (avg >= 80) {
            gr[i] = 'B';
        } else if (avg >= 70) {
            gr[i] = 'C';
        } else if (avg >= 60) {
            gr[i] = 'D';
        } else {
            gr[i] = 'F';
        }
    }
}


void print(const string n[], double tstData[][6], const char gr[], int count) {
    cout << left << setw(10) << "Name" 
         << setw(7) << "Test1" << setw(7) << "Test2" 
         << setw(7) << "Test3" << setw(7) << "Test4" << setw(7) << "Test5" 
         << setw(8) << "Average" << "Grade" << endl;

    for (int i = 0; i < count; i++) {
        cout << left << setw(10) << n[i];
        for (int j = 0; j < 5; j++) {
            cout << fixed << setprecision(2) << setw(7) << tstData[i][j];
        }
        cout << fixed << setprecision(2) << setw(8) << tstData[i][5] << gr[i] << endl;
    }
}


double calculateClassAverage(double tstData[][6], int count) {
    double total = 0;
    for (int i = 0; i < count; i++) {
        total += tstData[i][5];  // Sum of averages
    }
    return total / count;  // Return the class average
}
int main() {
    const int numStudents = 10;
    const int numTests = 5;
    const string filename = "studentData.txt";

 
    string students[numStudents];
    double scores[numStudents][6];
    char grades[numStudents];

    ifstream inputFile(filename);
    if (!inputFile) {
        cerr << "Error: Unable to open file " << filename << endl;
        return 1;
    }

    
    getData(inputFile, students, scores, numStudents);

    
    inputFile.close();

    
    calculateAverage(scores, numStudents);

    
    calculateGrade(scores, grades, numStudents);

    
    print(students, scores, grades, numStudents);

    
    double classAverage = calculateClassAverage(scores, numStudents);
    cout << fixed << setprecision(2);
    cout << "\nClass average: " << classAverage << endl;

    return 0;
}


