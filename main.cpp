#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <algorithm>
#include <stdexcept>
#include <limits>
using namespace std;

class Employee {
public:
    int id;
    string name;
    double salary;

    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }
};

vector<Employee> employees;
map<int, string> employeeNames;

void saveToFile() {
    ofstream file("employees.txt");

    if (!file) {
        cout << "Unable to open file!\n";
        return;
    }

    for (const auto& emp : employees) {
        file << emp.id << " " << emp.name << " " << emp.salary << "\n";
    }

    file.close();
    cout << "Employee records saved successfully!\n";
}

void loadFromFile() {
    ifstream file("employees.txt");

    if (!file) {
        return;
    }

    int id;
    string name;
    double salary;

    while (file >> id >> name >> salary) {
        employees.emplace_back(id, name, salary);
        employeeNames[id] = name;
    }

    file.close();
}

void addEmployee() {
    int id;
    string name;
    double salary;

    cout << "Enter Employee ID: ";
    cin >> id;

    if (employeeNames.count(id)) {
        cout << "Employee ID already exists!\n";
        return;
    }

    cout << "Enter Name (without spaces): ";
    cin >> name;

    cout << "Enter Salary: ";
    cin >> salary;

    if (!cin || salary < 0) {
        cout << "Invalid salary!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    employees.emplace_back(id, name, salary);
    employeeNames[id] = name;

    saveToFile();
}

void displayEmployees() {
    if (employees.empty()) {
        cout << "No employee records found!\n";
        return;
    }

    cout << "\n--- Employee Records ---\n";

    for (const auto& emp : employees) {
        cout << "ID: " << emp.id
             << " | Name: " << emp.name
             << " | Salary: " << emp.salary << "\n";
    }
}

void searchEmployee() {
    int id;
    cout << "Enter Employee ID to search: ";
    cin >> id;

    if (employeeNames.count(id)) {
        cout << "Employee Found: "
             << employeeNames[id] << "\n";
    } else {
        cout << "Employee not found!\n";
    }
}

void sortEmployees() {
    sort(employees.begin(), employees.end(),
         [](const Employee& a, const Employee& b) {
             return a.salary < b.salary;
         });

    cout << "Employees sorted by salary!\n";
    displayEmployees();
    saveToFile();
}

void divisionDemo() {
    double a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    try {
        if (!cin) {
            throw invalid_argument("Invalid input!");
        }

        if (b == 0) {
            throw runtime_error("Division by zero is not allowed!");
        }

        cout << "Result: " << a / b << "\n";
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << "\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    loadFromFile();

    int choice;

    do {
        cout << "\n===== EMPLOYEE RECORD SAVER =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Search Employee\n";
        cout << "4. Sort Employees by Salary\n";
        cout << "5. Division Exception Demo\n";
        cout << "6. Save Records\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        if (!cin) {
            cout << "Invalid menu input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1: addEmployee(); break;
            case 2: displayEmployees(); break;
            case 3: searchEmployee(); break;
            case 4: sortEmployees(); break;
            case 5: divisionDemo(); break;
            case 6: saveToFile(); break;
            case 0:
                saveToFile();
                cout << "Exiting program. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}