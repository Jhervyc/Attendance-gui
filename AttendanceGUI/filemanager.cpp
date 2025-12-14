#include "FileManager.h"
#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>
#include <string>
#include "student.h"

using namespace std;


vector<Student<string>> FileManager::getAttendance(const string &path) {
    vector<Student<string>> attendance;
    string line;

    ifstream file(path);

    if (!getline(file, line)) {
        cout << "File is empty\n";
        return attendance;
    }

    file.seekg(0, ios::beg);
    while (getline(file, line)) {
        stringstream ss(line);
        string name;
        string status;

        if (getline(ss, name, ',') && getline(ss, status, ',')) {
            Student<string> row(name, status);
            attendance.push_back(row);
        }
    }

    file.close();
    return attendance;
}

void FileManager::saveAttendance(vector<Student<string>> &attendance) {
    if (attendance.empty()) return;

    ofstream file(attendance[0].getName());

    for (int i = 0; i < attendance.size(); i++) {
        file << attendance[i].getName() << "," << attendance[i].getStatus() << endl;
    }
}

void FileManager::saveList(vector<Student<string>> &list) {
    ofstream file("AttendanceList.txt");

    for (int i = 0; i < list.size(); i++) {
        file << list[i].getName() << "," << list[i].getStatus() << endl;
    }
}

void FileManager::createFile(Student<string> attendance) {
    if (attendance.getName().empty()) return;

    ofstream file(attendance.getName());
    cout << attendance.getName() << "," << attendance.getStatus() << endl;
    file << attendance.getName() << "," << attendance.getStatus()<< endl;
}
