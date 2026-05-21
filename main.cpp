#include <iostream>
#include <vector>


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

void printBoard(std::vector<std::vector<std::string>>& board)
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

	xPlacer(board);

	printBoard(board);
}