#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;
const int NUM_OF_ITEMS = 8;
struct menuItemType {
  string name;
  double price;
};

void getData(ifstream &inFile, menuItemType mList[] // int listSize
) {
  inFile.open("MenuData.txt");
  string line;
  string tok;
  for (int i = 0; i < 8; i++) {
    getline(inFile, line);
    tok = line.substr(0, line.find("$"));
    mList[i].name = tok;

    tok = line.substr(line.find("$"), line.length());
    mList[i].price = stod(tok.substr(1, tok.length()));
  }

  inFile.close();
}
void printMenu(menuItemType mList[]){
    cout << "- - - Today's Menu - - - " << endl;
  for(int i = 0; i < NUM_OF_ITEMS; i++){
    cout <<  i + 1 << ": " << mList[i].name << "\t" << mList[i].price << endl;
  }
}
void printCheck(menuItemType mList[], int cList[], int cListLength){
  cout << "Welcome to Johnny's Resturant" << endl;
  double grossTotal = 0.0;
  double afterTaxTotal = 0.0;
  double tax = 0.05;
  for(int i = 0; i < cListLength; i++){
    cout << mList[cList[i] - 1].name << "\t" << mList[cList[i] - 1].price << endl;
    grossTotal += mList[cList[i] - 1].price;
  }
  afterTaxTotal = grossTotal * (1 + tax);
  cout << "-----------------------" << endl << "Tax: \t" << fixed << setprecision(2) << tax * grossTotal << endl << "-----------------------" << endl;
  cout << "Amount Due: \t$" << fixed << setprecision(2) << afterTaxTotal << endl; 

}

int main() {
  menuItemType menu[NUM_OF_ITEMS];
  ifstream reader;
  getData(reader, menu);
  string dec;
  int itemNum;
  int count = 0;
  int cList[8];
  int cListLength = 0;

  printMenu(menu);

  cout << "You can make up to 8 single order selections " << endl << "Do you want to make a selection Y/y (Yes), N/n (No): ";
  cin >> dec;
  cout << endl;

  while((dec == "y" || dec == "Y") && count != 8){
        cout << "Select item number: ";
        cin >> itemNum;
        cList[cListLength] = itemNum;
        cListLength++;
        cout << "Do you want to make another selection Y/y (Yes), N/n (No): "; 
        cin >> dec;
        count++;
  }
  printCheck(menu, cList, cListLength);
  return 0;
}
