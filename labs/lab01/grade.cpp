#include <iostream>
using namespace std;
int main() {
    int score;
    while (score != 0) {   
        cin >> score;
        if (score >= 80) {
            cout <<  "score = " << score << " grade = A" << std::endl;
        } else if (score >= 75) {
            cout <<  "score = " << score << " grade = B+" << std::endl;
        } else if (score >= 70) {
            cout <<  "score = " << score << " grade = B" << std::endl;
        } else if (score >= 65) {
            cout <<  "score = " << score << " grade = C+ " << std::endl;
        } else if (score >= 60) {
            cout <<  "score = " << score << " grade = C" << std::endl;
        } else if (score >= 55) {
            cout <<  "score = " << score << " grade = D+" << std::endl;
        } else if (score >= 50) {
            cout <<  "score = " << score << " grade = D" << std::endl;
        } else {
            cout <<  "score = " << score << " grade = F" << std::endl;
        }
    }
    cout << "Goodbye" << std::endl;
}