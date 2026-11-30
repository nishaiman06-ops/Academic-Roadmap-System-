#include <iostream>
#include <string>

using namespace std;

struct StudentProfile {
    string name;
    string standard; 
    double matricMarks;
    double interMarks;
};

void displayMenu();
void registerUser(StudentProfile &student);
void recommendPrograms(const StudentProfile &student);
void trackGoal(const StudentProfile &student);

int main() {
    StudentProfile currentStudent = {"", "", 0.0, 0.0};
    bool isRegistered = false;
    int choice;

    cout << "      Welcome to EduPath Academic Counselor       \n";


    do {
        displayMenu();
        cout << "Enter your choice (1-4): ";
        cin >> choice;
        cin.ignore(); 

        switch (choice) {
            case 1:
                registerUser(currentStudent);
                isRegistered = true;
                break;
            case 2:
                if (!isRegistered) {
                    cout << "Please register your profile first (Option 1).\n";
                } else {
                    recommendPrograms(currentStudent);
                }
                break;
            case 3:
                if (!isRegistered) {
                    cout << " Please register your profile first (Option 1).\n";
                } else {
                    trackGoal(currentStudent);
                }
                break;
            case 4:
                cout << "Thank you for using EduPath. Good luck with your future!\n";
                break;
            default:
                cout << "Invalid choice! Please select an option between 1 and 4.\n";
        }
    

    } while (choice != 4);

    return 0;
}

void displayMenu() {
    cout << "\n1. Register / Update User Profile\n";
    cout << "2. Get Degree Recommendations\n";
    cout << "3. Calculate Target University Aggregate Goal\n";
    cout << "4. Exit System\n\n";
}

void registerUser(StudentProfile &student) {
    cout << " USER MANAGEMENT SYSTEM \n";
    cout << "Enter Student Name: ";
    getline(cin, student.name);

    int pathwayChoice;
    do {
        cout << "Select Academic Background:\n";
        cout << "  1. ICS \n";
        cout << "  2. Pre-Engineering\n";
        cout << "Choice (1-2): ";
        cin >> pathwayChoice;
    } while (pathwayChoice < 1 || pathwayChoice > 2);

    student.standard = (pathwayChoice == 1) ? "ICS" : "Pre-Engineering";

    cout << "Enter Matric / O-Level Marks Percentage (e.g., 85.5): ";
    cin >> student.matricMarks;

    cout << "Enter Inter Part-1 / Expected Marks Percentage: ";
    cin >> student.interMarks;
    cin.ignore();

    cout << "\n Profile saved successfully for " << student.name << " (" << student.standard << ")!\n";
}

void recommendPrograms(const StudentProfile &student) {
    cout << " DEGREE PATHWAY RECOMMENDATIONS \n";
    cout << "Based on your current intermediate score of " << student.interMarks << "%:\n\n";

    if (student.interMarks >= 75.0) {
        cout << " Recommended: BS Computer Science (BSCS) or BS Software Engineering (BSSE)\n";
    } 
    else if (student.interMarks >= 60.0) {
        cout << " Recommended: BS Data Science (BSDS) or BS Information Technology (BSIT)\n";
    } 
    else if (student.interMarks >= 50.0) {
        cout << " Recommended: BS Cyber Security or Associate Degree (ADCS)\n";
    } 
    else {
        cout << "Alert: Your marks are below the minimum requirement (50%).\n";
    }
}

void trackGoal(const StudentProfile &student) {
    cout << " GOAL TRACKING & AGGREGATE CALCULATOR \n";
    cout << "Select your Target University:\n";
    cout << "1. CUST (Capital University of Science & Technology)\n";
    cout << "2. Riphah International University\n";
    cout << "Choice (1-2): ";
    int uniChoice;
    cin >> uniChoice;
    cin.ignore();

    double calculatedAggregate = 0.0;

    if (uniChoice == 1) {
        calculatedAggregate = (student.matricMarks * 0.30) + (student.interMarks * 0.70);
        cout << "\n CUST Evaluation Summary \n";
        cout << "Your Calculated Formula Aggregate: " << calculatedAggregate << "%\n";
        cout << "Estimated Required Cut-off for CS Programs: ~70.0%\n";
        
        if (calculatedAggregate >= 70.0) {
            cout << "Status: Clear Pathway! Safe admission zone.\n";
        } else {
            cout << "Status: Competitive. Aim to cover a " << (70.0 - calculatedAggregate) << "% gap via entry testing.\n";
        }
    } 
    else if (uniChoice == 2) {
        calculatedAggregate = (student.matricMarks * 0.40) + (student.interMarks * 0.60);
        cout << "\n Riphah Evaluation Summary \n";
        cout << "Your Calculated Formula Aggregate: " << calculatedAggregate << "%\n";
        cout << "Estimated Required Cut-off for CS Programs: ~60.0%\n";
        
        if (calculatedAggregate >= 60.0) {
            cout << "Status: Clear Pathway! Safe admission zone.\n";
        } else {
            cout << "Status: Below Threshold. Need to secure higher marks.\n";
        }
    } 
    else {
        cout << "[Invalid Option] Returning to main menu.\n";
    }
}