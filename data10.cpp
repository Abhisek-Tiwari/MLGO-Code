#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int numStudents = 10000;
    int scores[numStudents];

    srand(time(0)); // Seed for random number generation

    cout << "Student\tScore\tGrade\n";
    cout << "------------------------\n";

    #pragma unroll 4
    for (int i = 0; i < numStudents; i++) {
        scores[i] = rand() % 101; // Random score between 0 and 100
        char grade;

        if (scores[i] >= 90) grade = 'A';
        else if (scores[i] >= 80) grade = 'B';
        else if (scores[i] >= 70) grade = 'C';
        else if (scores[i] >= 60) grade = 'D';
        else grade = 'F';

        cout << (i + 1) << "\t" << scores[i] << "\t" << grade << endl;
    }

    return 0;
}