#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <iostream>
#include "student.h"

using namespace std;

using namespace std;

class FileManager {
public:
    // Read attendance from a file
    vector<Student<string>> getAttendance(const string &path);

    // Save attendance to a file
    void saveAttendance(vector<Student<string>> &attendance);

    // Save the list of attendance files
    void saveList(vector<Student<string>> &list);

    // Create a new attendance file
    void createFile(Student<string> attendance);
};

#endif // FILEMANAGER_H
