#include <iostream>
#include <vector>
#include <limits>
#include "Random.h"


void xPlacer(std::vector<std::vector<std::string>>& board)
{
	std::cout << "Enter a number from 1-9: ";
	int input{};
	std::cin >> input;

	switch (input)
	{
	case 1:
		board[0][0] = "|X|";
		break;
	case 2:
		board[0][1] = "|X|";
		break;
	case 3:
		board[0][2] = "|X|";
		break;
	case 4:
		board[1][0] = "|X|";
		break;
	case 5:
		board[1][1] = "|X|";
		break;
	case 6:
		board[1][2] = "|X|";
		break;
	case 7:
		board[2][0] = "|X|";
		break;
	case 8:
		board[2][1] = "|X|";
		break;
	case 9:
		board[2][2] = "|X|";
		break;
	}
}

void printBoard(const std::vector<std::vector<std::string>>& board)
{
	for (int i{ 0 }; i < board.size(); ++i)
	{
		for (int j{ 0 }; j < board[i].size(); ++j)
		{
			std::cout << board[i][j];
		}
		std::cout << "\n\n";
	}
}

char getValidInput()
{
	while (true)
	{
		char c{};
		std::cin >> c;
		if (!std::cin)
		{
			std::cout << "Input extraction failed. Restarting...\n";
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			continue;
		}

		c = std::toupper(c);
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		if (c == 'O' || c == 'X')
		{
			return c;
		}

		std::cout << "Enter 'O' or 'X' please\n";
		continue;
	}
}

bool checkWin(const std::vector<std::vector<std::string>>& board)
{
	if (board[0][0] == "|X|" && board[1][0] == "|X|" && board[2][0] == "|X|") return true;
	if (board[0][1] == "|X|" && board[1][1] == "|X|" && board[2][1] == "|X|") return true;
	if (board[0][2] == "|X|" && board[1][2] == "|X|" && board[2][2] == "|X|") return true;

	if (board[0][0] == "|X|" && board[0][1] == "|X|" && board[0][2] == "|X|") return true;
	if (board[1][0] == "|X|" && board[1][1] == "|X|" && board[1][2] == "|X|") return true;
	if (board[2][0] == "|X|" && board[2][1] == "|X|" && board[2][2] == "|X|") return true;

	if (board[0][0] == "|X|" && board[1][1] == "|X|" && board[2][2] == "|X|") return true;
	if (board[0][2] == "|X|" && board[1][1] == "|X|" && board[2][0] == "|X|") return true;

	if (board[0][0] == "|O|" && board[1][0] == "|O|" && board[2][0] == "|O|") return true;
	if (board[0][1] == "|O|" && board[1][1] == "|O|" && board[2][1] == "|O|") return true;
	if (board[0][2] == "|O|" && board[1][2] == "|O|" && board[2][2] == "|O|") return true;

	if (board[0][0] == "|O|" && board[0][1] == "|O|" && board[0][2] == "|O|") return true;
	if (board[1][0] == "|O|" && board[1][1] == "|O|" && board[1][2] == "|O|") return true;
	if (board[2][0] == "|O|" && board[2][1] == "|O|" && board[2][2] == "|O|") return true;

	if (board[0][1] == "|O|" && board[1][1] == "|O|" && board[2][2] == "|O|") return true;
	if (board[0][2] == "|O|" && board[1][1] == "|O|" && board[2][0] == "|O|") return true;
	return false;
}


void xGame(std::vector<std::vector<std::string>>& board)
{
	while (checkWin(board) == false)
	{
		xPlacer(board);
		//randomOPlacer(board);
		printBoard(board);
	}
	std::cout << "You won!";
}


int main()
{
	std::vector<std::vector<std::string>> board
	{
		{"|_|", "|_|", "|_|"},
		{"|_|", "|_|", "|_|"},
		{"|_|", "|_|", "|_|"}

	};

	printBoard(board);

	std::cout << "Hi buddy, welcome to Tic Tac Toe\n";
	std::cout << "Choose O or X\n";
	char choice{getValidInput()};
	if (choice == 'O')
	{
		//oGame();
	}
	else if (choice == 'X')
	{
		xGame(board);
	}
}