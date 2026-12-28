
#include <iostream>
#include <iomanip>
using namespace std;


void showHeader();
int readScore();
double calculateAverage(const int scores[], int size);
char getGrade(double average);
void displayResult(double average, char grade);

int main()
{
    const int SIZE = 5;
    int scores[SIZE];
    double average;
    char grade;

    showHeader();

    // Read five scores
    for (int i = 0; i < SIZE; i++)
    {
        cout << "Enter score " << i + 1 << ": ";
        scores[i] = readScore();
    }

    
    average = calculateAverage(scores, SIZE);
    grade = getGrade(average);

    // Display result
    displayResult(average, grade);

    return 0;
}


void showHeader()
{
    cout << "AVERAGE GRADE CALCULATOR" << endl;
    cout << "------------------------" << endl;
}


int readScore()
{
    int score;
    cin >> score;
    return score;
}


double calculateAverage(const int scores[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += scores[i];
    }

    return static_cast<double>(total) / size;
}


char getGrade(double average)
{
    if (average >= 80)
        return 'A';
    else if (average >= 65)
        return 'B';
    else if (average >= 50)
        return 'C';
    else if (average >= 40)
        return 'D';
    else
        return 'F';
}


void displayResult(double average, char grade)
{
    cout << fixed << setprecision(2);
    cout << "Average score: " << average << endl;
    cout << "Grade: " << grade << endl;
}
