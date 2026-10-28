
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string cakeType;
    int length, width, panArea, bigSlice;
    double smallPrice, bigPrice;

    cout << "Enter cake type: ";
    getline(cin, cakeType);

    cout << "Enter length of pan: ";
    cin >> length;

    cout << "Enter width of pan: ";
    cin >> width;

    panArea = length * width;
    bigSlice = panArea / 4;
    smallPrice = panArea * 0.5;
    bigPrice = bigSlice * 0.9;

    cout << "\n--------------------------------------------------" << endl;
    cout << "\t\tSummary" << endl;
    cout << "\tCake Type: " << cakeType << endl;
    cout << "\tPan Dimension: " << length << " X " << width << endl;
    cout << "--------------------------------------------------" << endl;

    cout << left << setw(12) << "Type"
         << right << setw(20) << "Number of Slices"
         << setw(10) << "Price" << endl;

    cout << "--------------------------------------------------" << endl;

    cout << left << setw(12) << "Small Slice"
         << right << setw(20) << panArea
         << setw(7) << "RM " << showpoint << smallPrice << endl;

    cout << left << setw(12) << "Big Slice"
         << right << setw(20) << bigSlice
         << setw(7) << "RM " << showpoint << bigPrice << endl;

    cout << "--------------------------------------------------" << endl;

    return 0;
}
