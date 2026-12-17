#include <iostream>
#include <iomanip>
using namespace std;

const int ROWS = 13;
const int COLUMNS = 6;

void initializeSeatPlan(char sPlan[][COLUMNS], int rowSize);
void showSeatAssignments(char sPlan[][COLUMNS], int rowSize);
void assignSeat(char sPlan[][COLUMNS], int rowSize);
int getTicketType();
void selectSeat(int& rowNo, char& columnNo);
bool isSeatAvailable(char sPlan[][COLUMNS], int rowNo, char columnNo);
void bookSeat(char sPlan[][COLUMNS], int rowNo, char columnNo);

int main() {
    char seatPlan[ROWS][COLUMNS];
    initializeSeatPlan(seatPlan, ROWS);

    char reserve;
    cout << "This program assigns seats for a commercial airplane." << endl;
    do {
        showSeatAssignments(seatPlan, ROWS);

        cout << "To reserve a seat enter Y/y(Yes), N/n(No): ";
        cin >> reserve;

        if (reserve == 'Y' || reserve == 'y') {
            assignSeat(seatPlan, ROWS);
        }

    } while (reserve == 'Y' || reserve == 'y');

    cout << "Thank you for using the seat reservation system!" << endl;

    return 0;
}


void initializeSeatPlan(char sPlan[][COLUMNS], int rowSize) {
    for (int i = 0; i < rowSize; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            sPlan[i][j] = '*';
        }
    }
}


void showSeatAssignments(char sPlan[][COLUMNS], int rowSize) {
    cout << "\nThe current seat assignments is as follows:\n\n";
    cout << setw(8) << "A B C D E F" << endl;

    for (int i = 0; i < rowSize; i++) {
        cout << "Row " << setw(2) << i + 1 << "   ";
        for (int j = 0; j < COLUMNS; j++) {
            cout << sPlan[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\n* -- available seats\nX -- occupied seats\n";
    cout << "Rows 1 and 2 are for first class passengers.\n";
    cout << "Rows 3 through 7 are for business class passengers.\n";
    cout << "Rows 8 through 13 are for economy class passengers.\n\n";
}


void assignSeat(char sPlan[][COLUMNS], int rowSize) {
    int ticketType = getTicketType();
    int startRow, endRow;

    
    switch (ticketType) {
        case 1:
            startRow = 1;
            endRow = 2;
            break;
        case 2:
            startRow = 3;
            endRow = 7;
            break;
        case 3:
            startRow = 8;
            endRow = 13;
            break;
        default:
            cout << "Invalid ticket type.\n";
            return;
    }

    int rowNo;
    char columnNo;
    selectSeat(rowNo, columnNo);

    if (rowNo < startRow || rowNo > endRow) {
        cout << "Invalid row for the selected ticket type. Please try again.\n";
        return;
    }

    if (isSeatAvailable(sPlan, rowNo, columnNo)) {
        bookSeat(sPlan, rowNo, columnNo);
        cout << "Seat " << rowNo << columnNo << " assigned successfully.\n";
    } else {
        cout << "Seat " << rowNo << columnNo << " is already occupied. Please choose another seat.\n";
    }
}

int getTicketType() {
    int ticketType;
    cout << "Enter ticket type (1: First Class, 2: Business Class, 3: Economy Class): ";
    cin >> ticketType;
    return ticketType;
}

void selectSeat(int& rowNo, char& columnNo) {
    cout << "Select row (1-13): ";
    cin >> rowNo;
    cout << "Select seat (A-F): ";
    cin >> columnNo;
    columnNo = toupper(columnNo);
}

bool isSeatAvailable(char sPlan[][COLUMNS], int rowNo, char columnNo) {
    int colIndex = columnNo - 'A';
    return sPlan[rowNo - 1][colIndex] == '*';
}

void bookSeat(char sPlan[][COLUMNS], int rowNo, char columnNo) {
    int colIndex = columnNo - 'A';
    sPlan[rowNo - 1][colIndex] = 'X';  
}

