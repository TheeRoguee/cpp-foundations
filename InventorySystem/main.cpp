//Lost Fortune
// A personal adventure

#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
#include<vector>

constexpr int boardRows{ 3 };
constexpr int boardColumns{ 3 };


void showCurrentBoard(const char board[boardRows][boardColumns]) {
	std::cout << '\n'; 
	for (int i{ 0 }; i < boardRows; ++i) {
		std::cout << ' ' << board[i][0] << " | "
			<< board[i][1] << " | "
			<< board[i][2] << '\n';
		if (i < 2) {
			std::cout << "---+---+---\n";
		}
	}
	std::cout << "\n";
}

bool isEmptySpace(const char board[boardRows][boardColumns], const int rows, const int columns) {
	if (board[rows][columns] == ' ') {
		return true;
	}
	return false;
}

bool hasWon(const char board[boardRows][boardColumns], char symbol) {
	for (int i{ 0 }; i < boardRows; ++i) {
		if (board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol) {
			return true;
		}

		if (board[0][i] == symbol && board[1][i] == symbol && board[2][i] == symbol) {
			return true;
		}
	}

	if (board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol) {
		return true;
	}
	if (board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol) {
		return true;
	}
	return false;
}


int main() {
	
	//seed
	srand(static_cast<unsigned int>(time(0)));

	char board[boardRows][boardColumns] = { {' ',' ',' '},
										    {' ',' ',' '},
											{' ',' ',' '} };


	std::cout << "== TIC TAC TOE ==\n";
	std::cout << "Board spaces(row-column)\n"
		<<"0-0 | 0-1 | 0-2\n"
		<< "1-0 | 1-1 | 1-2\n"
		<< "2-0 | 2-1 | 2-2\n";


	int humanPlayerRow{};
	int humanPlayerColumn{};

	int computerRow{};
	int computerColumn{};


	do {
		do {
			std::cout << "===================\n";
			std::cout << "Human: \n";
			std::cout << "Row: ";
			std::cin >> humanPlayerRow;
			std::cout << "Column: ";
			std::cin >> humanPlayerColumn;

			if (humanPlayerRow > 3 || humanPlayerColumn > 3) {
				std::cout << "Wrong input!\n";
				continue;
			}

			if (!isEmptySpace(board, humanPlayerRow, humanPlayerColumn)) {
				std::cout << "Spot is already ocupied! Chose again. \n";
				continue;
			}
			board[humanPlayerRow][humanPlayerColumn] = 'X';
			std::cout << "Board after human player: \n";
			showCurrentBoard(board);
			if (hasWon(board, 'X')) {
				break;
			}
			break;

		} while (true);

		if (hasWon(board, 'X')) {
			std::cout << "Human has won!!!\n";
			break;
		}

		do {
			std::cout << "===================\n";
			std::cout << "Robot: \n";
			computerColumn = rand() % 3;
			computerRow = rand() % 3;
			std::cout << "Row: " << computerRow << '\n';
			std::cout << "Column: " << computerColumn << '\n';
			if (!isEmptySpace(board, computerRow, computerColumn)) {
				continue;
			}
			board[computerRow][computerColumn] = 'O';
			std::cout << "Board after computer: \n";
			showCurrentBoard(board);
			if (hasWon(board, 'O')) {
				break;
			}
			break;

		} while (true);

		if (hasWon(board, 'O')) {
			std::cout << "Computer has won!!!\n";
			break;
		}

		
		
	} while (true);
	
	std::cout << "\n=== Congratulations!!! ===\n";

	/*std::cout << "Give me a row number and a column number: \n";
	int playerRow{};
	int playerColumn{};
	std::cout << "Row number: ";
	std::cin >> playerRow;
	std::cout << "Player column: ";
	std::cin >> playerColumn;*/

	return 0;
}




// user input pentru pozitii
// computer input pentru pozitii