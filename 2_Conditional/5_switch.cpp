// #include<iostream>
// using namespace std;

// int main()
// {
//     int marks, grade;
//     cout << "Enter Your Maths Marks: ";
//     cin >> marks;

//     // Calculate grade based on marks
//     if (marks > 80) 
//     grade = 1;
//     else if (marks > 70) 
//     grade = 2;
//     else if (marks > 60) 
//     grade = 3;
//     else if (marks > 50) 
//     grade = 4;
//     else if (marks > 30) 
//     grade = 5;
//     else 
//     grade = 6; // Fails if marks <= 30

//     // Switch case to assign grade
//     switch (grade) {
//         case 1:
//             cout << "Your grade is A";
//             break;
//         case 2:
//             cout << "Your grade is B";
//             break;
//         case 3:
//             cout << "Your grade is C";
//             break;
//         case 4:
//             cout << "Your grade is D";
//             break;
//         case 5:
//             cout << "Your grade is E";
//             break;
//         default:
//             cout << "You have failed.";
//             break;
//     }
//     return 0;
// }

#include<iostream>
using namespace std;

int main()
{
    int marks;
    string grade; // Variable to hold the grade as a string

    cout << "Enter Your Maths Marks: ";
    cin >> marks;

    // Calculate grade based on marks
    if (marks > 80) grade = "A";
    else if (marks > 70) grade = "B";
    else if (marks > 60) grade = "C";
    else if (marks > 50) grade = "D";
    else if (marks > 30) grade = "E";
    else grade = "Failed";

    // Switch case logic using the grade string
    switch (grade[0]) { // Use the first character of the grade string
        case 'A':
            cout << "Your grade is A";
            break;
        case 'B':
            cout << "Your grade is B";
            break;
        case 'C':
            cout << "Your grade is C";
            break;
        case 'D':
            cout << "Your grade is D";
            break;
        case 'E':
            cout << "Your grade is E";
            break;
        default:
            cout << "You have failed.";
            break;
    }

    return 0;
}
