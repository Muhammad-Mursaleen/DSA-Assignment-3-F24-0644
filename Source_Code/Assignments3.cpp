
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

// Personalized parameters
const int RR = 44;
const int T = 4;
const int U = 4;
const int N = 8 + (RR % 5);

// Structure to store ticket information
struct Ticket
{
    string id;
    string name;
    string issue;
    int priority;
};

// Function to display program banner
void displayBanner()
{
    time_t now = time(0);
    tm *localTime = localtime(&now);

    char date[20];
    char time[20];

    strftime(date, sizeof(date), "%d-%m-%Y", localTime);
    strftime(time, sizeof(time), "%I:%M:%S %p", localTime);

    cout << "\n====================================================\n";
    cout << "          DATA STRUCTURES AND ALGORITHMS\n";
    cout << "                   ASSIGNMENT 3\n";
    cout << "====================================================\n";

    cout << "Student Name : Muhammad Mursaleen Khan\n";
    cout << "Roll Number  : F24-0644\n";
    cout << "Date         : " << date << endl;
    cout << "Time         : " << time << endl;

    cout << "====================================================\n";
}

// Function to generate personalized ticket ID
string generateID(int k)
{
    string sequence = to_string(k);

    if (k < 10)
    {
        sequence = "0" + sequence;
    }

    return "44" + sequence;
}

// Function to calculate ticket priority
int calculatePriority(int k)
{
    return ((k * (U + 2) + T) % 3) + 1;
}

// Function to generate all original tickets
void generateTickets(Ticket tickets[])
{
    string names[N] = {
        "Muhammad Mursaleen Khan",
        "Ali Ahmed",
        "Usman Khan",
        "Hassan Ali",
        "Bilal Ahmad",
        "Hamza Khan",
        "Ahsan Malik",
        "Saad Hussain",
        "Zain Abbas",
        "Ahmed Raza",
        "Farhan Ali",
        "Danish Khan"
    };

    string issues[N] = {
        "Internet Connection Problem",
        "Computer Not Starting",
        "Software Installation",
        "Printer Not Working",
        "Email Login Problem",
        "Keyboard Not Working",
        "Network Connection Issue",
        "Windows Update Error",
        "Password Reset Request",
        "System Running Slowly",
        "Virus Detection Problem",
        "File Recovery Request"
    };

    for (int i = 0; i < N; i++)
    {
        int k = i + 1;

        tickets[i].id = generateID(k);
        tickets[i].name = names[i];
        tickets[i].issue = issues[i];
        tickets[i].priority = calculatePriority(k);
    }
}

// Function to display all tickets
void displayTickets(Ticket tickets[])
{
    cout << "\n========== GENERATED HELP DESK TICKETS ==========\n";

    for (int i = 0; i < N; i++)
    {
        cout << "\nTicket ID : " << tickets[i].id;
        cout << "\nName      : " << tickets[i].name;
        cout << "\nIssue     : " << tickets[i].issue;
        cout << "\nPriority  : " << tickets[i].priority;
        cout << "\n--------------------------------------\n";
    }
}

// Main function
int main()
{
    // Display assignment identification banner
    displayBanner();

    // Create an array of 12 tickets
    Ticket tickets[N];

    // Generate personalized tickets
    generateTickets(tickets);

    // Display generated tickets
    displayTickets(tickets);

    // Generate VIP ticket
    Ticket vip;

    vip.id = "4499";
    vip.name = "VIP Customer";
    vip.issue = "Critical Server Failure";
    vip.priority = 1;

    cout << "\n========== VIP TICKET ==========\n";
    cout << "Ticket ID : " << vip.id << endl;
    cout << "Name      : " << vip.name << endl;
    cout << "Issue     : " << vip.issue << endl;
    cout << "Priority  : " << vip.priority << endl;

    return 0;
}
