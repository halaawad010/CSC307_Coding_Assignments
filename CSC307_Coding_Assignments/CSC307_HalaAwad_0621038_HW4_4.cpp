#include <iostream>

using namespace std;

int main(){
	int lotNums[5];
	for(int x = 0; x < 5; x++){
		lotNums[x] =(rand() % 9) + 1;  

	}
	int numMatches = 0;


	int numbers[5];
	cout << "To play the Pick-5 game, enter five numbers bewteen 1 and 9 (inclusive): ";
	for (int i = 0; i < 5; i++) {
		cin >> numbers[i];
	}
	cout << endl;
	cout << "Players's number matched with the Pick-5 numbers at poistion: ";
	for(int i = 0; i < 5; i ++){
			if(numbers[i] == lotNums[i]){
				cout << i << " ";
				numMatches++;
			}

	}
	cout << endl;
	cout << "You matched " << numMatches << " numbers." << endl;
	cout << "The winning numbers are ";
	for(int i = 0; i < 5; i++){
		cout << lotNums[i] << " ";
	}

}
