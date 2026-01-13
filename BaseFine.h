#pragma once
#include <string>
#include <iostream>
#include <map>
#include <list>
#include "Violation.h"
#include <algorithm>
using std::cout;
using std::endl;
using std::string;
using std::map;
using std::list;

class BaseFine
{
private:
    string carNumber;
    map<string, list<Violation>> arr;
public:
    BaseFine() {
        cout << "Created database!\n";
    }
    BaseFine(string carNumber) {
        this->carNumber = carNumber;
    }
    void setNumber(string carNumber) {
        this->carNumber = carNumber;
    }
    string getNumber()const {
        return carNumber;
    }

    void addViolation(string carNumber, Violation v) {
        arr[carNumber].push_back(v);
        cout << "Add violation for car " << carNumber << endl;
    }

    void show() const {
        if (arr.empty()) {
            cout << "Is empty!\n";
            return;
        }
        for (auto p = arr.begin(); p != arr.end(); p++) {
            cout << "\n\n\nNumber: " << p->first << endl;
            for (auto it = p->second.begin(); it != p->second.end(); it++)
            {
                it->showInfo();
            }
        }
    }

    void findByNumber(string num)const {
        for (auto p = arr.begin(); p != arr.end(); p++) {
            if (arr.find(num) == arr.end()) {
                cout << "Not found car by num" << num;
                break;
            }
            if (num == p->first) {
                cout << "Found: " << p->first << endl;
                for (auto it = p->second.begin(); it != p->second.end(); it++)
                {
                    it->showInfo();
                }
            }
        }
    }

    void countSum(string num)const {
        int total = 0;
        for (auto p = arr.begin(); p != arr.end(); p++) {
            if (arr.find(num) == arr.end()) {
                cout << "Not found car by num" << num;
                break;
            }
            if (num == p->first) {
                cout << "Found: " << p->first << endl;
                for (auto it = p->second.begin(); it != p->second.end(); it++)
                {
                    total += it->getSum();
                }
            }
        }
        cout << "\nAll sum for fines by founded num: " << total << endl;
    }

    void payNum(string num, string date, double sum) {
        for (auto p = arr.begin(); p != arr.end(); ++p) {

            if (arr.find(num) == arr.end()) {
                cout << "Not found car by num: " << num << endl;
                break;
            }

            if (num == p->first) {
                cout << "All fines for num:\n";
                for (auto g = p->second.begin(); g != p->second.end(); g++) {
                    g->showInfo();
                }
                bool found = false;

                for (auto g = p->second.begin(); g != p->second.end(); ) {
                    if (g->getDate() == date && g->getSum() == sum) {
                        cout << "\nFine was paid!\n";
                        g = p->second.erase(g);
                        found = true;
                    }
                    else {
                        ++g;
                    }
                }

                if (!found) {
                    cout << "\nYou have not enough money or fine not found!\n";
                    cout << "Fines you can pay:\n";

                    for (auto k = p->second.begin(); k != p->second.end(); ++k) {
                        if (k->getSum() <= sum) {
                            k->showInfo();
                        }
                    }
                }

                if (p->second.empty()) {
                    arr.erase(p);
                }

                break; 
            }
        }
    }

    void findTime(string s, string t)const {
        bool found = false;

        for (auto p : arr) {
            for (auto v : p.second) {
                if (v >= s && v <= t) {
                    v.showInfo();
                    found = true;
                }
            }
        }
        if (!found) {
            cout << "No violations in this period\n";
        }
    }
};