#pragma once
#include <iostream>
#include <string>
using std::cout;
using std::endl;
using std::string;

class Violation
{
private:
    string FIO;
    string fine;
    string date;
    double sum;
public:
    Violation() {
        FIO = " ";
        fine = " ";
        date = " ";
        sum = 0;
    }
    Violation(string FIO, string fine, string date, double sum)
    {
        this->FIO = FIO;
        this->fine = fine;
        this->date = date;
        this->sum = sum;
    }
    void setFIO(string FIO) {
        this->FIO = FIO;
    }
    string getFIO()const {
        return FIO;
    }
    void setFine(string fine) {
        this->fine = fine;
    }
    string getFine()const {
        return fine;
    }
    void setDate(string date) {
        this->date = date;
    }
    string getDate()const {
        return date;
    }
    void setSum(double sum) {
        this->sum = sum;
    }
    double getSum()const {
        return sum;
    }
    void showInfo()const {
        cout << "\n\t-==========-\t\n";
        cout << "   FIO:" << FIO << endl;
        cout << "   Cause of violation:" << fine << endl;
        cout << "   Date of violation:" << date << endl;
        cout << "------------------------------------\n";
        cout << "   |Sum of fine:" << sum << " |" << endl;
        cout << "\n\t-==========-\t\n";
    }
    bool operator>=(const string& s) const {
        return date >= s;
    }
    bool operator<=(const string& t) const {
        return date <= t;
    }
};