#include <iostream>
#include <vector>
#include <limits>
#include<chrono>
#include<thread>
#include "Random.h"

bool positionChecker(std::vector<std::vector<std::string>>& board, const int row, const int column)
{
	if (board[row][column] != "|_|")
	{
		std::cout << "That position has already been taken\n\n";
		return false;
	}
	return true;
}

void xPlacer(std::vector<std::vector<std::string>>& board)
{
	while (true)
	{
		std::cout << "Enter a number from 1-9: ";
		int input{};
		std::cin >> input;

		switch (input)
		{
		case 1:
			if (positionChecker(board, 0, 0))
			{
				board[0][0] = "|X|";
				break;
			}
			continue;
		case 2:
			if (positionChecker(board, 0, 1))
			{
				board[0][1] = "|X|";
				break;
			}
			continue;
		case 3:
			if (positionChecker(board, 0, 2))
			{
				board[0][2] = "|X|";
				break;
			}
			continue;
		case 4:
			if (positionChecker(board, 1, 0))
			{
				board[1][0] = "|X|";
				break;
			}
			continue;
		case 5:
			if (positionChecker(board, 1, 1))
			{
				board[1][1] = "|X|";
				break;
			}
			continue;
		case 6:
			if (positionChecker(board, 1, 2))
			{
				board[1][2] = "|X|";
				break;
			}
			continue;
		case 7:
			if (positionChecker(board, 2, 0))
			{
				board[2][0] = "|X|";
				break;
			}
			continue;
		case 8:
			if (positionChecker(board, 2, 1))
			{
				board[2][1] = "|X|";
				break;
			}
			continue;
		case 9:
			if (positionChecker(board, 2, 2))
			{
				board[2][2] = "|X|";
				break;
			}
			continue;
		}
		return;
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

char getValidInput(char c1, char c2)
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

		if (c == c1 || c == c2)
		{
			return c;
		}

		std::cout << "Enter '" << c1 << "' or '" << c2 << "' please.\n";
		continue;
	}
}

bool checkWinPlayer(const std::vector<std::vector<std::string>>& board)
{
	if (board[0][0] == "|X|" && board[1][0] == "|X|" && board[2][0] == "|X|") return true;
	if (board[0][1] == "|X|" && board[1][1] == "|X|" && board[2][1] == "|X|") return true;
	if (board[0][2] == "|X|" && board[1][2] == "|X|" && board[2][2] == "|X|") return true;

	if (board[0][0] == "|X|" && board[0][1] == "|X|" && board[0][2] == "|X|") return true;
	if (board[1][0] == "|X|" && board[1][1] == "|X|" && board[1][2] == "|X|") return true;
	if (board[2][0] == "|X|" && board[2][1] == "|X|" && board[2][2] == "|X|") return true;

	if (board[0][0] == "|X|" && board[1][1] == "|X|" && board[2][2] == "|X|") return true;
	if (board[0][2] == "|X|" && board[1][1] == "|X|" && board[2][0] == "|X|") return true;
	return false;
}

bool checkWinAI(const std::vector<std::vector<std::string>>& board)
{
	if (board[0][0] == "|O|" && board[1][0] == "|O|" && board[2][0] == "|O|") return true;
	if (board[0][1] == "|O|" && board[1][1] == "|O|" && board[2][1] == "|O|") return true;
	if (board[0][2] == "|O|" && board[1][2] == "|O|" && board[2][2] == "|O|") return true;

	if (board[0][0] == "|O|" && board[0][1] == "|O|" && board[0][2] == "|O|") return true;
	if (board[1][0] == "|O|" && board[1][1] == "|O|" && board[1][2] == "|O|") return true;
	if (board[2][0] == "|O|" && board[2][1] == "|O|" && board[2][2] == "|O|") return true;

	if (board[0][0] == "|O|" && board[1][1] == "|O|" && board[2][2] == "|O|") return true;
	if (board[0][2] == "|O|" && board[1][1] == "|O|" && board[2][0] == "|O|") return true;
	return false;
}

struct coordinate
{
	int row{};
	int column{};
};

void randomOPlacer(std::vector<std::vector<std::string>>& board)
{
	std::vector<coordinate> emptyPositions{};

	for (int i{ 0 }; i < board.size(); ++i)
	{
		for (int j{ 0 }; j < board[i].size(); ++j)
		{
			if (board[i][j] == "|_|")
			{
				emptyPositions.emplace_back(coordinate{ i, j });
			}
		}
	}

	if (emptyPositions.empty())
	{
		std::cout << "You tied against the clanker.\n";
		return;
	}

	int randIndex{ Random::get(0, static_cast<int>(emptyPositions.size()) - 1) };
	board[emptyPositions[randIndex].row][emptyPositions[randIndex].column] = "|O|";
}

bool isTie(const std::vector<std::vector<std::string>>& board)
{
	if (checkWinPlayer(board) == false && checkWinAI(board) == false)
	{
		for (int i{ 0 }; i < board.size(); ++i)
		{
			for (int j{ 0 }; j < board[i].size(); ++j)
			{
				if (board[i][j] == "|_|")
				{
					return false;
				}
			}
		}
		return true;
	}
	return false;
}

void game(std::vector<std::vector<std::string>>& board)
{
	while (true)
	{
		xPlacer(board);
		printBoard(board);
		if (checkWinPlayer(board))
		{
			std::cout << "congratulations you won!\n";
			return;
		}

		std::cout << "Computer's turn:\n";
		std::this_thread::sleep_for(std::chrono::seconds(1));
		randomOPlacer(board);
		printBoard(board);
		if (checkWinAI(board))
		{
			std::cout << "You lost to a clanker. How is that even possible?\n";
			return;
		}

		if (isTie(board))
		{
			std::cout << "You tied against the clanker.\n";
			return;
		}
	}
}

void clearLines()
{
	for (int i{ 0 }; i < 25; ++i)
	{
		std::cout << '\n';
	}
}

int main()
{
	std::cout << "Hi buddy, welcome to Tic Tac Toe\n";
	while (true)
	{
		std::vector<std::vector<std::string>> board
		{
			{"|_|", "|_|", "|_|"},
			{"|_|", "|_|", "|_|"},
			{"|_|", "|_|", "|_|"}

		};

		printBoard(board);
		game(board);

		std::cout << "Do you want to play again? Y/N\n";
		char choice2{ getValidInput('Y', 'N')};
		if (choice2 == 'Y')
		{
			clearLines();
			continue;
		}
		if (choice2 == 'N')
		{
			std::cout << "Goodbye :(\n";
			std::this_thread::sleep_for(std::chrono::seconds(2));
			break;
		}
	}
	return 0;
}