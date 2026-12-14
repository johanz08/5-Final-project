
 // CIS 5 Final Project - Johan Zuniga
// Student Records

#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>

struct Student {
    std::string name;
    int id;
    double gpa;
};

void printHeader() {
    std::cout << '\n'
              << std::left << std::setw(20) << "Name"
              << std::right << std::setw(8) << "ID"
              << std::setw(8) << "GPA" << '\n';
}

void printStudent(const Student& student) {
    std::cout << std::left << std::setw(20) << student.name
              << std::right << std::setw(8) << student.id
              << std::setw(8) << std::fixed << std::setprecision(2)
              << student.gpa << '\n';
}

void listStudents(const Student students[], int count) {
    printHeader();

    for (int i = 0; i < count; i++) {
        printStudent(students[i]);
    }
}

const Student* findStudentById(const Student students[], int count, int id) {
    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            return &students[i];
        }
    }

    return nullptr;
}

void showHonors(const Student students[], int count, double cutoff) {
    std::cout << "\nHonors students (GPA "
              << std::fixed << std::setprecision(2) << cutoff
              << " or higher)\n";

    printHeader();

    bool foundHonorsStudent = false;

    for (int i = 0; i < count; i++) {
        if (students[i].gpa >= cutoff) {
            printStudent(students[i]);
            foundHonorsStudent = true;
        }
    }

    if (!foundHonorsStudent) {
        std::cout << "No students qualify for honors.\n";
    }
}

int main() {
    const int studentCount = 3;
    const double honorsCutoff = 3.50;

    const Student students[studentCount] = {
        {"Sam Lee", 1001, 3.80},
        {"Alex Garcia", 1002, 3.40},
        {"Mia Torres", 1003, 3.50}
    };

    while (true) {
        std::cout << "\nStudent Records\n"
                  << "L - List all students\n"
                  << "S - Search by student ID\n"
                  << "H - Show honors students\n"
                  << "Q - Quit\n"
                  << "Choose an option: ";

        std::string choice;

        if (!(std::cin >> choice)) {
            break;
        }

        if (choice.size() != 1) {
            std::cout << "Enter L, S, H, or Q.\n";
            continue;
        }

        int option = std::toupper(
            static_cast<unsigned char>(choice[0])
        );

        if (option == 'L') {
            listStudents(students, studentCount);
        } else if (option == 'S') {
            int id;

            std::cout << "Enter student ID: ";

            if (!(std::cin >> id)) {
                if (std::cin.eof()) {
                    break;
                }

                std::cin.clear();
                std::string invalidInput;
                std::getline(std::cin, invalidInput);
                std::cout << "Please enter a numeric student ID.\n";
                continue;
            }

            const Student* match =
                findStudentById(students, studentCount, id);

            if (match != nullptr) {
                printHeader();
                printStudent(*match);
            } else {
                std::cout << "Student not found.\n";
            }
        } else if (option == 'H') {
            showHonors(students, studentCount, honorsCutoff);
        } else if (option == 'Q') {
            std::cout << "Goodbye!\n";
            break;
        } else {
            std::cout << "Enter L, S, H, or Q.\n";
        }
    }

    return 0;
}
