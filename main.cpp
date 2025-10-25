#include <iostream>
using namespace std;

int main() {
    // ============================================
    // PHASE 5: DECLARE ALL YOUR VARIABLES
    // ============================================
    // In this phase, we declare all the variables we will use in our program
    // This helps organize our code and makes it clear what data types we're working with

    // Declare variables for storing flight information
    string flightNumber;          // Variable to store the flight number (e.g., "AA123")
    string airline;               // Variable to store the airline name
    string departureCity;         // Variable to store the departure city
    string destinationCity;       // Variable to store the destination city
    string departureTime;         // Variable to store the departure time
    string arrivalTime;           // Variable to store the arrival time
    int totalSeats;               // Variable to store total number of seats
    int bookedSeats;              // Variable to store number of booked seats
    float ticketPrice;            // Variable to store the price of one ticket
    char flightStatus;            // Variable to store flight status (O=On-time, D=Delayed, C=Cancelled)

    // Declare variables for calculations
    int availableSeats;           // Variable to store available seats
    float totalRevenue;           // Variable to store total revenue from bookings

    cout << "\n========================================" << endl;
    cout << "   FLIGHT MANAGEMENT SYSTEM" << endl;
    cout << "========================================\n" << endl;

    // ============================================
    // PHASE 6: REQUEST FOR DATA
    // ============================================
    // In this phase, we display messages to the user asking them to input data
    // This makes the program user-friendly and clear about what information is needed

    cout << "Please enter the following flight information:\n" << endl;

    cout << "Enter Flight Number (e.g., AA123): \n";
    cout << "Enter Airline Name:  \n";
    cout << "Enter Departure City: \n";
    cout << "Enter Destination City: \n";
    cout << "Enter Departure Time (HH:MM): \n";
    cout << "Enter Arrival Time (HH:MM): \n";
    cout << "Enter Total Number of Seats: \n";
    cout << "Enter Number of Booked Seats: \n";
    cout << "Enter Ticket Price ($): \n";
    cout << "Enter Flight Status (O=On-time, D=Delayed, C=Cancelled): \n";

    // ============================================
    // PHASE 7: ACCEPT INPUT DATA
    // ============================================
    // In this phase, we actually read the data that the user enters
    // We use cin (console input) to accept data from the keyboard
    // The >> operator is used to extract data from the input stream

    cout << "\n--- Now entering data ---\n" << endl;

    // Accept the flight number
    cout << "Enter Flight Number (e.g., AA123): ";
    cin >> flightNumber;

    // Accept the airline name
    cout << "Enter Airline Name: ";
    cin.ignore();  // Clear the input buffer
    getline(cin, airline);  // Use getline() to allow spaces in airline name

    // Accept the departure city
    cout << "Enter Departure City: ";
    getline(cin, departureCity);

    // Accept the destination city
    cout << "Enter Destination City: ";
    getline(cin, destinationCity);

    // Accept the departure time
    cout << "Enter Departure Time (HH:MM): ";
    cin >> departureTime;

    // Accept the arrival time
    cout << "Enter Arrival Time (HH:MM): ";
    cin >> arrivalTime;

    // Accept the total number of seats
    cout << "Enter Total Number of Seats: ";
    cin >> totalSeats;

    // Accept the number of booked seats
    cout << "Enter Number of Booked Seats: ";
    cin >> bookedSeats;

    // Accept the ticket price
    cout << "Enter Ticket Price ($): ";
    cin >> ticketPrice;

    // Accept the flight status
    cout << "Enter Flight Status (O=On-time, D=Delayed, C=Cancelled): ";
    cin >> flightStatus;

    // Calculate available seats
    availableSeats = totalSeats - bookedSeats;

    // Calculate total revenue from bookings
    totalRevenue = bookedSeats * ticketPrice;

    // ============================================
    // DISPLAY THE COLLECTED DATA
    // ============================================
    // Now we display all the data that was entered by the user

    cout << "\n========================================" << endl;
    cout << "   FLIGHT INFORMATION SUMMARY" << endl;
    cout << "========================================\n" << endl;

    cout << "Flight Number: " << flightNumber << endl;
    cout << "Airline: " << airline << endl;
    cout << "Route: " << departureCity << " -> " << destinationCity << endl;
    cout << "Departure Time: " << departureTime << endl;
    cout << "Arrival Time: " << arrivalTime << endl;
    cout << "Total Seats: " << totalSeats << endl;
    cout << "Booked Seats: " << bookedSeats << endl;
    cout << "Available Seats: " << availableSeats << endl;
    cout << "Ticket Price: $" << ticketPrice << endl;
    cout << "Total Revenue: $" << totalRevenue << endl;

    // Display flight status with description
    cout << "Flight Status: ";
    if (flightStatus == 'O') {
        cout << "On-time" << endl;
    } else if (flightStatus == 'D') {
        cout << "Delayed" << endl;
    } else if (flightStatus == 'C') {
        cout << "Cancelled" << endl;
    } else {
        cout << "Unknown" << endl;
    }

    cout << "\n========================================" << endl;

    return 0;  // Program ends successfully
}
