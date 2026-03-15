#include<iostream>
#include<fstream>
#include <windows.h>
#include <ctime>

using namespace std;


//---((--new board--))----

void newboard(char boardarr[8][8]) {

	ifstream readfile("chessboard.txt");

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			readfile >> boardarr[i][j];

		}
	}

	readfile.close();
}

//---((--load board after every move--))

void loadboard(char boardarr[8][8]) {



	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			cout << boardarr[i][j] << " ";

		}
		cout << endl;
	}


}

//---- colur ----

void setColor(int color) {

	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}




//-----((__menu--))------

int menu() {
	int choice = 0;
	bool check = false;

	setColor(11);
	cout << "(-- Welcome to chess.com --)" << endl;
	setColor(1);
	cout << "(1) Player 1 VS Player 2" << endl << "(2) Saved Game" << endl << "(3) Computer VS Human" << endl;


	cout << "Enter Your Choice : " << endl;
	cin >> choice;

	cout << endl;

	while (!check) {

		if (choice <= 0 || choice > 3) {
			system("cls");

			cout << "(-- Welcome to chess.com --)" << endl;

			cout << "(1) Player 1 VS Player 2" << endl << "(2) Saved Game" << endl << "(3) Computer VS Human" << endl;

			cout << "RE-Enter Your Choice : " << endl;

			cin >> choice;

			check = false;
		}

		else {
			check = true;
		}
	}

	return choice;

}




///---((------ queen player 1 ------))

int queen_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {


	int j = 0;

	//up left

	if (r1 - 1 >= 0 && c1 - 1 >= 0) {

		if (boardarr[r1 - 1][c1 - 1] == '.' || boardarr[r1 - 1][c1 - 1] == 'P' || boardarr[r1 - 1][c1 - 1] == 'Q' || boardarr[r1 - 1][c1 - 1] == 'N' || boardarr[r1 - 1][c1 - 1] == 'B' || boardarr[r1 - 1][c1 - 1] == 'R' || boardarr[r1 - 1][c1 - 1] == 'K') {
			storerow[j] = r1 - 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 1][c1 + 1] == '.' || boardarr[r1 - 1][c1 + 1] == 'P' || boardarr[r1 - 1][c1 + 1] == 'Q' || boardarr[r1 - 1][c1 + 1] == 'N' || boardarr[r1 - 1][c1 + 1] == 'B' || boardarr[r1 - 1][c1 + 1] == 'R' || boardarr[r1 - 1][c1 + 1] == 'K') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left

	if (r1 + 1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 1][c1 - 1] == '.' || boardarr[r1 + 1][c1 - 1] == 'P' || boardarr[r1 + 1][c1 - 1] == 'Q' || boardarr[r1 + 1][c1 - 1] == 'N' || boardarr[r1 + 1][c1 - 1] == 'B' || boardarr[r1 + 1][c1 - 1] == 'R' || boardarr[r1 + 1][c1 - 1] == 'K') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 1 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 1][c1 + 1] == '.' || boardarr[r1 + 1][c1 + 1] == 'P' || boardarr[r1 + 1][c1 + 1] == 'Q' || boardarr[r1 + 1][c1 + 1] == 'N' || boardarr[r1 + 1][c1 + 1] == 'B' || boardarr[r1 + 1][c1 + 1] == 'R' || boardarr[r1 + 1][c1 + 1] == 'K') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//middle up

	if (r1 - 1 >= 0 && c1 >= 0) {

		if (boardarr[r1 - 1][c1] == '.' || boardarr[r1 - 1][c1] == 'P' || boardarr[r1 - 1][c1] == 'Q' || boardarr[r1 - 1][c1] == 'N' || boardarr[r1 - 1][c1] == 'B' || boardarr[r1 - 1][c1] == 'R' || boardarr[r1 - 1][c1] == 'K') {

			storerow[j] = r1 - 1;
			storecol[j] = c1;
			j++;

		}
	}

	//left middle

	if (r1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1][c1 - 1] == '.' || boardarr[r1][c1 - 1] == 'P' || boardarr[r1][c1 - 1] == 'Q' || boardarr[r1][c1 - 1] == 'N' || boardarr[r1][c1 - 1] == 'B' || boardarr[r1][c1 - 1] == 'R' || boardarr[r1 ][c1 - 1] == 'K') {

			storerow[j] = r1;
			storecol[j] = c1 - 1;
			j++;

		}
	}

	//right  middle

	if (r1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1][c1 + 1] == '.' || boardarr[r1][c1 + 1] == 'P' || boardarr[r1][c1 + 1] == 'Q' || boardarr[r1][c1 + 1] == 'N' || boardarr[r1][c1 + 1] == 'B' || boardarr[r1][c1 + 1] == 'R' || boardarr[r1][c1 + 1] == 'K') {

			storerow[j] = r1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//down middle

	if (r1 + 1 <= 7 && c1 <= 7) {

		if (boardarr[r1 + 1][c1] == '.' || boardarr[r1 + 1][c1] == 'P' || boardarr[r1 + 1][c1] == 'Q' || boardarr[r1 + 1][c1] == 'N' || boardarr[r1 + 1][c1] == 'B' || boardarr[r1 + 1][c1] == 'R' || boardarr[r1 + 1][c1] == 'K') {

			storerow[j] = r1 + 1;
			storecol[j] = c1;
			j++;

		}
	}


	bool checklowerleftdiagonal = false;
	bool checkupperleftdiagonal = false;
	bool checkupperrightdiagonal = false;
	bool checklowerrightdiagonal = false;

	int i = 1;
	


	while (true) {

		/// checkupperleftdiagonal

		if (!checkupperleftdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 - i >= 0) {

				if (boardarr[r1 - i][c1 - i] != 'p' && boardarr[r1 - i][c1 - i] != 'q' && boardarr[r1 - i][c1 - i] != 'r' && boardarr[r1 - i][c1 - i] != 'b' && boardarr[r1 - i][c1 - i] != 'k' && boardarr[r1 - i][c1 - i] != 'n') {

					if (boardarr[r1 - i][c1 - i] == '.' || boardarr[r1 - i][c1 - i] == 'P' || boardarr[r1 - i][c1 - i] == 'Q' || boardarr[r1 - i][c1 - i] == 'R' || boardarr[r1 - i][c1 - i] == 'B' || boardarr[r1 - i][c1 - i] == 'K' || boardarr[r1 - i][c1 - i] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1 - i;
						j++;

						if (boardarr[r1 - i][c1 - i] == 'P' || boardarr[r1 - i][c1 - i] == 'Q' || boardarr[r1 - i][c1 - i] == 'R' || boardarr[r1 - i][c1 - i] == 'B' || boardarr[r1 - i][c1 - i] == 'K' || boardarr[r1 - i][c1 - i] == 'N') {

							checkupperleftdiagonal = true;
						}

					}


				}
				else {
					checkupperleftdiagonal = true;
				}

			}
			else {
				checkupperleftdiagonal = true;
			}



		}

		//---checklowerleftdiagonal

		if (!checklowerleftdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 - i >= 0) {

				if (boardarr[r1 + i][c1 - i] != 'p' && boardarr[r1 + i][c1 - i] != 'q' && boardarr[r1 + i][c1 - i] != 'r' && boardarr[r1 + i][c1 - i] != 'b' && boardarr[r1 + i][c1 - i] != 'k' && boardarr[r1 + i][c1 - i] != 'n') {

					if (boardarr[r1 + i][c1 - i] == '.' || boardarr[r1 + i][c1 - i] == 'P' || boardarr[r1 + i][c1 - i] == 'Q' || boardarr[r1 + i][c1 - i] == 'R' || boardarr[r1 + i][c1 - i] == 'B' || boardarr[r1 + i][c1 - i] == 'K' || boardarr[r1 + i][c1 - i] == 'N') {

						storerow[j] = r1 + i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 + i][c1 - i] == 'P' || boardarr[r1 + i][c1 - i] == 'Q' || boardarr[r1 + i][c1 - i] == 'R' || boardarr[r1 + i][c1 - i] == 'B' || boardarr[r1 + i][c1 - i] == 'K' || boardarr[r1 + i][c1 - i] == 'N') {

							checklowerleftdiagonal = true;
						}

					}


				}
				else {
					checklowerleftdiagonal = true;
				}

			}
			else {
				checklowerleftdiagonal = true;
			}



		}

		/// checkupperrightdiagonal

		if (!checkupperrightdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 + i <= 7) {

				if (boardarr[r1 - i][c1 + i] != 'p' && boardarr[r1 - i][c1 + i] != 'q' && boardarr[r1 - i][c1 + i] != 'r' && boardarr[r1 - i][c1 + i] != 'b' && boardarr[r1 - i][c1 + i] != 'k' && boardarr[r1 - i][c1 + i] != 'n') {

					if (boardarr[r1 - i][c1 + i] == '.' || boardarr[r1 - i][c1 + i] == 'P' || boardarr[r1 - i][c1 + i] == 'Q' || boardarr[r1 - i][c1 + i] == 'R' || boardarr[r1 - i][c1 + i] == 'B' || boardarr[r1 - i][c1 + i] == 'K' || boardarr[r1 - i][c1 + i] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 - i][c1 + i] == 'P' || boardarr[r1 - i][c1 + i] == 'Q' || boardarr[r1 - i][c1 + i] == 'R' || boardarr[r1 - i][c1 + i] == 'B' || boardarr[r1 - i][c1 + i] == 'K' || boardarr[r1 - i][c1 + i] == 'N') {

							checkupperrightdiagonal = true;
						}

					}


				}
				else {
					checkupperrightdiagonal = true;
				}

			}
			else {
				checkupperrightdiagonal = true;
			}



		}


		//---checklowerrightdiagonal

		if (!checklowerrightdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 + i <= 7) {

				if (boardarr[r1 + i][c1 + i] != 'p' && boardarr[r1 + i][c1 + i] != 'q' && boardarr[r1 + i][c1 + i] != 'r' && boardarr[r1 + i][c1 + i] != 'b' && boardarr[r1 + i][c1 + i] != 'k' && boardarr[r1 + i][c1 + i] != 'n') {

					if (boardarr[r1 + i][c1 + i] == '.' || boardarr[r1 + i][c1 + i] == 'P' || boardarr[r1 + i][c1 + i] == 'Q' || boardarr[r1 + i][c1 + i] == 'R' || boardarr[r1 + i][c1 + i] == 'B' || boardarr[r1 + i][c1 + i] == 'K' || boardarr[r1 + i][c1 + i] == 'N') {

						storerow[j] = r1 + i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 + i][c1 + i] == 'P' || boardarr[r1 + i][c1 + i] == 'Q' || boardarr[r1 + i][c1 + i] == 'R' || boardarr[r1 + i][c1 + i] == 'B' || boardarr[r1 + i][c1 + i] == 'K' || boardarr[r1 + i][c1 + i] == 'N') {

							checklowerrightdiagonal = true;
						}

					}


				}
				else {
					checklowerrightdiagonal = true;
				}

			}
			else {
				checklowerrightdiagonal = true;
			}



		}





		if (checkupperrightdiagonal == true && checklowerrightdiagonal == true && checkupperleftdiagonal == true && checklowerleftdiagonal == true) {

			break;
		}

		i++;



	}

	bool checkup = false;
	bool checkdown = false;
	bool checkleft = false;
	bool checkright = false;

	 i = 1;
	


	while (true) {
		//UP
		if (!checkup) {

			int subcheck1 = false;

			if ((r1 - i) >= 0) {

				if (boardarr[r1 - i][c1] != 'p' && boardarr[r1 - i][c1] != 'q' && boardarr[r1 - i][c1] != 'r' && boardarr[r1 - i][c1] != 'b' && boardarr[r1 - i][c1] != 'k' && boardarr[r1 - i][c1] != 'n') {

					if (boardarr[r1 - i][c1] == '.' || boardarr[r1 - i][c1] == 'P' || boardarr[r1 - i][c1] == 'Q' || boardarr[r1 - i][c1] == 'R' || boardarr[r1 - i][c1] == 'B' || boardarr[r1 - i][c1] == 'K' || boardarr[r1 - i][c1] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1;
						j++;
						if (boardarr[r1 - i][c1] == 'P' || boardarr[r1 - i][c1] == 'Q' || boardarr[r1 - i][c1] == 'R' || boardarr[r1 - i][c1] == 'B' || boardarr[r1 - i][c1] == 'K' || boardarr[r1 - i][c1] == 'N') {

							checkup = true;
						}

					}


				}
				else {
					checkup = true;
				}

			}
			else {
				checkup = true;
			}



		}

		//down

		if (!checkdown) {

			if (r1 + i <= 7) {

				if (boardarr[r1 + i][c1] != 'p' && boardarr[r1 + i][c1] != 'q' && boardarr[r1 + i][c1] != 'r' && boardarr[r1 + i][c1] != 'b' && boardarr[r1 + i][c1] != 'k' && boardarr[r1 + i][c1] != 'n') {

					if (boardarr[r1 + i][c1] == '.' || boardarr[r1 + i][c1] == 'P' || boardarr[r1 + i][c1] == 'Q' || boardarr[r1 + i][c1] == 'R' || boardarr[r1 + i][c1] == 'B' || boardarr[r1 + i][c1] == 'K' || boardarr[r1 + i][c1] == 'N') {

						storerow[j] = r1 + i;

						storecol[j] = c1;
						j++;

						if (boardarr[r1 + i][c1] == 'P' || boardarr[r1 + i][c1] == 'Q' || boardarr[r1 + i][c1] == 'R' || boardarr[r1 + i][c1] == 'B' || boardarr[r1 + i][c1] == 'K' || boardarr[r1 + i][c1] == 'N') {

							checkdown = true;
						}
					}
				}
				else {
					checkdown = true;
				}


			}
			else {
				checkdown = true;
			}

		}


		//left

		if (!checkleft) {

			if (c1 - i >= 0) {

				if (boardarr[r1][c1 - i] != 'p' && boardarr[r1][c1 - i] != 'q' && boardarr[r1][c1 - i] != 'r' && boardarr[r1][c1 - i] != 'b' && boardarr[r1][c1 - i] != 'k' && boardarr[r1][c1 - i] != 'n') {

					if (boardarr[r1][c1 - i] == '.' || boardarr[r1][c1 - i] == 'P' || boardarr[r1][c1 - i] == 'Q' || boardarr[r1][c1 - i] == 'R' || boardarr[r1][c1 - i] == 'B' || boardarr[r1][c1 - i] == 'K' || boardarr[r1][c1 - i] == 'N') {

						storerow[j] = r1;
						storecol[j] = c1 - i;
						j++;

						if (boardarr[r1][c1 - i] == 'P' || boardarr[r1][c1 - i] == 'Q' || boardarr[r1][c1 - i] == 'R' || boardarr[r1][c1 - i] == 'B' || boardarr[r1][c1 - i] == 'K' || boardarr[r1][c1 - i] == 'N') {
							checkleft = true;
						}
					}

				}
				else {
					checkleft = true;
				}
			}
			else {
				checkleft = true;
			}


		}

		//right

		if (!checkright) {

			if (c1 + i < 8) {

				if (boardarr[r1][c1 + i] != 'p' && boardarr[r1][c1 + i] != 'q' && boardarr[r1][c1 + i] != 'r' && boardarr[r1][c1 + i] != 'b' && boardarr[r1][c1 + i] != 'k' && boardarr[r1][c1 + i] != 'n') {

					if (boardarr[r1][c1 + i] == '.' || boardarr[r1][c1 + i] == 'P' || boardarr[r1][c1 + i] == 'Q' || boardarr[r1][c1 + i] == 'R' || boardarr[r1][c1 + i] == 'B' || boardarr[r1][c1 + i] == 'K' || boardarr[r1][c1 + i] == 'N') {

						storerow[j] = r1;
						storecol[j] = c1 + i;
						j++;
					}
					if (boardarr[r1][c1 + i] == 'P' || boardarr[r1][c1 + i] == 'Q' || boardarr[r1][c1 + i] == 'R' || boardarr[r1][c1 + i] == 'B' || boardarr[r1][c1 + i] == 'K' || boardarr[r1][c1 + i] == 'N') {

						checkright = true;
					}

				}
				else {
					checkright = true;
				}


			}
			else {
				checkright = true;
			}


		}

		if (checkup == true && checkdown == true && checkleft == true && checkright == true) {

			break;
		}

		i++;
	}

	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this cell " << endl;

	}
	*/


	return storeindex;



}

//-----((--      Queen player 2   --))-----------------------

int queen_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int j = 0;

	//up left

	if (r1 - 1 >= 0 && c1 - 1 >= 0) {

		if (boardarr[r1 - 1][c1 - 1] == '.' || boardarr[r1 - 1][c1 - 1] == 'p' || boardarr[r1 - 1][c1 - 1] == 'q' || boardarr[r1 - 1][c1 - 1] == 'n' || boardarr[r1 - 1][c1 - 1] == 'b' || boardarr[r1 - 1][c1 - 1] == 'r' || boardarr[r1 - 1][c1 - 1] == 'k') {
			storerow[j] = r1 - 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 1][c1 + 1] == '.' || boardarr[r1 - 1][c1 + 1] == 'p' || boardarr[r1 - 1][c1 + 1] == 'q' || boardarr[r1 - 1][c1 + 1] == 'n' || boardarr[r1 - 1][c1 + 1] == 'b' || boardarr[r1 - 1][c1 + 1] == 'r' || boardarr[r1 - 1][c1 + 1] == 'k') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left

	if (r1 + 1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 1][c1 - 1] == '.' || boardarr[r1 + 1][c1 - 1] == 'p' || boardarr[r1 + 1][c1 - 1] == 'q' || boardarr[r1 + 1][c1 - 1] == 'n' || boardarr[r1 + 1][c1 - 1] == 'b' || boardarr[r1 + 1][c1 - 1] == 'r' || boardarr[r1 + 1][c1 - 1] == 'k') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 1 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 1][c1 + 1] == '.' || boardarr[r1 + 1][c1 + 1] == 'p' || boardarr[r1 + 1][c1 + 1] == 'q' || boardarr[r1 + 1][c1 + 1] == 'n' || boardarr[r1 + 1][c1 + 1] == 'b' || boardarr[r1 + 1][c1 + 1] == 'r' || boardarr[r1 + 1][c1 + 1] == 'k') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//middle up

	if (r1 - 1 >= 0 && c1 >= 0) {

		if (boardarr[r1 - 1][c1] == '.' || boardarr[r1 - 1][c1] == 'p' || boardarr[r1 - 1][c1] == 'q' || boardarr[r1 - 1][c1] == 'n' || boardarr[r1 - 1][c1] == 'b' || boardarr[r1 - 1][c1] == 'r' || boardarr[r1 - 1][c1 ] == 'k') {

			storerow[j] = r1 - 1;
			storecol[j] = c1;
			j++;

		}
	}

	//left middle

	if (r1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1][c1 - 1] == '.' || boardarr[r1][c1 - 1] == 'p' || boardarr[r1][c1 - 1] == 'q' || boardarr[r1][c1 - 1] == 'n' || boardarr[r1][c1 - 1] == 'b' || boardarr[r1][c1 - 1] == 'r' || boardarr[r1][c1 - 1] == 'k') {

			storerow[j] = r1;
			storecol[j] = c1 - 1;
			j++;

		}
	}

	//right  middle

	if (r1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1][c1 + 1] == '.' || boardarr[r1][c1 + 1] == 'p' || boardarr[r1][c1 + 1] == 'q' || boardarr[r1][c1 + 1] == 'n' || boardarr[r1][c1 + 1] == 'b' || boardarr[r1][c1 + 1] == 'r' || boardarr[r1 ][c1 - 1] == 'k') {

			storerow[j] = r1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//down middle

	if (r1 + 1 <= 7 && c1 <= 7) {

		if (boardarr[r1 + 1][c1] == '.' || boardarr[r1 + 1][c1] == 'p' || boardarr[r1 + 1][c1] == 'q' || boardarr[r1 + 1][c1] == 'n' || boardarr[r1 + 1][c1] == 'b' || boardarr[r1 + 1][c1] == 'r' || boardarr[r1 +1][c1 ] == 'k') {

			storerow[j] = r1 + 1;
			storecol[j] = c1;
			j++;

		}
	}

	bool checklowerleftdiagonal = false;
	bool checkupperleftdiagonal = false;
	bool checkupperrightdiagonal = false;
	bool checklowerrightdiagonal = false;

	int i = 1;
	


	while (true) {

		/// checkupperleftdiagonal

		if (!checkupperleftdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 - i >= 0) {

				if (boardarr[r1 - i][c1 - i] != 'P' && boardarr[r1 - i][c1 - i] != 'Q' && boardarr[r1 - i][c1 - i] != 'R' && boardarr[r1 - i][c1 - i] != 'B' && boardarr[r1 - i][c1 - i] != 'K' && boardarr[r1 - i][c1 - i] != 'N') {

					if (boardarr[r1 - i][c1 - i] == '.' || boardarr[r1 - i][c1 - i] == 'p' || boardarr[r1 - i][c1 - i] == 'q' || boardarr[r1 - i][c1 - i] == 'r' || boardarr[r1 - i][c1 - i] == 'b' || boardarr[r1 - i][c1 - i] == 'k' || boardarr[r1 - i][c1 - i] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 - i][c1 - i] == 'p' || boardarr[r1 - i][c1 - i] == 'q' || boardarr[r1 - i][c1 - i] == 'r' || boardarr[r1 - i][c1 - i] == 'b' || boardarr[r1 - i][c1 - i] == 'k' || boardarr[r1 - i][c1 - i] == 'n') {

							checkupperleftdiagonal = true;
						}

					}


				}
				else {
					checkupperleftdiagonal = true;
				}

			}
			else {
				checkupperleftdiagonal = true;
			}



		}

		//---checklowerleftdiagonal

		if (!checklowerleftdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 - i >= 0) {

				if (boardarr[r1 + i][c1 - i] != 'P' && boardarr[r1 + i][c1 - i] != 'Q' && boardarr[r1 + i][c1 - i] != 'R' && boardarr[r1 + i][c1 - i] != 'B' && boardarr[r1 + i][c1 - i] != 'K' && boardarr[r1 + i][c1 - i] != 'N') {

					if (boardarr[r1 + i][c1 - i] == '.' || boardarr[r1 + i][c1 - i] == 'p' || boardarr[r1 + i][c1 - i] == 'q' || boardarr[r1 + i][c1 - i] == 'r' || boardarr[r1 + i][c1 - i] == 'b' || boardarr[r1 + i][c1 - i] == 'k' || boardarr[r1 + i][c1 - i] == 'n') {

						storerow[j] = r1 + i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 + i][c1 - i] == 'p' || boardarr[r1 + i][c1 - i] == 'q' || boardarr[r1 + i][c1 - i] == 'r' || boardarr[r1 + i][c1 - i] == 'b' || boardarr[r1 + i][c1 - i] == 'k' || boardarr[r1 + i][c1 - i] == 'n') {

							checklowerleftdiagonal = true;
						}

					}


				}
				else {
					checklowerleftdiagonal = true;
				}

			}
			else {
				checklowerleftdiagonal = true;
			}



		}

		/// checkupperrightdiagonal

		if (!checkupperrightdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 + i <= 7) {

				if (boardarr[r1 - i][c1 + i] != 'P' && boardarr[r1 - i][c1 + i] != 'Q' && boardarr[r1 - i][c1 + i] != 'R' && boardarr[r1 - i][c1 + i] != 'B' && boardarr[r1 - i][c1 + i] != 'K' && boardarr[r1 - i][c1 + i] != 'N') {

					if (boardarr[r1 - i][c1 + i] == '.' || boardarr[r1 - i][c1 + i] == 'p' || boardarr[r1 - i][c1 + i] == 'q' || boardarr[r1 - i][c1 + i] == 'r' || boardarr[r1 - i][c1 + i] == 'b' || boardarr[r1 - i][c1 + i] == 'k' || boardarr[r1 - i][c1 + i] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 - i][c1 + i] == 'p' || boardarr[r1 - i][c1 + i] == 'q' || boardarr[r1 - i][c1 + i] == 'r' || boardarr[r1 - i][c1 + i] == 'b' || boardarr[r1 - i][c1 + i] == 'k' || boardarr[r1 - i][c1 + i] == 'n') {

							checkupperrightdiagonal = true;
						}

					}


				}
				else {
					checkupperrightdiagonal = true;
				}

			}
			else {
				checkupperrightdiagonal = true;
			}



		}


		//---checklowerrightdiagonal

		if (!checklowerrightdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 + i <= 7) {

				if (boardarr[r1 + i][c1 + i] != 'P' && boardarr[r1 + i][c1 + i] != 'Q' && boardarr[r1 + i][c1 + i] != 'R' && boardarr[r1 + i][c1 + i] != 'B' && boardarr[r1 + i][c1 + i] != 'K' && boardarr[r1 + i][c1 + i] != 'N') {

					if (boardarr[r1 + i][c1 + i] == '.' || boardarr[r1 + i][c1 + i] == 'p' || boardarr[r1 + i][c1 + i] == 'q' || boardarr[r1 + i][c1 + i] == 'r' || boardarr[r1 + i][c1 + i] == 'b' || boardarr[r1 + i][c1 + i] == 'k' || boardarr[r1 + i][c1 + i] == 'n') {

						storerow[j] = r1 + i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 + i][c1 + i] == 'p' || boardarr[r1 + i][c1 + i] == 'q' || boardarr[r1 + i][c1 + i] == 'r' || boardarr[r1 + i][c1 + i] == 'b' || boardarr[r1 + i][c1 + i] == 'k' || boardarr[r1 + i][c1 + i] == 'n') {

							checklowerrightdiagonal = true;
						}

					}


				}
				else {
					checklowerrightdiagonal = true;
				}

			}
			else {
				checklowerrightdiagonal = true;
			}



		}





		if (checkupperrightdiagonal == true && checklowerrightdiagonal == true && checkupperleftdiagonal == true && checklowerleftdiagonal == true) {

			break;
		}

		i++;



	}
	

	bool checkup = false;
	bool checkdown = false;
	bool checkleft = false;
	bool checkright = false;

	 i = 1;
	


	while (true) {

		//UP
		if (!checkup) {

			int subcheck1 = false;

			if ((r1 - i) >= 0) {

				if (boardarr[r1 - i][c1] != 'P' && boardarr[r1 - i][c1] != 'Q' && boardarr[r1 - i][c1] != 'R' && boardarr[r1 - i][c1] != 'B' && boardarr[r1 - i][c1] != 'K' && boardarr[r1 - i][c1] != 'N') {

					if (boardarr[r1 - i][c1] == '.' || boardarr[r1 - i][c1] == 'p' || boardarr[r1 - i][c1] == 'q' || boardarr[r1 - i][c1] == 'r' || boardarr[r1 - i][c1] == 'b' || boardarr[r1 - i][c1] == 'k' || boardarr[r1 - i][c1] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1;
						j++;
						if (boardarr[r1 - i][c1] == 'p' || boardarr[r1 - i][c1] == 'q' || boardarr[r1 - i][c1] == 'r' || boardarr[r1 - i][c1] == 'b' || boardarr[r1 - i][c1] == 'k' || boardarr[r1 - i][c1] == 'n') {

							checkup = true;
						}

					}


				}
				else {
					checkup = true;
				}

			}
			else {
				checkup = true;
			}



		}

		//down

		if (!checkdown) {

			if (r1 + i <= 7) {

				if (boardarr[r1 + i][c1] != 'P' && boardarr[r1 + i][c1] != 'Q' && boardarr[r1 + i][c1] != 'R' && boardarr[r1 + i][c1] != 'B' && boardarr[r1 + i][c1] != 'K' && boardarr[r1 + i][c1] != 'N') {

					if (boardarr[r1 + i][c1] == '.' || boardarr[r1 + i][c1] == 'p' || boardarr[r1 + i][c1] == 'q' || boardarr[r1 + i][c1] == 'r' || boardarr[r1 + i][c1] == 'b' || boardarr[r1 + i][c1] == 'k' || boardarr[r1 + i][c1] == 'n') {

						storerow[j] = r1 + i;

						storecol[j] = c1;
						j++;

						if (boardarr[r1 + i][c1] == 'p' || boardarr[r1 + i][c1] == 'q' || boardarr[r1 + i][c1] == 'r' || boardarr[r1 + i][c1] == 'b' || boardarr[r1 + i][c1] == 'k' || boardarr[r1 + i][c1] == 'n') {

							checkdown = true;
						}
					}
				}
				else {
					checkdown = true;
				}


			}
			else {
				checkdown = true;
			}

		}


		//left

		if (!checkleft) {

			if (c1 - i >= 0) {

				if (boardarr[r1][c1 - i] != 'P' && boardarr[r1][c1 - i] != 'Q' && boardarr[r1][c1 - i] != 'R' && boardarr[r1][c1 - i] != 'B' && boardarr[r1][c1 - i] != 'K' && boardarr[r1][c1 - i] != 'N') {

					if (boardarr[r1][c1 - i] == '.' || boardarr[r1][c1 - i] == 'p' || boardarr[r1][c1 - i] == 'q' || boardarr[r1][c1 - i] == 'r' || boardarr[r1][c1 - i] == 'b' || boardarr[r1][c1 - i] == 'k' || boardarr[r1][c1 - i] == 'n') {

						storerow[j] = r1;
						storecol[j] = c1 - i;
						j++;

						if (boardarr[r1][c1 - i] == 'p' || boardarr[r1][c1 - i] == 'q' || boardarr[r1][c1 - i] == 'r' || boardarr[r1][c1 - i] == 'b' || boardarr[r1][c1 - i] == 'k' || boardarr[r1][c1 - i] == 'n') {
							checkleft = true;
						}
					}

				}
				else {
					checkleft = true;
				}
			}
			else {
				checkleft = true;
			}


		}

		//right

		if (!checkright) {

			if (c1 + i < 8) {

				if (boardarr[r1][c1 + i] != 'P' && boardarr[r1][c1 + i] != 'Q' && boardarr[r1][c1 + i] != 'R' && boardarr[r1][c1 + i] != 'B' && boardarr[r1][c1 + i] != 'K' && boardarr[r1][c1 + i] != 'N') {

					if (boardarr[r1][c1 + i] == '.' || boardarr[r1][c1 + i] == 'p' || boardarr[r1][c1 + i] == 'q' || boardarr[r1][c1 + i] == 'r' || boardarr[r1][c1 + i] == 'b' || boardarr[r1][c1 + i] == 'k' || boardarr[r1][c1 + i] == 'n') {

						storerow[j] = r1;
						storecol[j] = c1 + i;
						j++;
					}
					if (boardarr[r1][c1 + i] == 'p' || boardarr[r1][c1 + i] == 'q' || boardarr[r1][c1 + i] == 'r' || boardarr[r1][c1 + i] == 'b' || boardarr[r1][c1 + i] == 'k' || boardarr[r1][c1 + i] == 'n') {

						checkright = true;
					}

				}
				else {
					checkright = true;
				}


			}
			else {
				checkright = true;
			}


		}

		if (checkup == true && checkdown == true && checkleft == true && checkright == true) {

			break;
		}

		i++;
	}
	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Rook  " << endl;

	}
	*/


	return storeindex;




}



//    ----((-- king move player 1--))

int king_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int j = 0;

	//up left

	if (r1 - 1 >= 0 && c1 - 1 >= 0) {

		if (boardarr[r1 - 1][c1 - 1] == '.' || boardarr[r1 - 1][c1 - 1] == 'P' || boardarr[r1 - 1][c1 - 1] == 'Q' || boardarr[r1 - 1][c1 - 1] == 'N' || boardarr[r1 - 1][c1 - 1] == 'B' || boardarr[r1 - 1][c1 - 1] == 'R') {
			storerow[j] = r1 - 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 1][c1 + 1] == '.' || boardarr[r1 - 1][c1 + 1] == 'P' || boardarr[r1 - 1][c1 + 1] == 'Q' || boardarr[r1 - 1][c1 + 1] == 'N' || boardarr[r1 - 1][c1 + 1] == 'B' || boardarr[r1 - 1][c1 + 1] == 'R') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left

	if (r1 + 1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 1][c1 - 1] == '.' || boardarr[r1 + 1][c1 - 1] == 'P' || boardarr[r1 + 1][c1 - 1] == 'Q' || boardarr[r1 + 1][c1 - 1] == 'N' || boardarr[r1 + 1][c1 - 1] == 'B' || boardarr[r1 + 1][c1 - 1] == 'R') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 1 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 1][c1 + 1] == '.' || boardarr[r1 + 1][c1 + 1] == 'P' || boardarr[r1 + 1][c1 + 1] == 'Q' || boardarr[r1 + 1][c1 + 1] == 'N' || boardarr[r1 + 1][c1 + 1] == 'B' || boardarr[r1 + 1][c1 + 1] == 'R') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//middle up

	if (r1 - 1 >= 0 && c1 >= 0) {

		if (boardarr[r1 - 1][c1 ] == '.' || boardarr[r1 - 1][c1] == 'P' || boardarr[r1 - 1][c1 ] == 'Q' || boardarr[r1 - 1][c1 ] == 'N' || boardarr[r1 -1 ][c1 ] == 'B' || boardarr[r1 - 1][c1 ] == 'R') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 ;
			j++;

		}
	}

	//left middle

	if (r1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 ][c1 - 1] == '.' || boardarr[r1 ][c1 - 1] == 'P' || boardarr[r1 ][c1 - 1] == 'Q' || boardarr[r1 ][c1 - 1] == 'N' || boardarr[r1 ][c1 - 1] == 'B' || boardarr[r1 ][c1 - 1] == 'R') {

			storerow[j] = r1 ;
			storecol[j] = c1 - 1;
			j++;

		}
	}

	//right  middle

	if (r1  >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 ][c1 + 1] == '.' || boardarr[r1 ][c1 + 1] == 'P' || boardarr[r1 ][c1 + 1] == 'Q' || boardarr[r1 ][c1 + 1] == 'N' || boardarr[r1 ][c1 + 1] == 'B' || boardarr[r1 ][c1 + 1] == 'R') {

			storerow[j] = r1 ;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//down middle

	if (r1 + 1 <= 7 && c1 <= 7) {

		if (boardarr[r1 + 1][c1 ] == '.' || boardarr[r1 +1][c1 ] == 'P' || boardarr[r1 + 1][c1 ] == 'Q' || boardarr[r1 + 1][c1 ] == 'N' || boardarr[r1 + 1][c1 ] == 'B' || boardarr[r1 + 1][c1 ] == 'R') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 ;
			j++;

		}
	}



	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}
	*/






	return storeindex;
}

//----((-- king move player 2 --))

int king_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int j = 0;

	//up left

	if (r1 - 1 >= 0 && c1 - 1 >= 0) {

		if (boardarr[r1 - 1][c1 - 1] == '.' || boardarr[r1 - 1][c1 - 1] == 'p' || boardarr[r1 - 1][c1 - 1] == 'q' || boardarr[r1 - 1][c1 - 1] == 'n' || boardarr[r1 - 1][c1 - 1] == 'b' || boardarr[r1 - 1][c1 - 1] == 'r') {
			storerow[j] = r1 - 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 1][c1 + 1] == '.' || boardarr[r1 - 1][c1 + 1] == 'p' || boardarr[r1 - 1][c1 + 1] == 'q' || boardarr[r1 - 1][c1 + 1] == 'n' || boardarr[r1 - 1][c1 + 1] == 'b' || boardarr[r1 - 1][c1 + 1] == 'r') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left

	if (r1 + 1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 1][c1 - 1] == '.' || boardarr[r1 + 1][c1 - 1] == 'p' || boardarr[r1 + 1][c1 - 1] == 'q' || boardarr[r1 + 1][c1 - 1] == 'n' || boardarr[r1 + 1][c1 - 1] == 'b' || boardarr[r1 + 1][c1 - 1] == 'r') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 1 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 1][c1 + 1] == '.' || boardarr[r1 + 1][c1 + 1] == 'p' || boardarr[r1 + 1][c1 + 1] == 'q' || boardarr[r1 + 1][c1 + 1] == 'n' || boardarr[r1 + 1][c1 + 1] == 'b' || boardarr[r1 + 1][c1 + 1] == 'r') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//middle up

	if (r1 - 1 >= 0 && c1 >= 0) {

		if (boardarr[r1 - 1][c1] == '.' || boardarr[r1 - 1][c1] == 'p' || boardarr[r1 - 1][c1] == 'q' || boardarr[r1 - 1][c1] == 'n' || boardarr[r1 - 1][c1] == 'b' || boardarr[r1 - 1][c1] == 'r') {

			storerow[j] = r1 - 1;
			storecol[j] = c1;
			j++;

		}
	}

	//left middle

	if (r1 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1][c1 - 1] == '.' || boardarr[r1][c1 - 1] == 'p' || boardarr[r1][c1 - 1] == 'q' || boardarr[r1][c1 - 1] == 'n' || boardarr[r1][c1 - 1] == 'b' || boardarr[r1][c1 - 1] == 'r') {

			storerow[j] = r1;
			storecol[j] = c1 - 1;
			j++;

		}
	}

	//right  middle

	if (r1 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1][c1 + 1] == '.' || boardarr[r1][c1 + 1] == 'p' || boardarr[r1][c1 + 1] == 'q' || boardarr[r1][c1 + 1] == 'n' || boardarr[r1][c1 + 1] == 'b' || boardarr[r1][c1 + 1] == 'r') {

			storerow[j] = r1;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//down middle

	if (r1 + 1 <= 7 && c1 <= 7) {

		if (boardarr[r1 + 1][c1] == '.' || boardarr[r1 + 1][c1] == 'p' || boardarr[r1 + 1][c1] == 'q' || boardarr[r1 + 1][c1] == 'n' || boardarr[r1 + 1][c1] == 'b' || boardarr[r1 + 1][c1] == 'r') {

			storerow[j] = r1 + 1;
			storecol[j] = c1;
			j++;

		}
	}



	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}

	*/





	return storeindex;
}




//-----(=------------------ knight /  horse  ---- player 1 ------------)

int horse_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int j = 0;

	//up left

	if (r1-2>=0 && c1-1>=0) {

		if (boardarr[r1 - 2][c1 - 1] == '.' || boardarr[r1 - 2][c1 - 1] == 'P'|| boardarr[r1 - 2][c1 - 1] == 'Q' || boardarr[r1 - 2][c1 - 1] == 'N' || boardarr[r1 - 2][c1 - 1] == 'B' || boardarr[r1 - 2][c1 - 1] == 'R' || boardarr[r1 - 2][c1 - 1] == 'K') {
			storerow[j] = r1 - 2;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 2 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 2][c1 + 1] == '.' || boardarr[r1 - 2][c1 + 1] == 'P' || boardarr[r1 - 2][c1 + 1] == 'Q' || boardarr[r1 - 2][c1 + 1] == 'N' || boardarr[r1 - 2][c1 + 1] == 'B' || boardarr[r1 - 2][c1 + 1] == 'R' || boardarr[r1 - 2][c1 + 1] == 'K') {

			storerow[j] = r1 - 2;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left
	if (r1 + 2 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 2][c1 - 1] == '.' || boardarr[r1 + 2][c1 - 1] == 'P' || boardarr[r1 + 2][c1 - 1] == 'Q' || boardarr[r1 + 2][c1 - 1] == 'N' || boardarr[r1 + 2][c1 - 1] == 'B' || boardarr[r1 + 2][c1 - 1] == 'R' || boardarr[r1 + 2][c1 - 1] == 'K') {

			storerow[j] = r1 + 2;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 2 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 2][c1 + 1] == '.' || boardarr[r1 + 2][c1 + 1] == 'P' || boardarr[r1 + 2][c1 + 1] == 'Q' || boardarr[r1 + 2][c1 + 1] == 'N' || boardarr[r1 + 2][c1 + 1] == 'B' || boardarr[r1 + 2][c1 + 1] == 'R' || boardarr[r1 + 2][c1 + 1] == 'K') {

			storerow[j] = r1 + 2;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//left up

	if (r1 - 1 >= 0 && c1 - 2  >= 0) {

		if (boardarr[r1 - 1][c1 - 2] == '.' || boardarr[r1 - 1][c1 - 2] == 'P' || boardarr[r1 - 1][c1 - 2] == 'Q' || boardarr[r1 - 1][c1 - 2] == 'N' || boardarr[r1 - 1][c1 - 2] == 'B' || boardarr[r1 - 1][c1 - 2] == 'R' || boardarr[r1 - 1][c1 - 2] == 'K') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 - 2;
			j++;

		}
	}

	//left down

	if (r1 + 1 <= 7 && c1 - 2 >= 0) {

		if (boardarr[r1 + 1][c1 - 2] == '.' || boardarr[r1 +1][c1 - 2] == 'P' || boardarr[r1 + 1][c1 - 2] == 'Q' || boardarr[r1 +1][c1 - 2] == 'N' || boardarr[r1 +1][c1 - 2] == 'B' || boardarr[r1 + 1][c1 - 2] == 'R' || boardarr[r1 + 1][c1 - 2] == 'K') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 2;
			j++;

		}
	}

	//right up

	if (r1 - 1 >= 0 && c1 +2 <=7) {

		if (boardarr[r1 - 1][c1 + 2] == '.' || boardarr[r1 - 1][c1 +2] == 'P' || boardarr[r1 - 1][c1 +2] == 'Q' || boardarr[r1 - 1][c1 + 2] == 'N' || boardarr[r1 - 1][c1 + 2] == 'B' || boardarr[r1 - 1][c1 + 2] == 'R' || boardarr[r1 - 1][c1 + 2] == 'K') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 2;
			j++;

		}
	}

	//right down

	if (r1 + 1 <= 7 && c1 + 2 <= 7) {

		if (boardarr[r1 + 1][c1 + 2] == '.' || boardarr[r1 + 1][c1 + 2] == 'P' || boardarr[r1 + 1][c1 + 2] == 'Q' || boardarr[r1 + 1][c1 + 2] == 'N' || boardarr[r1 + 1 ][c1 + 2] == 'B' || boardarr[r1 +1][c1 + 2] == 'R' || boardarr[r1 + 1][c1 + 2] == 'K') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 2;
			j++;

		}
	}

	

	int storeindex = j;

	/*

	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}

	*/





	return storeindex;




}


//-----(=------------------ knight /  horse  ---- player 2 ------------)

int horse_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int j = 0;

	//up left

	if (r1 - 2 >= 0 && c1 - 1 >= 0) {

		if (boardarr[r1 - 2][c1 - 1] == '.' || boardarr[r1 - 2][c1 - 1] == 'p' || boardarr[r1 - 2][c1 - 1] == 'q' || boardarr[r1 - 2][c1 - 1] == 'n' || boardarr[r1 - 2][c1 - 1] == 'b' || boardarr[r1 - 2][c1 - 1] == 'r' || boardarr[r1 - 2][c1 - 1] == 'k') {
			storerow[j] = r1 - 2;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//up right

	if (r1 - 2 >= 0 && c1 + 1 <= 7) {

		if (boardarr[r1 - 2][c1 + 1] == '.' || boardarr[r1 - 2][c1 + 1] == 'p' || boardarr[r1 - 2][c1 + 1] == 'q' || boardarr[r1 - 2][c1 + 1] == 'n' || boardarr[r1 - 2][c1 + 1] == 'b' || boardarr[r1 - 2][c1 + 1] == 'r' || boardarr[r1 - 2][c1 + 1] == 'k') {

			storerow[j] = r1 - 2;
			storecol[j] = c1 + 1;
			j++;
		}
	}

	//down left
	if (r1 + 2 <= 7 && c1 - 1 >= 0) {

		if (boardarr[r1 + 2][c1 - 1] == '.' || boardarr[r1 + 2][c1 - 1] == 'p' || boardarr[r1 + 2][c1 - 1] == 'q' || boardarr[r1 + 2][c1 - 1] == 'n' || boardarr[r1 + 2][c1 - 1] == 'b' || boardarr[r1 + 2][c1 - 1] == 'r' || boardarr[r1 + 2][c1 - 1] == 'k') {

			storerow[j] = r1 + 2;
			storecol[j] = c1 - 1;
			j++;
		}
	}

	//down right

	if (r1 + 2 <= 7 && c1 + 1 <= 7) {

		if (boardarr[r1 + 2][c1 + 1] == '.' || boardarr[r1 + 2][c1 + 1] == 'p' || boardarr[r1 + 2][c1 + 1] == 'q' || boardarr[r1 + 2][c1 + 1] == ' n' || boardarr[r1 + 2][c1 + 1] == 'b' || boardarr[r1 + 2][c1 + 1] == 'r' || boardarr[r1 + 2][c1 + 1] == 'k') {

			storerow[j] = r1 + 2;
			storecol[j] = c1 + 1;
			j++;

		}
	}

	//left up

	if (r1 - 1 >= 0 && c1 - 2 >= 0) {

		if (boardarr[r1 - 1][c1 - 2] == '.' || boardarr[r1 - 1][c1 - 2] == 'p' || boardarr[r1 - 1][c1 - 2] == 'q' || boardarr[r1 - 1][c1 - 2] == 'n' || boardarr[r1 - 1][c1 - 2] == 'b' || boardarr[r1 - 1][c1 - 2] == 'r' || boardarr[r1 - 1][c1 - 2] == 'k') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 - 2;
			j++;

		}
	}

	//left down

	if (r1 + 1 <= 7 && c1 - 2 >= 0) {

		if (boardarr[r1 + 1][c1 - 2] == '.' || boardarr[r1 + 1][c1 - 2] == 'p' || boardarr[r1 + 1][c1 - 2] == 'q' || boardarr[r1 + 1][c1 - 2] == 'n' || boardarr[r1 + 1][c1 - 2] == 'b' || boardarr[r1 + 1][c1 - 2] == 'r' || boardarr[r1 + 1][c1 - 2] == 'k') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 - 2;
			j++;

		}
	}

	//right up

	if (r1 - 1 >= 0 && c1 + 2 <= 7) {

		if (boardarr[r1 - 1][c1 + 2] == '.' || boardarr[r1 - 1][c1 + 2] == 'p' || boardarr[r1 - 1][c1 + 2] == 'q' || boardarr[r1 - 1][c1 + 2] == 'n' || boardarr[r1 - 1][c1 + 2] == 'b' || boardarr[r1 - 1][c1 + 2] == 'r' || boardarr[r1 - 1][c1 + 2] == 'k') {

			storerow[j] = r1 - 1;
			storecol[j] = c1 + 2;
			j++;

		}
	}

	//right down

	if (r1 + 1 <= 7 && c1 + 2 <= 7) {

		if (boardarr[r1 + 1][c1 + 2] == '.' || boardarr[r1 + 1][c1 + 2] == 'p' || boardarr[r1 + 1][c1 + 2] == 'q' || boardarr[r1 + 1][c1 + 2] == 'n' || boardarr[r1 + 1][c1 + 2] == 'b' || boardarr[r1 + 1][c1 + 2] == 'r' || boardarr[r1 + 1][c1 + 2] == 'k') {

			storerow[j] = r1 + 1;
			storecol[j] = c1 + 2;
			j++;

		}
	}



	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}

	*/





	return storeindex;




}








//---------((______ Bishop player 2 _____))--------

int bishop_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	bool checklowerleftdiagonal = false;
	bool checkupperleftdiagonal = false;
	bool checkupperrightdiagonal = false;
	bool checklowerrightdiagonal = false;

	int i = 1;
	int j = 0;


	while (true) {

		/// checkupperleftdiagonal

		if (!checkupperleftdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 - i >= 0) {

				if (boardarr[r1 - i][c1 - i] != 'P' && boardarr[r1 - i][c1 - i] != 'Q' && boardarr[r1 - i][c1 - i] != 'R' && boardarr[r1 - i][c1 - i] != 'B' && boardarr[r1 - i][c1 - i] != 'K' && boardarr[r1 - i][c1 - i] != 'N') {

					if (boardarr[r1 - i][c1 - i] == '.' || boardarr[r1 - i][c1 - i] == 'p' || boardarr[r1 - i][c1 - i] == 'q' || boardarr[r1 - i][c1 - i] == 'r' || boardarr[r1 - i][c1 - i] == 'b' || boardarr[r1 - i][c1 - i] == 'k' || boardarr[r1 - i][c1 - i] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 - i][c1 - i] == 'p' || boardarr[r1 - i][c1 - i] == 'q' || boardarr[r1 - i][c1 - i] == 'r' || boardarr[r1 - i][c1 - i] == 'b' || boardarr[r1 - i][c1 - i] == 'k' || boardarr[r1 - i][c1 - i] == 'n') {

							checkupperleftdiagonal = true;
						}

					}


				}
				else {
					checkupperleftdiagonal = true;
				}

			}
			else {
				checkupperleftdiagonal = true;
			}



		}

		//---checklowerleftdiagonal

		if (!checklowerleftdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 - i >= 0) {

				if (boardarr[r1 + i][c1 - i] != 'P' && boardarr[r1 + i][c1 - i] != 'Q' && boardarr[r1 + i][c1 - i] != 'R' && boardarr[r1 + i][c1 - i] != 'B' && boardarr[r1 + i][c1 - i] != 'K' && boardarr[r1 + i][c1 - i] != 'N') {

					if (boardarr[r1 + i][c1 - i] == '.' || boardarr[r1 + i][c1 - i] == 'p' || boardarr[r1 + i][c1 - i] == 'q' || boardarr[r1 + i][c1 - i] == 'r' || boardarr[r1 + i][c1 - i] == 'b' || boardarr[r1 + i][c1 - i] == 'k' || boardarr[r1 + i][c1 - i] == 'n') {

						storerow[j] = r1 + i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 + i][c1 - i] == 'p' || boardarr[r1 + i][c1 - i] == 'q' || boardarr[r1 + i][c1 - i] == 'r' || boardarr[r1 + i][c1 - i] == 'b' || boardarr[r1 + i][c1 - i] == 'k' || boardarr[r1 + i][c1 - i] == 'n') {

							checklowerleftdiagonal = true;
						}

					}


				}
				else {
					checklowerleftdiagonal = true;
				}

			}
			else {
				checklowerleftdiagonal = true;
			}



		}

		/// checkupperrightdiagonal

		if (!checkupperrightdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 + i <= 7) {

				if (boardarr[r1 - i][c1 + i] != 'P' && boardarr[r1 - i][c1 + i] != 'Q' && boardarr[r1 - i][c1 + i] != 'R' && boardarr[r1 - i][c1 + i] != 'B' && boardarr[r1 - i][c1 + i] != 'K' && boardarr[r1 - i][c1 + i] != 'N') {

					if (boardarr[r1 - i][c1 + i] == '.' || boardarr[r1 - i][c1 + i] == 'p' || boardarr[r1 - i][c1 + i] == 'q' || boardarr[r1 - i][c1 + i] == 'r' || boardarr[r1 - i][c1 + i] == 'b' || boardarr[r1 - i][c1 + i] == 'k' || boardarr[r1 - i][c1 + i] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 - i][c1 + i] == 'p' || boardarr[r1 - i][c1 + i] == 'q' || boardarr[r1 - i][c1 + i] == 'r' || boardarr[r1 - i][c1 + i] == 'b' || boardarr[r1 - i][c1 + i] == 'k' || boardarr[r1 - i][c1 + i] == 'n') {

							checkupperrightdiagonal = true;
						}

					}


				}
				else {
					checkupperrightdiagonal = true;
				}

			}
			else {
				checkupperrightdiagonal = true;
			}



		}


		//---checklowerrightdiagonal

		if (!checklowerrightdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 + i <= 7) {

				if (boardarr[r1 + i][c1 + i] != 'P' && boardarr[r1 + i][c1 + i] != 'Q' && boardarr[r1 + i][c1 + i] != 'R' && boardarr[r1 + i][c1 + i] != 'B' && boardarr[r1 + i][c1 + i] != 'K' && boardarr[r1 + i][c1 + i] != 'N') {

					if (boardarr[r1 + i][c1 + i] == '.' || boardarr[r1 + i][c1 + i] == 'p' || boardarr[r1 + i][c1 + i] == 'q' || boardarr[r1 + i][c1 + i] == 'r' || boardarr[r1 + i][c1 + i] == 'b' || boardarr[r1 + i][c1 + i] == 'k' || boardarr[r1 + i][c1 + i] == 'n') {

						storerow[j] = r1 + i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 + i][c1 + i] == 'p' || boardarr[r1 + i][c1 + i] == 'q' || boardarr[r1 + i][c1 + i] == 'r' || boardarr[r1 + i][c1 + i] == 'b' || boardarr[r1 + i][c1 + i] == 'k' || boardarr[r1 + i][c1 + i] == 'n') {

							checklowerrightdiagonal = true;
						}

					}


				}
				else {
					checklowerrightdiagonal = true;
				}

			}
			else {
				checklowerrightdiagonal = true;
			}



		}





		if (checkupperrightdiagonal == true && checklowerrightdiagonal == true && checkupperleftdiagonal == true && checklowerleftdiagonal == true) {

			break;
		}

		i++;



	}



	int storeindex = j;

	/*
	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}
	*/






	return storeindex;


}

//-------------------- palyer 1 bishop move-----

int bishop_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	bool checklowerleftdiagonal = false;
	bool checkupperleftdiagonal = false;
	bool checkupperrightdiagonal = false;
	bool checklowerrightdiagonal = false;

	int i = 1;
	int j = 0;


	while (true) {

		/// checkupperleftdiagonal

		if (!checkupperleftdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 - i >= 0) {

				if (boardarr[r1 - i][c1 - i] != 'p' && boardarr[r1 - i][c1 - i] != 'q' && boardarr[r1 - i][c1 - i] != 'r' && boardarr[r1 - i][c1 - i] != 'b' && boardarr[r1 - i][c1 - i] != 'k' && boardarr[r1 - i][c1 - i] != 'n') {

					if (boardarr[r1 - i][c1 - i] == '.' || boardarr[r1 - i][c1 - i] == 'P' || boardarr[r1 - i][c1 - i] == 'Q' || boardarr[r1 - i][c1 - i] == 'R' || boardarr[r1 - i][c1 - i] == 'B' || boardarr[r1 - i][c1 - i] == 'K' || boardarr[r1 - i][c1 - i] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 - i][c1 - i] == 'P' || boardarr[r1 - i][c1 - i] == 'Q' || boardarr[r1 - i][c1 - i] == 'R' || boardarr[r1 - i][c1 - i] == 'B' || boardarr[r1 - i][c1 - i] == 'K' || boardarr[r1 - i][c1 - i] == 'N') {

							checkupperleftdiagonal = true;
						}

					}


				}
				else {
					checkupperleftdiagonal = true;
				}

			}
			else {
				checkupperleftdiagonal = true;
			}



		}

		//---checklowerleftdiagonal

		if (!checklowerleftdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 - i >= 0) {

				if (boardarr[r1 + i][c1 - i] != 'p' && boardarr[r1 + i][c1 - i] != 'q' && boardarr[r1 + i][c1 - i] != 'r' && boardarr[r1 + i][c1 - i] != 'b' && boardarr[r1 + i][c1 - i] != 'k' && boardarr[r1 + i][c1 - i] != 'n') {

					if (boardarr[r1 + i][c1 - i] == '.' || boardarr[r1 + i][c1 - i] == 'P' || boardarr[r1 + i][c1 - i] == 'Q' || boardarr[r1 + i][c1 - i] == 'R' || boardarr[r1 + i][c1 - i] == 'B' || boardarr[r1 + i][c1 - i] == 'K' || boardarr[r1 + i][c1 - i] == 'N') {

						storerow[j] = r1 + i;
						storecol[j] = c1 - i;
						j++;
						if (boardarr[r1 + i][c1 - i] == 'P' || boardarr[r1 + i][c1 - i] == 'Q' || boardarr[r1 + i][c1 - i] == 'R' || boardarr[r1 + i][c1 - i] == 'B' || boardarr[r1 + i][c1 - i] == 'K' || boardarr[r1 + i][c1 - i] == 'N') {

							checklowerleftdiagonal = true;
						}

					}


				}
				else {
					checklowerleftdiagonal = true;
				}

			}
			else {
				checklowerleftdiagonal = true;
			}



		}

		/// checkupperrightdiagonal

		if (!checkupperrightdiagonal) {

			int subcheck1 = false;

			if ((r1 - i) >= 0 && c1 + i <= 7) {

				if (boardarr[r1 - i][c1 + i] != 'p' && boardarr[r1 - i][c1 + i] != 'q' && boardarr[r1 - i][c1 + i] != 'r' && boardarr[r1 - i][c1 + i] != 'b' && boardarr[r1 - i][c1 + i] != 'k' && boardarr[r1 - i][c1 + i] != 'n') {

					if (boardarr[r1 - i][c1 + i] == '.' || boardarr[r1 - i][c1 + i] == 'P' || boardarr[r1 - i][c1 + i] == 'Q' || boardarr[r1 - i][c1 + i] == 'R' || boardarr[r1 - i][c1 + i] == 'B' || boardarr[r1 - i][c1 + i] == 'K' || boardarr[r1 - i][c1 + i] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 - i][c1 + i] == 'P' || boardarr[r1 - i][c1 + i] == 'Q' || boardarr[r1 - i][c1 + i] == 'R' || boardarr[r1 - i][c1 + i] == 'B' || boardarr[r1 - i][c1 + i] == 'K' || boardarr[r1 - i][c1 + i] == 'N') {

							checkupperrightdiagonal = true;
						}

					}


				}
				else {
					checkupperrightdiagonal = true;
				}

			}
			else {
				checkupperrightdiagonal = true;
			}



		}


		//---checklowerrightdiagonal

		if (!checklowerrightdiagonal) {

			int subcheck1 = false;

			if ((r1 + i) <= 7 && c1 + i <= 7) {

				if (boardarr[r1 + i][c1 + i] != 'p' && boardarr[r1 + i][c1 + i] != 'q' && boardarr[r1 + i][c1 + i] != 'r' && boardarr[r1 + i][c1 + i] != 'b' && boardarr[r1 + i][c1 + i] != 'k' && boardarr[r1 + i][c1 + i] != 'n') {

					if (boardarr[r1 + i][c1 + i] == '.' || boardarr[r1 + i][c1 + i] == 'P' || boardarr[r1 + i][c1 + i] == 'Q' || boardarr[r1 + i][c1 + i] == 'R' || boardarr[r1 + i][c1 + i] == 'B' || boardarr[r1 + i][c1 + i] == 'K' || boardarr[r1 + i][c1 + i] == 'N') {

						storerow[j] = r1 + i;
						storecol[j] = c1 + i;
						j++;
						if (boardarr[r1 + i][c1 + i] == 'P' || boardarr[r1 + i][c1 + i] == 'Q' || boardarr[r1 + i][c1 + i] == 'R' || boardarr[r1 + i][c1 + i] == 'B' || boardarr[r1 + i][c1 + i] == 'K' || boardarr[r1 + i][c1 + i] == 'N') {

							checklowerrightdiagonal = true;
						}

					}


				}
				else {
					checklowerrightdiagonal = true;
				}

			}
			else {
				checklowerrightdiagonal = true;
			}



		}





		if (checkupperrightdiagonal == true && checklowerrightdiagonal == true && checkupperleftdiagonal == true && checklowerleftdiagonal == true) {

			break;
		}

		i++;



	}



	int storeindex = j;

	/*

	if (storeindex != 0) {

		cout << " Your Valid moves are : ";

		for (int k = 0; k < j; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;

	}

	else {

		cout << " You Can not Select this Cell  " << endl;

	}

	*/





	return storeindex;


}






//----------(--castle---OR Rook----) player1

int rook_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	bool checkup = false;
	bool checkdown = false;
	bool checkleft = false;
	bool checkright = false;

	int i = 1;
	int j = 0;


	while (true) {
		//UP
		if (!checkup) {

			int subcheck1 = false;

			if ((r1 - i) >= 0) {

				if (boardarr[r1 - i][c1] != 'p' && boardarr[r1 - i][c1] != 'q' && boardarr[r1 - i][c1] != 'r' && boardarr[r1 - i][c1] != 'b' && boardarr[r1 - i][c1] != 'k' && boardarr[r1 - i][c1] != 'n') {

					if (boardarr[r1 - i][c1] == '.' || boardarr[r1 - i][c1] == 'P' || boardarr[r1 - i][c1] == 'Q' || boardarr[r1 - i][c1] == 'R' || boardarr[r1 - i][c1] == 'B' || boardarr[r1 - i][c1] == 'K' || boardarr[r1 - i][c1] == 'N') {

						storerow[j] = r1 - i;
						storecol[j] = c1;
						j++;
						if (boardarr[r1 - i][c1] == 'P' || boardarr[r1 - i][c1] == 'Q' || boardarr[r1 - i][c1] == 'R' || boardarr[r1 - i][c1] == 'B' || boardarr[r1 - i][c1] == 'K' || boardarr[r1 - i][c1] == 'N') {

							checkup = true;
						}

					}


				}
				else {
					checkup = true;
				}

			}
			else {
				checkup = true;
			}



		}

		//down

		if (!checkdown) {

			if (r1 + i <= 7) {

				if (boardarr[r1 + i][c1] != 'p' && boardarr[r1 + i][c1] != 'q' && boardarr[r1 + i][c1] != 'r' && boardarr[r1 + i][c1] != 'b' && boardarr[r1 + i][c1] != 'k' && boardarr[r1 + i][c1] != 'n') {

					if (boardarr[r1 + i][c1] == '.' || boardarr[r1 + i][c1] == 'P' || boardarr[r1 + i][c1] == 'Q' || boardarr[r1 + i][c1] == 'R' || boardarr[r1 + i][c1] == 'B' || boardarr[r1 + i][c1] == 'K' || boardarr[r1 + i][c1] == 'N') {

						storerow[j] = r1 + i;

						storecol[j] = c1;
						j++;

						if (boardarr[r1 + i][c1] == 'P' || boardarr[r1 + i][c1] == 'Q' || boardarr[r1 + i][c1] == 'R' || boardarr[r1 + i][c1] == 'B' || boardarr[r1 + i][c1] == 'K' || boardarr[r1 + i][c1] == 'N') {

							checkdown = true;
						}
					}
				}
				else {
					checkdown = true;
				}


			}
			else {
				checkdown = true;
			}

		}


		//left

		if (!checkleft) {

			if (c1 - i >= 0) {

				if (boardarr[r1][c1 - i] != 'p' && boardarr[r1][c1 - i] != 'q' && boardarr[r1][c1 - i] != 'r' && boardarr[r1][c1 - i] != 'b' && boardarr[r1][c1 - i] != 'k' && boardarr[r1][c1 - i] != 'n') {

					if (boardarr[r1][c1 - i] == '.' || boardarr[r1][c1 - i] == 'P' || boardarr[r1][c1 - i] == 'Q' || boardarr[r1][c1 - i] == 'R' || boardarr[r1][c1 - i] == 'B' || boardarr[r1][c1 - i] == 'K' || boardarr[r1][c1 - i] == 'N') {

						storerow[j] = r1;
						storecol[j] = c1 - i;
						j++;

						if (boardarr[r1][c1 - i] == 'P' || boardarr[r1][c1 - i] == 'Q' || boardarr[r1][c1 - i] == 'R' || boardarr[r1][c1 - i] == 'B' || boardarr[r1][c1 - i] == 'K' || boardarr[r1][c1 - i] == 'N') {
							checkleft = true;
						}
					}

				}
				else {
					checkleft = true;
				}
			}
			else {
				checkleft = true;
			}


		}

		//right

		if (!checkright) {

			if (c1 + i < 8) {

				if (boardarr[r1][c1 + i] != 'p' && boardarr[r1][c1 + i] != 'q' && boardarr[r1][c1 + i] != 'r' && boardarr[r1][c1 + i] != 'b' && boardarr[r1][c1 + i] != 'k' && boardarr[r1][c1 + i] != 'n') {

					if (boardarr[r1][c1 + i] == '.' || boardarr[r1][c1 + i] == 'P' || boardarr[r1][c1 + i] == 'Q' || boardarr[r1][c1 + i] == 'R' || boardarr[r1][c1 + i] == 'B' || boardarr[r1][c1 + i] == 'K' || boardarr[r1][c1 + i] == 'N') {

						storerow[j] = r1;
						storecol[j] = c1 + i;
						j++;
					}
					if (boardarr[r1][c1 + i] == 'P' || boardarr[r1][c1 + i] == 'Q' || boardarr[r1][c1 + i] == 'R' || boardarr[r1][c1 + i] == 'B' || boardarr[r1][c1 + i] == 'K' || boardarr[r1][c1 + i] == 'N') {

						checkright = true;
					}

				}
				else {
					checkright = true;
				}


			}
			else {
				checkright = true;
			}


		}

		if (checkup == true && checkdown == true && checkleft == true && checkright == true) {

			break;
		}

		i++;
	}
	int storeindex = j;

	/*if (i != 0) {
		cout << " Your Valid moves are : ";
		for (int k = 0; k < i; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;
	}
	
	if (storeindex == 0) {
		cout << " No Valid moves for this cell " << endl;;
	}
	*/







	return storeindex;


}

//---==     ----------   rook move player 2 ----------------------------------------

int rook_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	bool checkup = false;
	bool checkdown = false;
	bool checkleft = false;
	bool checkright = false;

	int i = 1;
	int j = 0;


	while (true) {
		//UP
		if (!checkup) {

			int subcheck1 = false;

			if ((r1 - i) >= 0) {

				if (boardarr[r1 - i][c1] != 'P' && boardarr[r1 - i][c1] != 'Q' && boardarr[r1 - i][c1] != 'R' && boardarr[r1 - i][c1] != 'B' && boardarr[r1 - i][c1] != 'K' && boardarr[r1 - i][c1] != 'N') {

					if (boardarr[r1 - i][c1] == '.' || boardarr[r1 - i][c1] == 'p' || boardarr[r1 - i][c1] == 'q' || boardarr[r1 - i][c1] == 'r' || boardarr[r1 - i][c1] == 'b' || boardarr[r1 - i][c1] == 'k' || boardarr[r1 - i][c1] == 'n') {

						storerow[j] = r1 - i;
						storecol[j] = c1;
						j++;
						if (boardarr[r1 - i][c1] == 'p' || boardarr[r1 - i][c1] == 'q' || boardarr[r1 - i][c1] == 'r' || boardarr[r1 - i][c1] == 'b' || boardarr[r1 - i][c1] == 'k' || boardarr[r1 - i][c1] == 'n') {

							checkup = true;
						}

					}


				}
				else {
					checkup = true;
				}

			}
			else {
				checkup = true;
			}



		}

		//down

		if (!checkdown) {

			if (r1 + i <= 7) {

				if (boardarr[r1 + i][c1] != 'P' && boardarr[r1 + i][c1] != 'Q' && boardarr[r1 + i][c1] != 'R' && boardarr[r1 + i][c1] != 'B' && boardarr[r1 + i][c1] != 'K' && boardarr[r1 + i][c1] != 'N') {

					if (boardarr[r1 + i][c1] == '.' || boardarr[r1 + i][c1] == 'p' || boardarr[r1 + i][c1] == 'q' || boardarr[r1 + i][c1] == 'r' || boardarr[r1 + i][c1] == 'b' || boardarr[r1 + i][c1] == 'k' || boardarr[r1 + i][c1] == 'n') {

						storerow[j] = r1 + i;

						storecol[j] = c1;
						j++;

						if (boardarr[r1 + i][c1] == 'p' || boardarr[r1 + i][c1] == 'q' || boardarr[r1 + i][c1] == 'r' || boardarr[r1 + i][c1] == 'b' || boardarr[r1 + i][c1] == 'k' || boardarr[r1 + i][c1] == 'n') {

							checkdown = true;
						}
					}
				}
				else {
					checkdown = true;
				}


			}
			else {
				checkdown = true;
			}

		}


		//left

		if (!checkleft) {

			if (c1 - i >= 0) {

				if (boardarr[r1][c1 - i] != 'P' && boardarr[r1][c1 - i] != 'Q' && boardarr[r1][c1 - i] != 'R' && boardarr[r1][c1 - i] != 'B' && boardarr[r1][c1 - i] != 'K' && boardarr[r1][c1 - i] != 'N') {

					if (boardarr[r1][c1 - i] == '.' || boardarr[r1][c1 - i] == 'p' || boardarr[r1][c1 - i] == 'q' || boardarr[r1][c1 - i] == 'r' || boardarr[r1][c1 - i] == 'b' || boardarr[r1][c1 - i] == 'k' || boardarr[r1][c1 - i] == 'n') {

						storerow[j] = r1;
						storecol[j] = c1 - i;
						j++;

						if (boardarr[r1][c1 - i] == 'p' || boardarr[r1][c1 - i] == 'q' || boardarr[r1][c1 - i] == 'r' || boardarr[r1][c1 - i] == 'b' || boardarr[r1][c1 - i] == 'k' || boardarr[r1][c1 - i] == 'n') {
							checkleft = true;
						}
					}

				}
				else {
					checkleft = true;
				}
			}
			else {
				checkleft = true;
			}


		}

		//right

		if (!checkright) {

			if (c1 + i < 8) {

				if (boardarr[r1][c1 + i] != 'P' && boardarr[r1][c1 + i] != 'Q' && boardarr[r1][c1 + i] != 'R' && boardarr[r1][c1 + i] != 'B' && boardarr[r1][c1 + i] != 'K' && boardarr[r1][c1 + i] != 'N') {

					if (boardarr[r1][c1 + i] == '.' || boardarr[r1][c1 + i] == 'p' || boardarr[r1][c1 + i] == 'q' || boardarr[r1][c1 + i] == 'r' || boardarr[r1][c1 + i] == 'b' || boardarr[r1][c1 + i] == 'k' || boardarr[r1][c1 + i] == 'n') {

						storerow[j] = r1;
						storecol[j] = c1 + i;
						j++;
					}
					if (boardarr[r1][c1 + i] == 'p' || boardarr[r1][c1 + i] == 'q' || boardarr[r1][c1 + i] == 'r' || boardarr[r1][c1 + i] == 'b' || boardarr[r1][c1 + i] == 'k' || boardarr[r1][c1 + i] == 'n') {

						checkright = true;
					}

				}
				else {
					checkright = true;
				}


			}
			else {
				checkright = true;
			}


		}

		if (checkup == true && checkdown == true && checkleft == true && checkright == true) {

			break;
		}

		i++;
	}
	int storeindex = j;

	/*if (i != 0) {
		cout << " Your Valid moves are : ";
		for (int k = 0; k < i; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;
	}
	
	if (storeindex == 0) {
		cout << " No Valid moves for this cell " << endl;;
	}
	*/

	return storeindex;


}



//--(( -- ( p move)player1 -- ))

int pawan_move_player1(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int i = 0;



	int uprow = r1 - 1;
	int upcol = c1;

	int doubleuprow = r1 - 2;
	int doubleupcol = c1;

	int diagonalrightrow = r1 - 1;
	int diagonalrightcol = c1 + 1;

	int diagonalleftrow = r1 - 1;
	int diagonalleftcol = c1 - 1;


	if (boardarr[r1][c1] == 'p') {

		if (r1 == 6) {

			if ((boardarr[uprow][upcol] == '.') && (uprow <= 7 && upcol <= 7)) {

				storerow[i] = uprow;
				storecol[i] = upcol;
			
				i++;
			}

			if ((boardarr[doubleuprow][doubleupcol] == '.') && (doubleuprow <= 7 && doubleupcol <= 7)) {

				storerow[i] = doubleuprow;
				storecol[i] = doubleupcol;
				i++;

			}

			if ((boardarr[diagonalrightrow][diagonalrightcol] == 'P' || boardarr[diagonalrightrow][diagonalrightcol] == 'Q' || boardarr[diagonalrightrow][diagonalrightcol] == 'R' || boardarr[diagonalrightrow][diagonalrightcol] == 'K' || boardarr[diagonalrightrow][diagonalrightcol] == 'N' || boardarr[diagonalrightrow][diagonalrightcol] == 'B') && (diagonalrightrow <= 7 && diagonalrightcol <= 7)) {

				storerow[i] = diagonalrightrow;
				storecol[i] = diagonalrightcol;
				i++;
			}

			if ((boardarr[diagonalleftrow][diagonalleftcol] == 'P' || boardarr[diagonalleftrow][diagonalleftcol] == 'Q' || boardarr[diagonalleftrow][diagonalleftcol] == 'R' || boardarr[diagonalleftrow][diagonalrightcol] == 'K' || boardarr[diagonalleftrow][diagonalleftcol] == 'N' || boardarr[diagonalleftrow][diagonalleftcol] == 'B') && (diagonalleftrow <= 7 && diagonalleftcol >= 0)) {

				storerow[i] = diagonalleftrow;
				storecol[i] = diagonalleftcol;
				i++;

			}

		}

		else {

			if ((boardarr[uprow][upcol] == '.') && (uprow <= 7 && upcol <= 7)) {

				storerow[i] = uprow;
				storecol[i] = upcol;
				i++;

			}

			if ((boardarr[diagonalrightrow][diagonalrightcol] == 'P' || boardarr[diagonalrightrow][diagonalrightcol] == 'Q' || boardarr[diagonalrightrow][diagonalrightcol] == 'R' || boardarr[diagonalrightrow][diagonalrightcol] == 'K' || boardarr[diagonalrightrow][diagonalrightcol] == 'N' || boardarr[diagonalrightrow][diagonalrightcol] == 'B') && (diagonalrightrow <= 7 && diagonalrightcol <= 7)) {

				storerow[i] = diagonalrightrow;
				storecol[i] = diagonalrightcol;
				i++;
			}

			if ((boardarr[diagonalleftrow][diagonalleftcol] == 'P' || boardarr[diagonalleftrow][diagonalleftcol] == 'Q' || boardarr[diagonalleftrow][diagonalleftcol] == 'R' || boardarr[diagonalleftrow][diagonalrightcol] == 'K' || boardarr[diagonalleftrow][diagonalleftcol] == 'N' || boardarr[diagonalleftrow][diagonalleftcol] == 'B') && (diagonalleftrow <= 7 && diagonalleftcol >= 0)) {

				storerow[i] = diagonalleftrow;
				storecol[i] = diagonalleftcol;
				i++;
			}


		}



	}











	/*if (i != 0) {
		cout << " Your Valid moves are : ";
		for (int k = 0; k < i; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;
	}
	
	if (i == 0) {
		cout << " No Valid moves for this cell " << endl;;
	}
	*/

	return i;

}

///-------------PLAYER 2 PWAN MOVE

int pawan_move_player2(char boardarr[8][8], int r1, int c1, int storerow[100], int storecol[100]) {

	int i = 0;



	int uprow = r1 + 1;
	int upcol = c1;

	int doubleuprow = r1 + 2;
	int doubleupcol = c1;

	int diagonalrightrow = r1 + 1;
	int diagonalrightcol = c1 + 1;

	int diagonalleftrow = r1 + 1;
	int diagonalleftcol = c1 - 1;


	if (boardarr[r1][c1] == 'P') {

		if (r1 == 1) {

			if ((boardarr[uprow][upcol] =='.')&& (uprow<=7 && upcol<=7)) {
				storerow[i] = uprow;
				storecol[i] = upcol;
				i++;
			}

			if ((boardarr[doubleuprow][doubleupcol] == '.') && (doubleuprow <= 7 && doubleupcol <= 7)) {
				storerow[i] = doubleuprow;
				storecol[i] = doubleupcol;
				i++;
			}

			if ((boardarr[diagonalrightrow][diagonalrightcol] == 'p'|| boardarr[diagonalrightrow][diagonalrightcol] == 'q' || boardarr[diagonalrightrow][diagonalrightcol] == 'r' || boardarr[diagonalrightrow][diagonalrightcol] == 'k' || boardarr[diagonalrightrow][diagonalrightcol] == 'n' || boardarr[diagonalrightrow][diagonalrightcol] == 'b') && (diagonalrightrow <= 7 && diagonalrightcol <= 7)) {
				storerow[i] = diagonalrightrow;
				storecol[i] = diagonalrightcol;
				i++;
			}

			if ((boardarr[diagonalleftrow][diagonalleftcol] == 'p' || boardarr[diagonalleftrow][diagonalleftcol] == 'q' || boardarr[diagonalleftrow][diagonalleftcol] == 'r' || boardarr[diagonalleftrow][diagonalleftcol] == 'k' || boardarr[diagonalleftrow][diagonalleftcol] == 'n' || boardarr[diagonalleftrow][diagonalleftcol] == 'b') && (diagonalleftrow <= 7 && diagonalleftcol >=0)) {
				storerow[i] = diagonalleftrow;
				storecol[i] = diagonalleftcol;
				i++;
			}

		}

		else {

			if (boardarr[uprow][upcol] == '.' && (uprow <= 7 && upcol <= 7)) {
				storerow[i] = uprow;
				storecol[i] = upcol;
				i++;
			}

			if ((boardarr[diagonalrightrow][diagonalrightcol] == 'p' || boardarr[diagonalrightrow][diagonalrightcol] == 'q' || boardarr[diagonalrightrow][diagonalrightcol] == 'r' || boardarr[diagonalrightrow][diagonalrightcol] == 'k' || boardarr[diagonalrightrow][diagonalrightcol] == 'n' || boardarr[diagonalrightrow][diagonalrightcol] == 'b') && (diagonalrightrow <= 7 && diagonalrightcol <= 7)) {
				storerow[i] = diagonalrightrow;
				storecol[i] = diagonalrightcol;
				i++;
			}

			if ((boardarr[diagonalleftrow][diagonalleftcol] == 'p' || boardarr[diagonalleftrow][diagonalleftcol] == 'q' || boardarr[diagonalleftrow][diagonalleftcol] == 'r' || boardarr[diagonalleftrow][diagonalleftcol] == 'k' || boardarr[diagonalleftrow][diagonalleftcol] == 'n' || boardarr[diagonalleftrow][diagonalleftcol] == 'b')&& (diagonalleftrow <= 7 && diagonalleftcol >= 0 )) {
				storerow[i] = diagonalleftrow;
				storecol[i] = diagonalleftcol;
				i++;
			}


		}



	}


	/*if (i != 0) {
		cout << " Your Valid moves are : ";
		for (int k = 0; k < i; k++) {

			cout << "( " << storerow[k] << " , " << storecol[k] << " )" << "  ";

		}
		cout << endl;
	}
	
	if(i==0) {
		cout << " No Valid moves for this cell " << endl;;
	}
	*/

	return i;

}


void king_find_player1(char boardarr[8][8], int& row, int& col) {

	bool check = false;

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'k') {

				row = i;
				col = j;
				check = true;
				break;
			}
		}

		if (check == true) {
			break;
		}
	}




}



//--- check test playER 1

bool king_check_player1(char boardarr[8][8]) {

	int row = 0;
	int col = 0;
	bool check = 0;

	int queenrow[64];
	int queencol[64];

	int bishoprow[64];
	int bishopcol[64];

	int knightrow[64];
	int knightcol[64];

	int rookrow[64];
	int rookcol[64];

	int pawnrow[64];
	int pawncol[64];


	king_find_player1(boardarr, row, col);

	//finding player2 spots check

	int q = 0;
	int b = 0;
	int n = 0;
	int p = 0;
	int r = 0;
	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'Q') {

				queenrow[q] = i;
				queencol[q] = j;
				q++;
			}

			if (boardarr[i][j] == 'N') {

				knightrow[n] = i;
				knightcol[n] = j;
				n++;
			}

			if (boardarr[i][j] == 'R') {

				rookrow[r] = i;
				rookcol[r] = j;
				r++;
			}

			if (boardarr[i][j] == 'P') {

				pawnrow[p] = i;
				pawncol[p] = j;
				p++;
			}

			if (boardarr[i][j] == 'B') {

				bishoprow[b] = i;
				bishopcol[b] = j;
				b++;
			}

		}

	}

	//queen

	bool queencheck = false;;
	for (int i = 0; i < q; i++) {

		int storerowqueen[64];
		int storecolqueen[64];

		int r1queen = queenrow[i];
		int c1queen = queencol[i];

		int storequeenindex = queen_move_player2(boardarr, r1queen, c1queen, storerowqueen, storecolqueen);
		system("cls");
		for (int i = 0; i < storequeenindex; i++) {

			int r = storerowqueen[i];
			int c = storecolqueen[i];

			if (boardarr[r][c] == 'k') {

				queencheck = true;

			}

		}

	}

	//bishop

	bool bishopcheck = false;;

	for (int i = 0; i < b; i++) {

		int storerowbishop[64];
		int storecolbishop[64];

		int r1bishop = bishoprow[i];
		int c1bishop = bishopcol[i];

		int storebishopindex = bishop_move_player2(boardarr, r1bishop, c1bishop, storerowbishop, storecolbishop);
		system("cls");
		for (int i = 0; i < storebishopindex; i++) {

			int r = storerowbishop[i];
			int c = storecolbishop[i];

			if (boardarr[r][c] == 'k') {

				bishopcheck = true;

			}

		}

	}

	//pawn

	bool pawncheck = false;;

	for (int i = 0; i < p; i++) {

		
		int r1pawn = pawnrow[i];
		int c1pawn = pawncol[i];

		for (int i = 0; i < p; i++) {
			int r1 = pawnrow[i];
			int c1 = pawncol[i];

			// down-left
			if (r1 + 1 < 8 && c1 - 1 >= 0 && boardarr[r1 + 1][c1 - 1] == 'k') {
				pawncheck = true;
			}
				

			// down-right
			if (r1 + 1 < 8 && c1 + 1 < 8 && boardarr[r1 + 1][c1 + 1] == 'k') {
				pawncheck = true;
			}
				
		}

	}

	//rook

	bool rookcheck = false;;

	for (int i = 0; i < r; i++) {

		int storerowrook[64];
		int storecolrook[64];

		int r1rook = rookrow[i];
		int c1rook = rookcol[i];

		int storerookindex = rook_move_player2(boardarr, r1rook, c1rook, storerowrook, storecolrook);
		system("cls");
		for (int i = 0; i < storerookindex; i++) {

			int r = storerowrook[i];
			int c = storecolrook[i];

			if (boardarr[r][c] == 'k') {

				rookcheck = true;

			}

		}

	}

	//knight/horse

	bool knightcheck = false;;

	for (int i = 0; i < n; i++) {

		int storerowknight[64];
		int storecolknight[64];

		int r1knight = knightrow[i];
		int c1knight = knightcol[i];

		int storeknightindex = horse_move_player2(boardarr, r1knight, c1knight, storerowknight, storecolknight);
		system("cls");
		for (int i = 0; i < storeknightindex; i++) {

			int r = storerowknight[i];
			int c = storecolknight[i];

			if (boardarr[r][c] == 'k') {

				knightcheck = true;

			}

		}

	}


	if (knightcheck == true || rookcheck == true || pawncheck == true || bishopcheck == true || queencheck == true) {

		

		cout << "King is under check " << endl;

		return true;
	}
	else {
		return false;
	}



}

// move temp to check checkmate

bool tempmoveplayer1(char oldboard[8][8], int r, int c,

	int storerow[64], int storecol[64], int index) {

	char a = oldboard[r][c];
	char tempboard[8][8];

	for (int i = 0; i < index; i++) {

		// copy board
		for (int l = 0; l < 8; l++) {
			for (int j = 0; j < 8; j++) {
				tempboard[l][j] = oldboard[l][j];
			}
		}

		int temprow = storerow[i];
		int tempcol = storecol[i];

		char captured = tempboard[temprow][tempcol]; 

		tempboard[temprow][tempcol] = a;
		tempboard[r][c] = '.';

		
		if (!king_check_player1(tempboard)) {
			return false;
		}
	}

	return true;

}


//--check -mate

bool checkmate_player1(char boardarr[8][8], char oldboard[8][8]) {

	/////----old state ,,,,all pieaces movs ,,, 

	

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			oldboard[i][j] = boardarr[i][j];

		}
	}

	int row = 0;
	int col = 0;
	

	int queenrow[64];
	int queencol[64];

	int bishoprow[64];
	int bishopcol[64];

	int knightrow[64];
	int knightcol[64];

	int rookrow[64];
	int rookcol[64];

	int pawnrow[64];
	int pawncol[64];

	int kingrow[64];
	int kingcol[64];




	//finding player1 spots check //64

	int q = 0;
	int b = 0;
	int n = 0;
	int p = 0;
	int r = 0;
	int k = 0;

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'q') {

				queenrow[q] = i;
				queencol[q] = j;
				q++;
			}

			if (boardarr[i][j] == 'n') {

				knightrow[n] = i;
				knightcol[n] = j;
				n++;
			}

			if (boardarr[i][j] == 'r') {

				rookrow[r] = i;
				rookcol[r] = j;
				r++;
			}

			if (boardarr[i][j] == 'p') {

				pawnrow[p] = i;
				pawncol[p] = j;
				p++;
			}

			if (boardarr[i][j] == 'b') {

				bishoprow[b] = i;
				bishopcol[b] = j;
				b++;
			}
			if (boardarr[i][j] == 'k') {

				kingrow[k] = i;
				kingcol[k] = j;
				k++;
			}

		}

	}


	//king

	bool checkmate = true;

	bool kingcheck = false;;
	for (int i = 0; i < k; i++) {

		int storerowking[64];
		int storecolking[64];

		int r1king = kingrow[i];
		int c1king = kingcol[i];

		int storekingindex = king_move_player1(boardarr, r1king, c1king, storerowking, storecolking);
		system("cls");

		if (tempmoveplayer1(oldboard, r1king, c1king, storerowking, storecolking, storekingindex) == false) {
			return false;
			
		}
	}




	//queen

	if (checkmate) {
		bool queencheck = false;;
		for (int i = 0; i < q; i++) {

			int storerowqueen[64];
			int storecolqueen[64];

			int r1queen = queenrow[i];
			int c1queen = queencol[i];

			int storequeenindex = queen_move_player1(boardarr, r1queen, c1queen, storerowqueen, storecolqueen);
			system("cls");

			if (tempmoveplayer1(oldboard, r1queen, c1queen, storerowqueen, storecolqueen, storequeenindex) == false) {
				return false;
				
			}

		}

	}


	//bishop

	if (checkmate) {
		bool bishopcheck = false;;

		for (int i = 0; i < b; i++) {

			int storerowbishop[64];
			int storecolbishop[64];

			int r1bishop = bishoprow[i];
			int c1bishop = bishopcol[i];

			int storebishopindex = bishop_move_player1(boardarr, r1bishop, c1bishop, storerowbishop, storecolbishop);
			system("cls");
			if (tempmoveplayer1(oldboard, r1bishop, c1bishop, storerowbishop, storecolbishop, storebishopindex) == false) {
				return false;
				
			}

		}
	}


	//pawn
	if (checkmate) {
		bool pawncheck = false;;

		for (int i = 0; i < p; i++) {

			int storerowpawn[64];
			int storecolpawn[64];

			int r1pawn = pawnrow[i];
			int c1pawn = pawncol[i];

			int storepawnindex = pawan_move_player1(boardarr, r1pawn, c1pawn, storerowpawn, storecolpawn);
			system("cls");
			if (tempmoveplayer1(oldboard, r1pawn, c1pawn, storerowpawn, storecolpawn, storepawnindex) == false) {
				return false;
				
			}

		}
	}

	if (checkmate) {
		//rook

		bool rookcheck = false;;

		for (int i = 0; i < r; i++) {

			int storerowrook[64];
			int storecolrook[64];

			int r1rook = rookrow[i];
			int c1rook = rookcol[i];

			int storerookindex = rook_move_player1(boardarr, r1rook, c1rook, storerowrook, storecolrook);
			system("cls");
			if (tempmoveplayer1(oldboard, r1rook, c1rook, storerowrook, storecolrook, storerookindex) == false) {
				return false;
				
			}

		}

	}


	if (checkmate) {
		//knight/horse

		bool knightcheck = false;;

		for (int i = 0; i < n; i++) {

			int storerowknight[64];
			int storecolknight[64];

			int r1knight = knightrow[i];
			int c1knight = knightcol[i];

			int storeknightindex = horse_move_player1(boardarr, r1knight, c1knight, storerowknight, storecolknight);
			system("cls");

			if (tempmoveplayer1(oldboard, r1knight, c1knight, storerowknight, storecolknight, storeknightindex) == false) {
				return false;
				
			}

		}
	}







	return true;


}

//--castling_player 1
int castling_player1(char boardarr[8][8], int r1, int c1) {

	if (r1 == 7 && c1 == 0) {

		if (boardarr[r1][c1] == 'r') {

			if (boardarr[7][4] == 'k') {

				for (int i = 1; i < 4; i++) {
					if (boardarr[7][i] != '.') {
						return 0;
					}
				}
				char a = 0;
				cout << "Do do want to castle(y/n) " << endl;
				cin >> a;

				if (a == 'y') {
					boardarr[7][0] = '.';
					boardarr[7][4] = '.';
					boardarr[7][2] = 'k';
					boardarr[7][3] = 'r';
					return 1;
				}
				else {
					return 0;
				}

			}


		}
	}


	if (r1 == 7 && c1 == 7) {
		if (boardarr[r1][c1] == 'r') {

			if (boardarr[7][4] == 'k') {

				for (int i = 6; i > 4; i--) {
					if (boardarr[7][i] != '.') {
						return 0;
					}
				}
				char a = 0;
				cout << "Do do want to castle(y/n) " << endl;
				cin >> a;

				if (a == 'y') {
					boardarr[7][7] = '.';
					boardarr[7][4] = '.';
					boardarr[7][6] = 'k';
					boardarr[7][5] = 'r';
					return 1;
				}
				else {
					return 0;
				}

			}


		}
	}




	return 0;


}





//---------- ---------   p l a y e r 1

void player1(char boardarr[8][8], int r1, int c1, int r2, int c2) {

	char oldboard[8][8];

	int storepawanindex = 0;
	int pawanstorerow[100];
	int pawanstorecol[100];

	int storerookindex = 0;
	int rookstorerow[100];
	int rookstorecol[100];

	int storebishopindex = 0;
	int bishopstorerow[100];
	int bishopstorecol[100];

	int storeknightindex = 0;
	int knightstorerow[100];
	int knightstorecol[100];

	int storekingindex = 0;
	int kingstorerow[100];
	int kingstorecol[100];

	int storequeenindex = 0;
	int queenstorerow[100];
	int queenstorecol[100];

	bool checkmate = true;

	while (checkmate) {

		storepawanindex = 0;
		storerookindex = 0;
		storebishopindex = 0;
		storeknightindex = 0;
		storekingindex = 0;
		storequeenindex = 0;





		bool restartTurn = false;
		

		// --- Piece selection ---

		while (true) {

			setColor(3);
			cout << " Player 1 turn " << endl;

		
			setColor(14);
			cout << "Enter Select Cell : ";
			setColor(7);

			cin >> r1 >> c1;
			
			cout << endl;

			if (boardarr[r1][c1] == 'p') {

				storepawanindex = pawan_move_player1(boardarr, r1, c1, pawanstorerow, pawanstorecol);

				if (storepawanindex > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";

					setColor(10);
					for (int i = 0; i < storepawanindex; i++) {


						
						cout << "( " << pawanstorerow[i] << " , " << pawanstorecol[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
				
					break;
				} 
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}

			else if (boardarr[r1][c1] == 'q') {

				storequeenindex = queen_move_player1(boardarr, r1, c1, queenstorerow, queenstorecol);

				if (storequeenindex > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storequeenindex; i++) {



						cout << "( " <<queenstorerow[i] << " , " << queenstorecol[i] << " )" << " ";

					}

					cout << endl;
					setColor(7);

					break;

				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}

			else if (boardarr[r1][c1] == 'k') {

				storekingindex = king_move_player1(boardarr, r1, c1, kingstorerow, kingstorecol);

				if (storekingindex > 0) { 
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storekingindex; i++) {



						cout << "( " << kingstorerow[i] << " , " << kingstorecol[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}

			else if (boardarr[r1][c1] == 'r') {

				storerookindex = rook_move_player1(boardarr, r1, c1, rookstorerow, rookstorecol);

				if (storerookindex > 0) { 
					setColor(14);
					cout << "Your Valid moves are : ";

					setColor(10);
					for (int i = 0; i < storerookindex; i++) {



						cout << "( " << rookstorerow[i] << " , " << rookstorecol[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					
					
					break;

				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}

			else if (boardarr[r1][c1] == 'n') {

				storeknightindex = horse_move_player1(boardarr, r1, c1, knightstorerow, knightstorecol);

				if (storeknightindex > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storeknightindex; i++) {



						cout << "( " << knightstorerow[i] << " , " << knightstorecol[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					
					break; 
				
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}


			else if (boardarr[r1][c1] == 'b') {

				storebishopindex = bishop_move_player1(boardarr, r1, c1, bishopstorerow, bishopstorecol);

				if (storebishopindex > 0) { 
					setColor(14);
					cout << "Your Valid moves are : ";

					setColor(10);
					for (int i = 0; i < storebishopindex; i++) {



						cout << "( " << bishopstorerow[i] << " , " << bishopstorecol[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
			}
			else {
				cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
			}
		}

		// --- Destination selection ---
		bool moveDone = false;

		while (!moveDone) {
			setColor(14);
			cout << "Enter Destination Cell : ";
			setColor(7);
			cin >> r2 >> c2;

		

			bool valid = false;

			// Pawn
			if (boardarr[r1][c1] == 'p' && storepawanindex > 0) {

				for (int i = 0; i < storepawanindex; i++) {


					if (pawanstorerow[i] == r2 && pawanstorecol[i] == c2) {
						char captured = boardarr[r2][c2];

						if (r2 == 0) {
							int num = 0;;
							cout << endl << " Select (1) bishop (2) queen (3) rook (4) knight : ";
							cin >> num;

							if (num == 1) {
								boardarr[r2][c2] = 'b';
								boardarr[r1][c1] = '.';
							}
							if (num == 2) {
								boardarr[r2][c2] = 'q';
								boardarr[r1][c1] = '.';
							}
							if (num == 3) {
								boardarr[r2][c2] = 'r';
								boardarr[r1][c1] = '.';
							}
							if (num == 4) {

								boardarr[r2][c2] = 'n';
								boardarr[r1][c1] = '.';
							}
						}

						else {
							boardarr[r2][c2] = 'p';
							boardarr[r1][c1] = '.';
						}


						if (king_check_player1(boardarr)) {

							
							boardarr[r1][c1] = 'p';
							boardarr[r2][c2] = captured;

							loadboard(boardarr);

							setColor(1);
							cout << "Move leaves king in check! Restarting turn." << endl;
							setColor(7);

							restartTurn = true;
						}
						
						else {
							checkmate = false;
							moveDone = true;
						}
						valid = true;
						break;
					}
				}
			}

			// Rook

			else if (boardarr[r1][c1] == 'r' && storerookindex > 0) {

				int index = castling_player1( boardarr,  r1,  c1);

				if (index == 0) {

					for (int i = 0; i < storerookindex; i++) {

						if (rookstorerow[i] == r2 && rookstorecol[i] == c2) {

							char captured = boardarr[r2][c2];

							boardarr[r2][c2] = 'r';
							boardarr[r1][c1] = '.';

							if (king_check_player1(boardarr)) {

								boardarr[r1][c1] = 'r';
								boardarr[r2][c2] = captured;

								loadboard(boardarr);
								setColor(1);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restartTurn = true;
							}

							else {
								checkmate = false;
								moveDone = true;
							}
							valid = true;
							break;
						}
					}

				}
				else {
					checkmate = false;
					moveDone = true;
					valid = true;
					break;
				}


				
			}
			// Bishop
			else if (boardarr[r1][c1] == 'b') {
				for (int i = 0; i < storebishopindex; i++) {

					if (bishopstorerow[i] == r2 && bishopstorecol[i] == c2) {

						char captured = boardarr[r2][c2];

						boardarr[r2][c2] = 'b';
						boardarr[r1][c1] = '.';

						if (king_check_player1(boardarr)) {

							boardarr[r2][c2] = 'b';
							boardarr[r1][c1] = captured;
							loadboard(boardarr);
							setColor(1);
							cout << "Move leaves king in check! Restarting turn." << endl;
							setColor(7);
							restartTurn = true;
						}
						
						else {
							checkmate = false;
							moveDone = true;
						}
						valid = true;
						break;
					}
				}
			}
			// Knight
			else if (boardarr[r1][c1] == 'n') {

				for (int i = 0; i < storeknightindex; i++) {

					if (knightstorerow[i] == r2 && knightstorecol[i] == c2) {

						char captured = boardarr[r2][c2];
						boardarr[r2][c2] = 'n';
						boardarr[r1][c1] = '.';

						if (king_check_player1(boardarr)) {
							boardarr[r2][c2] = 'n';
							boardarr[r1][c1] = captured;
							loadboard(boardarr);
							setColor(1);
							cout << "Move leaves king in check! Restarting turn." << endl;
							setColor(7);
							restartTurn = true;
						}
						
						else {
							checkmate = false;
							moveDone = true;
						}
						valid = true;
						break;
					}
				}
			}
			// King
			else if (boardarr[r1][c1] == 'k') {

				for (int i = 0; i < storekingindex; i++) {

					if (kingstorerow[i] == r2 && kingstorecol[i] == c2) {

						char captured = boardarr[r2][c2];
						boardarr[r2][c2] = 'k';
						boardarr[r1][c1] = '.';

						if (king_check_player1(boardarr)) {
							boardarr[r2][c2] = 'k';
							boardarr[r1][c1] = captured;
							loadboard(boardarr);

							setColor(1);
							cout << "Move leaves king in check! Restarting turn." << endl;
							setColor(7);

							restartTurn = true;
						}
						
						else {
							checkmate = false;
							moveDone = true;
						}
						valid = true;
						break;
					}
				}
			}
			// Queen
			else if (boardarr[r1][c1] == 'q') {

				for (int i = 0; i < storequeenindex; i++) {

					if (queenstorerow[i] == r2 && queenstorecol[i] == c2) {

						char captured = boardarr[r2][c2];
						boardarr[r2][c2] = 'q';
						boardarr[r1][c1] = '.';

						if (king_check_player1(boardarr)) {

							boardarr[r2][c2] = 'q';
							boardarr[r1][c1] = captured;
							loadboard(boardarr);
							setColor(1);
							cout << "Move leaves king in check! Restarting turn." << endl;
							setColor(7);
							restartTurn = true;
						}
						
						else {
							checkmate = false;
							moveDone = true;
						}
						valid = true;
						break;
					}
				}
			}

			if (restartTurn) { 
				break;
			}

			if (!valid) { 
				setColor(4);
				cout << "ERROR 405 : YOU CAN NOT SELECT THIS CELL AS A DESTINATION CELL! " << endl; 
				setColor(7);
			}
		}

		if (restartTurn) {

			continue;

		}
		else {
			break;
		}
	}
	




}

void king_find_player2(char boardarr[8][8], int& row, int& col) {

	bool check = false;

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'K') {

				row = i;
				col = j;
				check = true;
				break;
			}
		}

		if (check == true) {
			break;
		}
	}




}



//--- check test playER 2

bool king_check_player2(char boardarr[8][8]) {

	int row = 0;
	int col = 0;
	bool check = 0;

	int queenrow[64];
	int queencol[64];

	int bishoprow[64];
	int bishopcol[64];

	int knightrow[64];
	int knightcol[64];

	int rookrow[64];
	int rookcol[64];

	int pawnrow[64];
	int pawncol[64];


	king_find_player1(boardarr, row, col);

	//finding player2 spots check

	int q = 0;
	int b = 0;
	int n = 0;
	int p = 0;
	int r = 0;
	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'q') {

				queenrow[q] = i;
				queencol[q] = j;
				q++;
			}

			if (boardarr[i][j] == 'n') {

				knightrow[n] = i;
				knightcol[n] = j;
				n++;
			}

			if (boardarr[i][j] == 'r') {

				rookrow[r] = i;
				rookcol[r] = j;
				r++;
			}

			if (boardarr[i][j] == 'p') {

				pawnrow[p] = i;
				pawncol[p] = j;
				p++;
			}

			if (boardarr[i][j] == 'b') {

				bishoprow[b] = i;
				bishopcol[b] = j;
				b++;
			}

		}

	}

	//queen

	bool queencheck = false;;
	for (int i = 0; i < q; i++) {

		int storerowqueen[64];
		int storecolqueen[64];

		int r1queen = queenrow[i];
		int c1queen = queencol[i];

		int storequeenindex = queen_move_player1(boardarr, r1queen, c1queen, storerowqueen, storecolqueen);
		system("cls");
		for (int i = 0; i < storequeenindex; i++) {

			int r = storerowqueen[i];
			int c = storecolqueen[i];

			if (boardarr[r][c] == 'K') {

				queencheck = true;

			}

		}

	}

	//bishop

	bool bishopcheck = false;;

	for (int i = 0; i < b; i++) {

		int storerowbishop[64];
		int storecolbishop[64];

		int r1bishop = bishoprow[i];
		int c1bishop = bishopcol[i];

		int storebishopindex = bishop_move_player1(boardarr, r1bishop, c1bishop, storerowbishop, storecolbishop);
		system("cls");
		for (int i = 0; i < storebishopindex; i++) {

			int r = storerowbishop[i];
			int c = storecolbishop[i];

			if (boardarr[r][c] == 'K') {

				bishopcheck = true;

			}

		}

	}

	//pawn

	bool pawncheck = false;;

	for (int i = 0; i < p; i++) {

		int storerowpawn[64];
		int storecolpawn[64];

		int r1pawn = pawnrow[i];
		int c1pawn = pawncol[i];

		int storepawnindex = pawan_move_player1(boardarr, r1pawn, c1pawn, storerowpawn, storecolpawn);
		system("cls");
		for (int i = 0; i < storepawnindex; i++) {

			int r = storerowpawn[i];
			int c = storecolpawn[i];

			if (boardarr[r][c] == 'K') {

				pawncheck = true;

			}

		}

	}

	//rook

	bool rookcheck = false;;

	for (int i = 0; i < r; i++) {

		int storerowrook[64];
		int storecolrook[64];

		int r1rook = rookrow[i];
		int c1rook = rookcol[i];

		int storerookindex = rook_move_player1(boardarr, r1rook, c1rook, storerowrook, storecolrook);
		system("cls");
		for (int i = 0; i < storerookindex; i++) {

			int r = storerowrook[i];
			int c = storecolrook[i];

			if (boardarr[r][c] == 'K') {

				rookcheck = true;

			}

		}

	}

	//knight/horse

	bool knightcheck = false;;

	for (int i = 0; i < n; i++) {

		int storerowknight[64];
		int storecolknight[64];

		int r1knight = knightrow[i];
		int c1knight = knightcol[i];

		int storeknightindex = horse_move_player1(boardarr, r1knight, c1knight, storerowknight, storecolknight);
		system("cls");
		for (int i = 0; i < storeknightindex; i++) {

			int r = storerowknight[i];
			int c = storecolknight[i];

			if (boardarr[r][c] == 'K') {

				knightcheck = true;

			}

		}

	}


	if (knightcheck == true || rookcheck == true || pawncheck == true || bishopcheck == true || queencheck == true) {



		cout << "King is under check " << endl;

		return true;
	}
	else {
		return false;
	}



}

bool tempmoveplayer2(char oldboard[8][8], int r, int c,

	int storerow[64], int storecol[64], int index) {

	char a = oldboard[r][c];
	char tempboard[8][8];

	for (int i = 0; i < index; i++) {

		
		for (int l = 0; l < 8; l++) {
			for (int j = 0; j < 8; j++) {
				tempboard[l][j] = oldboard[l][j];
			}
		}

		int temprow = storerow[i];
		int tempcol = storecol[i];

		char captured = tempboard[temprow][tempcol];

		tempboard[temprow][tempcol] = a;
		tempboard[r][c] = '.';


		if (!king_check_player2(tempboard)) {
			return false;
		}
	}

	return true;

}

//---checkmate test

bool checkmate_player2(char boardarr[8][8], char oldboard[8][8]) {

	/////----old state ,,,,all pieaces movs ,,, 



	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			oldboard[i][j] = boardarr[i][j];

		}
	}

	int row = 0;
	int col = 0;


	int queenrow[64];
	int queencol[64];

	int bishoprow[64];
	int bishopcol[64];

	int knightrow[64];
	int knightcol[64];

	int rookrow[64];
	int rookcol[64];

	int pawnrow[64];
	int pawncol[64];

	int kingrow[64];
	int kingcol[64];




	//finding player1 spots check //64

	int q = 0;
	int b = 0;
	int n = 0;
	int p = 0;
	int r = 0;
	int k = 0;

	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'Q') {

				queenrow[q] = i;
				queencol[q] = j;
				q++;
			}

			if (boardarr[i][j] == 'N') {

				knightrow[n] = i;
				knightcol[n] = j;
				n++;
			}

			if (boardarr[i][j] == 'R') {

				rookrow[r] = i;
				rookcol[r] = j;
				r++;
			}

			if (boardarr[i][j] == 'P') {

				pawnrow[p] = i;
				pawncol[p] = j;
				p++;
			}

			if (boardarr[i][j] == 'B') {

				bishoprow[b] = i;
				bishopcol[b] = j;
				b++;
			}
			if (boardarr[i][j] == 'K') {

				kingrow[k] = i;
				kingcol[k] = j;
				k++;
			}

		}

	}


	//king

	bool checkmate = true;

	bool kingcheck = false;;
	for (int i = 0; i < k; i++) {

		int storerowking[64];
		int storecolking[64];

		int r1king = kingrow[i];
		int c1king = kingcol[i];

		int storekingindex = king_move_player2(boardarr, r1king, c1king, storerowking, storecolking);
		system("cls");

		if (tempmoveplayer2(oldboard, r1king, c1king, storerowking, storecolking, storekingindex) == false) {
			return false;

		}
	}




	//queen

	if (checkmate) {
		bool queencheck = false;;
		for (int i = 0; i < q; i++) {

			int storerowqueen[64];
			int storecolqueen[64];

			int r1queen = queenrow[i];
			int c1queen = queencol[i];

			int storequeenindex = queen_move_player2(boardarr, r1queen, c1queen, storerowqueen, storecolqueen);
			system("cls");

			if (tempmoveplayer2(oldboard, r1queen, c1queen, storerowqueen, storecolqueen, storequeenindex) == false) {
				return false;

			}

		}

	}


	//bishop

	if (checkmate) {
		bool bishopcheck = false;;

		for (int i = 0; i < b; i++) {

			int storerowbishop[64];
			int storecolbishop[64];

			int r1bishop = bishoprow[i];
			int c1bishop = bishopcol[i];

			int storebishopindex = bishop_move_player2(boardarr, r1bishop, c1bishop, storerowbishop, storecolbishop);
			system("cls");
			if (tempmoveplayer2(oldboard, r1bishop, c1bishop, storerowbishop, storecolbishop, storebishopindex) == false) {
				return false;

			}

		}
	}


	//pawn
	if (checkmate) {
		bool pawncheck = false;;

		for (int i = 0; i < p; i++) {

			int storerowpawn[64];
			int storecolpawn[64];

			int r1pawn = pawnrow[i];
			int c1pawn = pawncol[i];

			int storepawnindex = pawan_move_player2(boardarr, r1pawn, c1pawn, storerowpawn, storecolpawn);
			system("cls");
			if (tempmoveplayer2(oldboard, r1pawn, c1pawn, storerowpawn, storecolpawn, storepawnindex) == false) {
				return false;

			}

		}
	}

	if (checkmate) {
		//rook

		bool rookcheck = false;;

		for (int i = 0; i < r; i++) {

			int storerowrook[64];
			int storecolrook[64];

			int r1rook = rookrow[i];
			int c1rook = rookcol[i];

			int storerookindex = rook_move_player2(boardarr, r1rook, c1rook, storerowrook, storecolrook);
			system("cls");
			if (tempmoveplayer2(oldboard, r1rook, c1rook, storerowrook, storecolrook, storerookindex) == false) {
				return false;

			}

		}

	}


	if (checkmate) {
		//knight/horse

		bool knightcheck = false;;

		for (int i = 0; i < n; i++) {

			int storerowknight[64];
			int storecolknight[64];

			int r1knight = knightrow[i];
			int c1knight = knightcol[i];

			int storeknightindex = horse_move_player2(boardarr, r1knight, c1knight, storerowknight, storecolknight);
			system("cls");

			if (tempmoveplayer2(oldboard, r1knight, c1knight, storerowknight, storecolknight, storeknightindex) == false) {
				return false;

			}

		}
	}







	return true;


}

//--castling_player 2
int castling_player2(char boardarr[8][8], int r1, int c1) {

	if (r1 == 0 && c1 == 0) {
		if (boardarr[r1][c1] == 'R') {

			if (boardarr[0][4] == 'K') {

				for (int i = 1; i < 4; i++) {
					if (boardarr[0][i] != '.') {
						return 0;
					}
				}
				char a = 0;
				cout << "Do do want to castle(y/n) " << endl;
				cin >> a;

				if(a=='y'){
					boardarr[0][0] = '.';
					boardarr[0][4] = '.';
				boardarr[0][2] = 'K';
				boardarr[0][3] = 'R';
				return 1;
				}
				else {
					return 0;
				}
				
			}
			

		}
	}


	if (r1 == 0 && c1 == 7) {
		if (boardarr[r1][c1] == 'R') {

			if (boardarr[0][4] == 'K') {

				for (int i = 6; i > 4; i--) {
					if (boardarr[0][i] != '.') {
						return 0;
					}
				}
				char a = 0;
				cout << "Do do want to castle(y/n) " << endl;
				cin >> a;

				if (a == 'y') {
					boardarr[0][7] = '.';
					boardarr[0][4] = '.';
					boardarr[0][6] = 'K';
					boardarr[0][5] = 'R';
					return 1;
				}
				else {
					return 0;
				}

			}


		}
	}





	return 0;

}




//------------9((((---player 2---))---------------------------------

void player2(char boardarr[8][8], int r1, int c1, int r2, int c2) {

	int storepawanindex2 = 0;
	int pawanstorerow2[100];
	int pawanstorecol2[100];

	int storerookindex2 = 0;
	int rookstorerow2[100];
	int rookstorecol2[100];

	int storebishopindex2 = 0;
	int bishopstorerow2[100];
	int bishopstorecol2[100];

	int storeknightindex2 = 0;
	int knightstorerow2[100];
	int knightstorecol2[100];

	int storekingindex2 = 0;
	int kingstorerow2[100];
	int kingstorecol2[100];

	int storequeenindex2 = 0;
	int queenstorerow2[100];
	int queenstorecol2[100];

	bool checkmate = true;

	while (checkmate) {

		storepawanindex2 = 0;
		storerookindex2 = 0;
		storebishopindex2 = 0;
		storeknightindex2 = 0;
		storekingindex2 = 0;
		storequeenindex2 = 0;

		bool restart = false;
		bool rookcheck = false;
		while (true) {
			setColor(13);
			cout << " Player 2 turn " << endl;
			setColor(14);
			cout << "Enter Select Cell : ";
			setColor(7);
			cin >> r1 >> c1;

			cout << endl;





			if ((boardarr[r1][c1] == 'P')) {

				storepawanindex2 = pawan_move_player2(boardarr, r1, c1, pawanstorerow2, pawanstorecol2);

				if (storepawanindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storepawanindex2; i++) {

						 
						
						

						cout << "( " << pawanstorerow2[i] << " , " << pawanstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}

			}

			if ((boardarr[r1][c1] == 'Q')) {

				storequeenindex2 = queen_move_player2(boardarr, r1, c1, queenstorerow2, queenstorecol2);

				if (storequeenindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storequeenindex2; i++) {



						cout << "( " << queenstorerow2[i] << " , " << queenstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;


					break;
				}
				else {
					setColor(4);

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}

			}

			if ((boardarr[r1][c1] == 'K')) {

				storekingindex2 = king_move_player2(boardarr, r1, c1, kingstorerow2, kingstorecol2);

				if (storekingindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storekingindex2; i++) {



						cout << "( " << kingstorerow2[i] << " , " << kingstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;

					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}

			}

			

			if ((boardarr[r1][c1] == 'R')) {

				
				


				

				storerookindex2 = rook_move_player2(boardarr, r1, c1, rookstorerow2, rookstorecol2);

				if (storerookindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storerookindex2; i++) {



						cout << "( " << rookstorerow2[i] << " , " << rookstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}
				

			}

			if ((boardarr[r1][c1] == 'N')) {

				storeknightindex2 = horse_move_player2(boardarr, r1, c1, knightstorerow2, knightstorecol2);

				if (storeknightindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storeknightindex2; i++) {



						cout << "( " << knightstorerow2[i] << " , " << knightstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}

			}

			if ((boardarr[r1][c1] == 'B')) {

				storebishopindex2 = bishop_move_player2(boardarr, r1, c1, bishopstorerow2, bishopstorecol2);

				if (storebishopindex2 > 0) {
					setColor(14);
					cout << "Your Valid moves are : ";
					setColor(10);
					for (int i = 0; i < storebishopindex2; i++) {



						cout << "( " << bishopstorerow2[i] << " , " << bishopstorecol2[i] << " )" << " ";

					}
					setColor(7);
					cout << endl;
					break;
				}
				else {
					setColor(4);
					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
					setColor(7);
				}


			}

			else {
				setColor(4);
				cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;
				setColor(7);
			}

		}

		bool movedone = false;

		

		
		while (!movedone) {

			
			bool valid = false;
			setColor(14);
			cout << "Enter Destination Cell : ";
			setColor(7);
			cin >> r2 >> c2;

			//--pawan selected

			if (boardarr[r1][c1] == 'P' && storepawanindex2 > 0) {






					for (int i = 0; i < storepawanindex2; i++) {

						if (pawanstorerow2[i] == r2 && pawanstorecol2[i] == c2) {
							char captured = boardarr[r2][c2];
							if (r2 == 7) {
								int num = 0;;
								cout << endl << " Select (1) bishop (2) queen (3) rook (4) knight : ";
								cin >> num;

								if (num == 1) {
									boardarr[r2][c2] = 'B';
									boardarr[r1][c1] = '.';
								}
								if (num == 2) {
									boardarr[r2][c2] = 'Q';
									boardarr[r1][c1] = '.';
								}
								if (num == 3) {
									boardarr[r2][c2] = 'R';
									boardarr[r1][c1] = '.';
								}
								if (num == 4) {

									boardarr[r2][c2] = 'N';
									boardarr[r1][c1] = '.';
								}
							}

							else {
								boardarr[r2][c2] = 'P';
								boardarr[r1][c1] = '.';
							}
							

							if (king_check_player2(boardarr)) {

								
								boardarr[r1][c1] = 'P';
								boardarr[r2][c2] = captured;
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}

					}

			
			}


			///----(-- rook selected --)



			if (boardarr[r1][c1] == 'R' && storerookindex2 > 0) {

				int index=castling_player2(boardarr, r1, c1);

				if (index == 0) {


					for (int i = 0; i < storerookindex2; i++) {

						if (rookstorerow2[i] == r2 && rookstorecol2[i] == c2) {

							char captured = boardarr[r2][c2];
							boardarr[r2][c2] = 'R';
							boardarr[r1][c1] = '.';

							if (king_check_player2(boardarr)) {

								boardarr[r2][c2] = captured;
								boardarr[r1][c1] = 'R';
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}


					}
				}

				else {
					checkmate = false;
					movedone = true;
					valid = true;
					break;
				}

			}

					


			///----(-- bishop selected --)

			if (boardarr[r1][c1] == 'B') {


				
					for (int i = 0; i < storebishopindex2; i++) {

						if (bishopstorerow2[i] == r2 && bishopstorecol2[i] == c2) {
							char captured = boardarr[r2][c2];
							boardarr[r2][c2] = 'B';
							boardarr[r1][c1] = '.';
							if (king_check_player2(boardarr)) {

								boardarr[r2][c2] = captured;
								boardarr[r1][c1] = 'B';
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}
							
						

					}


			}


			///----(-- horse / knight- selected --)

			if (boardarr[r1][c1] == 'N') {


					for (int i = 0; i < storeknightindex2; i++) {

						if (knightstorerow2[i] == r2 && knightstorecol2[i] == c2) {
							char captured = boardarr[r2][c2];

							boardarr[r2][c2] = 'N';
							boardarr[r1][c1] = '.';
							if (king_check_player2(boardarr)) {

								boardarr[r2][c2] = captured;
								boardarr[r1][c1] = 'N';
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}
							

					}

			}

					

				

			


			///----(-- king- selected --)

			if (boardarr[r1][c1] == 'K') {


					for (int i = 0; i < storekingindex2; i++) {

						if (kingstorerow2[i] == r2 && kingstorecol2[i] == c2) {
							char captured = boardarr[r2][c2];
							boardarr[r2][c2] = 'K';
							boardarr[r1][c1] = '.';

							if (king_check_player2(boardarr)) {

								boardarr[r2][c2] =  captured;
								boardarr[r1][c1] = 'K';
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}
							
					}

			}

					

			


			///----(-- queen- selected --)


			if (boardarr[r1][c1] == 'Q') {


					for (int i = 0; i < storequeenindex2; i++) {


						if (queenstorerow2[i] == r2 && queenstorecol2[i] == c2) {
							char captured = boardarr[r2][c2];

							boardarr[r2][c2] = 'Q';
							boardarr[r1][c1] = '.';
							if (king_check_player2(boardarr)) {

								boardarr[r2][c2] = captured;
								boardarr[r1][c1] = 'Q';
								loadboard(boardarr);
								setColor(4);
								cout << "Move leaves king in check! Restarting turn." << endl;
								setColor(7);
								restart = true;
							}

							else {
								checkmate = false;
								movedone = true;
							}
							valid = true;
							break;

						}

							
					}
			}

			if (restart) {
				break; 
			}

			if (!valid) {
				setColor(4);
				cout << "ERROR 405 : YOU CAN NOT SELECT THIS CELL AS A DESTINATION CELL! " << endl;
				setColor(7);
			}
				

		}
		
		
		if (restart) {

			continue; 
		}
		else {

			break; 

		}
	}
	
	

}
///-------- find killer

int killer_finder(char boardarr[8][8], int &r1, int &c1) {

	int storerow[64];
	int storecol[64];
	bool check = false;
	for (int i = 0; i < 8; i++) {
		for (int j = 0; j < 8; j++) {

			if (boardarr[i][j] == 'Q') {

				int queenindex = queen_move_player2(boardarr, i, j, storerow, storecol);
				if (queenindex > 0) {
					for (int g = 0; g < queenindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol]!='.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}
				
			}

			if (boardarr[i][j] == 'B') {

				int bishopindex =bishop_move_player2(boardarr, i, j, storerow, storecol);
				if (bishopindex > 0) {
					for (int g = 0; g < bishopindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol] != '.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}

			}

			if (boardarr[i][j] == 'K') {

				int kingindex = king_move_player2(boardarr, i, j, storerow, storecol);
				if (kingindex > 0) {
					for (int g = 0; g < kingindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol] != '.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}

			}

			if (boardarr[i][j] == 'R') {

				int rookindex = rook_move_player2(boardarr, i, j, storerow, storecol);
				if (rookindex > 0) {
					for (int g = 0; g < rookindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol] != '.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}

			}


			if (boardarr[i][j] == 'N') {

				int  knightindex = horse_move_player2(boardarr, i, j, storerow, storecol);

				if (knightindex > 0) {

					for (int g = 0; g < knightindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol] != '.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}

			}

			if (boardarr[i][j] == 'P') {

				int pawanindex = pawan_move_player2(boardarr, i, j, storerow, storecol);
				if (pawanindex > 0) {
					for (int g = 0; g < pawanindex; g++) {
						int temprow = storerow[g];
						int tempcol = storecol[g];

						if (boardarr[temprow][tempcol] != '.') {
							r1 = i;
							c1 = j;
							check = true;
							return 0;
						}
					}
				}

			}


		}
	}

	if (check == false) {
		r1 = rand() %8;
		c1 = rand() %8;
		return 0;
	}
	


}


/////--- kill priorty

int kill_priorty(char boardarr[8][8],int row[64],int col[64],int index,int newrow[64],int newcol[64]) {

	int k = 0;

	

	for (int i = 0; i < index; i++) {

		int storerow = row[i];
		int storecol = col[i];

		if (boardarr[storerow][storecol] != '.') {

			newrow[k] = row[i];
			newcol[k] = col[i];

			k++;
		}
	}

	for (int i = 0; i < index; i++) {

		int storerow1 = row[i];
		int storecol1 = col[i];

		if (boardarr[storerow1][storecol1] == '.') {

			newrow[k] = row[i];

			newcol[k] = col[i];
			k++;
		}
	}

	return k; 
}




//------------9((((---player AI ---))---------------------------------

void playerAI(char boardarr[8][8], int r1, int c1, int r2, int c2) {

	int storepawanindex2 = 0;
	int pawanstorerow2[100];
	int pawanstorecol2[100];

	int storerookindex2 = 0;
	int rookstorerow2[100];
	int rookstorecol2[100];

	int storebishopindex2 = 0;
	int bishopstorerow2[100];
	int bishopstorecol2[100];

	int storeknightindex2 = 0;
	int knightstorerow2[100];
	int knightstorecol2[100];

	int storekingindex2 = 0;
	int kingstorerow2[100];
	int kingstorecol2[100];

	int storequeenindex2 = 0;
	int queenstorerow2[100];
	int queenstorecol2[100];

	bool checkmate = true;

	while (checkmate) {

		storepawanindex2 = 0;
		storerookindex2 = 0;
		storebishopindex2 = 0;
		storeknightindex2 = 0;
		storekingindex2 = 0;
		storequeenindex2 = 0;

		bool restart = false;

		while (true) {

			

			killer_finder( boardarr,  r1,  c1);
			

			
			





			if ((boardarr[r1][c1] == 'P')) {

				

				storepawanindex2 = pawan_move_player2(boardarr, r1, c1, pawanstorerow2, pawanstorecol2);

				if (storepawanindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);

					cout << "Your Valid moves are : ";

					for (int i = 0; i < storepawanindex2; i++) {



						cout << "( " << pawanstorerow2[i] << " , " << pawanstorecol2[i] << " )" << " ";

					}

					cout << endl;
					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}

			}

			if ((boardarr[r1][c1] == 'Q')) {

				storequeenindex2 = queen_move_player2(boardarr, r1, c1, queenstorerow2, queenstorecol2);

				if (storequeenindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);


					cout << "Your Valid moves are : ";

					for (int i = 0; i < storequeenindex2; i++) {



						cout << "( " << queenstorerow2[i] << " , " << queenstorecol2[i] << " )" << " ";

					}

					cout << endl;


					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}

			}

			if ((boardarr[r1][c1] == 'K')) {

				storekingindex2 = king_move_player2(boardarr, r1, c1, kingstorerow2, kingstorecol2);

				if (storekingindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);


					cout << "Your Valid moves are : ";

					for (int i = 0; i < storekingindex2; i++) {



						cout << "( " << kingstorerow2[i] << " , " << kingstorecol2[i] << " )" << " ";

					}

					cout << endl;

					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}

			}

			if ((boardarr[r1][c1] == 'R')) {

				storerookindex2 = rook_move_player2(boardarr, r1, c1, rookstorerow2, rookstorecol2);

				if (storerookindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);


					cout << "Your Valid moves are : ";

					for (int i = 0; i < storerookindex2; i++) {



						cout << "( " << rookstorerow2[i] << " , " << rookstorecol2[i] << " )" << " ";

					}

					cout << endl;
					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}

			}

			if ((boardarr[r1][c1] == 'N')) {

				storeknightindex2 = horse_move_player2(boardarr, r1, c1, knightstorerow2, knightstorecol2);

				if (storeknightindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);


					cout << "Your Valid moves are : ";

					for (int i = 0; i < storeknightindex2; i++) {



						cout << "( " << knightstorerow2[i] << " , " << knightstorecol2[i] << " )" << " ";

					}

					cout << endl;
					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}

			}

			if ((boardarr[r1][c1] == 'B')) {

				storebishopindex2 = bishop_move_player2(boardarr, r1, c1, bishopstorerow2, bishopstorecol2);

				if (storebishopindex2 > 0) {

					cout << " Player 2 turn " << endl;

					cout << "Enter Select Cell : " << r1 << " " << c1;

					cout << endl;

					Sleep(4000);



					cout << "Your Valid moves are : ";

					for (int i = 0; i < storebishopindex2; i++) {



						cout << "( " << bishopstorerow2[i] << " , " << bishopstorecol2[i] << " )" << " ";

					}

					cout << endl;
					break;
				}
				else {

					cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

				}


			}

			else {

				cout << "ERROR 404 : YOU CAN NOT SELECT THIS CELL ! " << endl;

			}

		}

		bool movedone = false;

		int h = 0;

		while (!movedone) {

			bool valid = false;

			
			

			//--pawan selected

			if (boardarr[r1][c1] == 'P' && storepawanindex2 > 0) {



				int pawnnewrow[64];
				int pawnnewcol[64];

				int index = kill_priorty(boardarr,pawanstorerow2,pawanstorecol2,storepawanindex2,pawnnewrow,pawnnewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = pawnnewrow[h];
				c2 = pawnnewcol[h];   

				cout << r2<<  " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'P';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'P';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}



			///----(-- rook selected --)



			if (boardarr[r1][c1] == 'R' && storerookindex2 > 0) {



				int rooknewrow[64];
				int rooknewcol[64];

				int index = kill_priorty(boardarr, rookstorerow2, rookstorecol2, storerookindex2, rooknewrow, rooknewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = rooknewrow[h];
				c2 = rooknewcol[h];

				cout << r2 << " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'R';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'R';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}




			///----(-- bishop selected --)

			if (boardarr[r1][c1] == 'B' && storebishopindex2 > 0) {



				int bishopnewrow[64];
				int bishopnewcol[64];

				int index = kill_priorty(boardarr, bishopstorerow2, bishopstorecol2, storebishopindex2, bishopnewrow, bishopnewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = bishopnewrow[h];
				c2 = bishopnewcol[h];

				cout << r2 << " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'B';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'B';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}


			///----(-- horse / knight- selected --)

			if (boardarr[r1][c1] == 'N' && storeknightindex2 > 0) {



				int knightnewrow[64];
				int knightnewcol[64];

				int index = kill_priorty(boardarr, knightstorerow2, knightstorecol2, storeknightindex2, knightnewrow, knightnewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = knightnewrow[h];
				c2 = knightnewcol[h];

				cout << r2 << " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'N';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'N';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}








			///----(-- king- selected --)

			if (boardarr[r1][c1] == 'N' && storekingindex2 > 0) {



				int kingnewrow[64];
				int kingnewcol[64];

				int index = kill_priorty(boardarr, kingstorerow2, kingstorecol2, storekingindex2, kingnewrow, kingnewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = kingnewrow[h];
				c2 = kingnewcol[h];

				cout << r2 << " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'K';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'K';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}







			///----(-- queen- selected --)

			if (boardarr[r1][c1] == 'Q' && storequeenindex2 > 0) {



				int queennewrow[64];
				int queennewcol[64];

				int index = kill_priorty(boardarr, queenstorerow2, queenstorecol2, storequeenindex2, queennewrow, queennewcol);

				if (h >= index) {

					restart = true;
					break;
				}

				cout << "Enter Destination cell : " << endl;

				r2 = queennewrow[h];
				c2 = queennewcol[h];

				cout << r2 << " " << c2 << endl;
				Sleep(4000);
				h++;

				char captured = boardarr[r2][c2];

				boardarr[r2][c2] = 'Q';
				boardarr[r1][c1] = '.';

				if (king_check_player2(boardarr)) {

					boardarr[r1][c1] = 'Q';
					boardarr[r2][c2] = captured;

					restart = true;
					break;
				}

				movedone = true;
				checkmate = false;
			}


			
			if (restart) {
				break;
			}

			if (!valid) {
				cout << "ERROR 405 : YOU CAN NOT SELECT THIS CELL AS A DESTINATION CELL! " << endl;
			}


		}

		if (restart) {

			continue;
		}
		else {

			break;

		}
	}



}









//----saving a game
bool savegame(char boardarr[8][8],int player) {

	char a=0;

	system("cls");
	loadboard(boardarr);
	cout << "Do you want to Exit(y/n) : ";
	cin >> a;


	if (a == 'y') {

		ofstream playerturn("playerturn.txt");
		playerturn << player;

		playerturn.close();

		loadboard(boardarr);

		ofstream write("savedgame.txt");

		for (int i = 0; i < 8; i++) {
			for (int k = 0; k < 8; k++) {

				write << boardarr[i][k] << " ";

			}

			write << endl;
		}
		write.close();
		return true;

	}

	else {
		return false;
	}
	


}
//---load_saved game

void load_savegame(char boardarr[8][8]) {

	
	ifstream read("savedgame.txt");
	for (int i = 0; i < 8; i++) {

		for (int j = 0; j < 8; j++) {

			read >> boardarr[i][j];

		}
	}

	read.close();


}

//----  undo 

void movesave(char boardarr[8][8], char savearr[8][8]) {

	for (int i = 0; i < 8; i++) {

		for (int k = 0; k < 8; k++) {
			savearr[i][k] = boardarr[i][k];

		}
	}


}

void movesaveredo(char boardarr[8][8], char savearr2[8][8]) {

	for (int i = 0; i < 8; i++) {

		for (int k = 0; k < 8; k++) {
			savearr2[i][k] = boardarr[i][k];

		}
	}


}

bool undo(char boardarr[8][8],char savearr[8][8]) {

	char a = 0;

	cout << "Do you want to Undo (y/n) : " << endl;
	cin >> a;
	if (a == 'y') {

		

		for (int i = 0; i < 8; i++) {

			for (int k = 0; k < 8; k++) {
				boardarr[i][k] = savearr[i][k] ;

			}
		}
		return true;

	}

	else {
		return false;
	}
}

// redo

bool redo(char boardarr[8][8], char savearr2[8][8]) {

	char a = 0;

	cout << "Do you want to redo (y/n) : " << endl;
	cin >> a;
	if (a == 'y') {



		for (int i = 0; i < 8; i++) {

			for (int k = 0; k < 8; k++) {
				boardarr[i][k] = savearr2[i][k];

			}
		}
		return true;

	}

	else {
		return false;
	}
}





//---------------------------------- M A I N -------------------------------

int main() {

	int choice = 0;
	char boardarr[8][8];
	char oldboard[8][8];
	char savearr[8][8];
	char savearr2[8][8];
	int r1 = 0;
	int c1 = 0;

	int r2 = 0;
	int c2 = 0;

	newboard(boardarr);

	choice = menu();

	system("cls");

	if (choice == 1) {

		while (true) {

			system("cls");
			loadboard(boardarr);
			cout << endl;

			movesave(boardarr, savearr);
			
			if (king_check_player1(boardarr) && checkmate_player1(boardarr, oldboard)) {

				system("cls");
				loadboard(boardarr);
				cout << "Player 2 wins!" << endl;
				break;

			}

			
			loadboard(boardarr);
			player1(boardarr, r1, c1, r2, c2);

			

			movesaveredo(boardarr, savearr2);

			if (undo(boardarr, savearr)) {

				loadboard(boardarr);


				
				player1(boardarr, r1, c1, r2, c2);

				

				if (redo(boardarr, savearr2)) {

					system("cls");
					loadboard(boardarr);
				}

			}

			if (savegame(boardarr, 2)) {
				system("cls");
				loadboard(boardarr);
				cout << "Game Saved" << endl;
			
				break;
			
			}


			system("cls");
			loadboard(boardarr);

			cout << endl;

			movesave(boardarr, savearr);

			if (king_check_player2(boardarr) && checkmate_player2(boardarr, oldboard)) {

				system("cls");
				loadboard(boardarr);
				cout << "Player 1 wins!" << endl;
				break;

			}

			loadboard(boardarr);
			player2(boardarr, r1, c1, r2, c2);

			

			movesaveredo(boardarr, savearr2);

			if (undo(boardarr, savearr)) {

				loadboard(boardarr);

				player2(boardarr, r1, c1, r2, c2);



				if (redo(boardarr, savearr2)) {

					system("cls");
					loadboard(boardarr);
				}

			}




			if (savegame(boardarr, 1)) {

				system("cls");

				cout << "Game Saved" << endl;

				break;

			}
			

		}


	}

	///---------- choice 2
	if (choice == 2) {

		int player = 0;

		ifstream readfile("playerturn.txt");

		readfile >> player;

		readfile.close();

		///player 1 

		if (player == 1) {

			load_savegame(boardarr);
			loadboard(boardarr);

			while (true) {

				system("cls");

				loadboard(boardarr);

				cout << endl;

				movesave(boardarr, savearr);

				if (king_check_player1(boardarr) && checkmate_player1(boardarr, oldboard)) {

					system("cls");
					loadboard(boardarr);
					cout << "Player 2 wins!" << endl;
					break;

				}
				loadboard(boardarr);

				player1(boardarr, r1, c1, r2, c2);

				movesaveredo(boardarr, savearr2);

				if (undo(boardarr, savearr)) {

					loadboard(boardarr);

					player1(boardarr, r1, c1, r2, c2);



					if (redo(boardarr, savearr2)) {

						system("cls");
						loadboard(boardarr);
					}

				}

				if (savegame(boardarr, 2)) {
					system("cls");
					loadboard(boardarr);
					cout << "Game Saved" << endl;

					break;

				}


				system("cls");
				loadboard(boardarr);

				cout << endl;

				movesave(boardarr, savearr);
				
				if (king_check_player2(boardarr) && checkmate_player2(boardarr, oldboard)) {

					system("cls");
					loadboard(boardarr);
					cout << "Player 1 wins!" << endl;
					break;

				}

				loadboard(boardarr);

				player2(boardarr, r1, c1, r2, c2);

				movesaveredo(boardarr, savearr2);


				if (undo(boardarr, savearr)) {

					loadboard(boardarr);

					player2(boardarr, r1, c1, r2, c2);



					if (redo(boardarr, savearr2)) {

						system("cls");
						loadboard(boardarr);
					}

				}


				if (savegame(boardarr, 1)) {

					system("cls");

					cout << "Game Saved" << endl;

					break;

				}

				

			}


		}
		///--player 2

		if (player == 2) {

			load_savegame(boardarr);
			loadboard(boardarr);

			while (true) {

				system("cls");

				loadboard(boardarr);
				cout << endl;

				movesave(boardarr, savearr);


				if (king_check_player2(boardarr) && checkmate_player2(boardarr, oldboard)) {

					system("cls");
					loadboard(boardarr);
					cout << "Player 1 wins!" << endl;
					break;

				}

				loadboard(boardarr);

				player2(boardarr, r1, c1, r2, c2);

				movesaveredo(boardarr, savearr2);

				if (undo(boardarr, savearr)) {

					loadboard(boardarr);

					player2(boardarr, r1, c1, r2, c2);



					if (redo(boardarr, savearr2)) {

						system("cls");
						loadboard(boardarr);
					}

				}

				if (savegame(boardarr, 1)) {
					system("cls");
					loadboard(boardarr);
					cout << "Game Saved" << endl;

					break;

				}


				system("cls");
				loadboard(boardarr);

				cout << endl;

				movesave(boardarr, savearr);

				if (king_check_player1(boardarr) && checkmate_player1(boardarr, oldboard)) {

					system("cls");
					loadboard(boardarr);
					cout << "Player 2 wins!" << endl;
					break;

				}
				loadboard(boardarr);


				player1(boardarr, r1, c1, r2, c2);

				movesaveredo(boardarr, savearr2);

				if (undo(boardarr, savearr)) {

					loadboard(boardarr);

					player1(boardarr, r1, c1, r2, c2);



					if (redo(boardarr, savearr2)) {

						system("cls");
						loadboard(boardarr);
					}

				}




				if (savegame(boardarr, 2)) {

					system("cls");

					cout << "Game Saved" << endl;

					break;

				}



			}


		}





	}

	//------ h u m a n vs A i

	if (choice == 3) {

		srand(time(NULL));
		while (true) {

			system("cls");

			loadboard(boardarr);
			cout << endl;

			movesave(boardarr, savearr);

			if (king_check_player1(boardarr) && checkmate_player1(boardarr, oldboard)) {

				system("cls");

				loadboard(boardarr);

				cout << "Player 2 wins!" << endl;
				break;

			}


			loadboard(boardarr);
			player1(boardarr, r1, c1, r2, c2);



			movesaveredo(boardarr, savearr2);

			if (undo(boardarr, savearr)) {

				loadboard(boardarr);



				player1(boardarr, r1, c1, r2, c2);



				if (redo(boardarr, savearr2)) {

					system("cls");
					loadboard(boardarr);
				}

			}

			if (savegame(boardarr, 2)) {
				system("cls");
				loadboard(boardarr);
				cout << "Game Saved" << endl;

				break;

			}


			system("cls");
			loadboard(boardarr);

			cout << endl;

			movesave(boardarr, savearr);

			if (king_check_player2(boardarr) && checkmate_player2(boardarr, oldboard)) {

				system("cls");
				loadboard(boardarr);
				cout << "Player 1 wins!" << endl;
				break;

			}

			loadboard(boardarr);

			playerAI(boardarr, r1, c1, r2, c2);



			/*movesaveredo(boardarr, savearr2);

			if (undo(boardarr, savearr)) {

				loadboard(boardarr);

				player2(boardarr, r1, c1, r2, c2);



				if (redo(boardarr, savearr2)) {

					system("cls");
					loadboard(boardarr);
				}

			}




			if (savegame(boardarr, 1)) {

				system("cls");

				cout << "Game Saved" << endl;

				break;

			}*/


		}











	}




	return 0;
}