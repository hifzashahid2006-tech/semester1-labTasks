#include <iostream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

// college services
const int REGISTRATION_FEE = 500;

void welcome()
{
    cout << "       ABC COLLEGE SERVICES" << endl;
    cout << " Welcome to Student Services System" << endl;
    cout << "====================================" << endl;
}

// Validate marks
bool isValidMarks(int marks)
{
    return (marks >= 0 && marks <= 100);
}

// Calculate marks
int calculateTotal(int m1, int m2, int m3)
{
    int total = m1 + m2 + m3;
    return total;
}

// Calculate percentage
double calculatePercentage(int total)
{
    double percentage = (total / 300.0) * 100;
    return percentage;
}

// pass fail
bool isPass(double percentage)
{
    return (percentage >= 50);
}

//  grade
char calculateGrade(double percentage)
{
    if (percentage >= 80)
        return 'A';
    else if (percentage >= 70)
        return 'B';
    else if (percentage >= 60)
        return 'C';
    else if (percentage >= 50)
        return 'D';
    else
        return 'F';
}


void updateHighest(int marks, int &highest)
{
    if (marks > highest)
        highest = marks;
}

int calculateFee(int serviceFee)
{
    return serviceFee + REGISTRATION_FEE;
}

double calculateFee(double serviceFee, double discountPercentage)
{
    double discount = serviceFee * discountPercentage / 100;
    double total = serviceFee - discount + REGISTRATION_FEE;

    return total;
}

void displayReceipt(string name, double totalFee)
{
    cout << "Student Name: " << name << endl;
    cout << "Total Fee: Rs. " << totalFee << endl;
}

void displayReceipt(string name, int id, char grade, double totalFee)
{
    cout << "\n STUDENT RECEIPT " << endl;
    cout << "Student Name: " << name << endl;
    cout << "Student ID: " << id << endl;
    cout << "Grade: " << grade << endl;
    cout << "Total Fee: Rs. " << totalFee << endl;
}

bool isConfirmed(char answer)
{
    return (answer == 'Y' || answer == 'y');
}

int main()
{
    welcome();

    string name;
    int id;
    int m1, m2, m3;
    int total;
    double percentage;
    char grade;

    int serviceChoice;
    int serviceFee;
    double totalFee;

    char answer;

    int confirmedCount = 0;
    double dailyTotal = 0;
    int highest = 0;

    cout << fixed << setprecision(2);

    for (int i = 1; i <= 5; i++)
    {
        cout << "\n STUDENT " << i  << endl;

        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter student ID: ";
        cin >> id;

        do
        {
            cout << "Enter Assessment 1 marks (0-100): ";
            cin >> m1;

            if (!isValidMarks(m1))
                cout << "Invalid marks! Enter again." << endl;

        } while (!isValidMarks(m1));

        do
        {
            cout << "Enter Assessment 2 marks (0-100): ";
            cin >> m2;

            if (!isValidMarks(m2))
                cout << "Invalid marks! Enter again." << endl;

        } while (!isValidMarks(m2));

        do
        {
            cout << "Enter Assessment 3 marks (0-100): ";
            cin >> m3;

            if (!isValidMarks(m3))
                cout << "Invalid marks! Enter again." << endl;

        } while (!isValidMarks(m3));

        
        updateHighest(m1, highest);
        updateHighest(m2, highest);
        updateHighest(m3, highest);

    
        total = calculateTotal(m1, m2, m3);
        percentage = calculatePercentage(total);

        grade = calculateGrade(percentage);


        cout << "\nTotal Marks: " << total << "/300" << endl;
        cout << "Percentage: " << percentage << "%" << endl;

        if (isPass(percentage))
            cout << "Result: PASS" << endl;
        else
            cout << "Result: FAIL" << endl;

        cout << "Grade: " << grade << endl;

        // Service menu
        cout << "\n SERVICE MENU " << endl;
        cout << "1. Library Card - Rs. 300" << endl;
        cout << "2. Sports Membership - Rs. 700" << endl;
        cout << "3. Computer Lab Access - Rs. 1000" << endl;

    
        do
        {
            cout << "Select service (1-3): ";
            cin >> serviceChoice;

            if (serviceChoice < 1 || serviceChoice > 3)
                cout << "Invalid choice! Select again." << endl;

        } while (serviceChoice < 1 || serviceChoice > 3);

        
        if (serviceChoice == 1)
            serviceFee = 300;
        else if (serviceChoice == 2)
            serviceFee = 700;
        else
            serviceFee = 1000;

        
        if (percentage >= 80)
        {
            totalFee = calculateFee((double)serviceFee, 10.0);
            cout << "\n10% discount applied!" << endl;
        }
        else
        {
            totalFee = calculateFee(serviceFee);
            cout << "\nNo discount applied." << endl;
        }

        
        displayReceipt(name, id, grade, totalFee);

        
        do
        {
            cout << "Confirm booking? (Y/N): ";
            cin >> answer;

            if (answer != 'Y' && answer != 'y' &&
                answer != 'N' && answer != 'n')
            {
                cout << "Invalid answer! Enter Y or N." << endl;
            }

        } while (answer != 'Y' && answer != 'y' &&
                 answer != 'N' && answer != 'n');

        
        if (isConfirmed(answer))
        {
            confirmedCount++;
            dailyTotal += totalFee;

            cout << "Booking confirmed!" << endl;
        }
        else
        {
            cout << "Booking canceled!" << endl;
        }

        
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // whole summary
    cout << "\n DAILY SUMMARY " << endl;
    cout << "Confirmed Registrations: " << confirmedCount << endl;
    cout << "Total Fees Collected: Rs. " << dailyTotal << endl;
    cout << "Highest Assessment Mark: " << highest << endl;

    return 0;
}