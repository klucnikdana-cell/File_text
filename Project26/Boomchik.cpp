#include <fstream>
#include <iostream>
#include <cstring>
using namespace std;

int main()
{
	//1
	/*ifstream inFile("Text.txt");
	ofstream outFile("Text2.txt");

	if (inFile.is_open() && outFile.is_open())
	{
		char word[50][256];
		int num = 0;

		while (inFile.getline(word[num], 256))
		{
			num++;
		}

		for (int i = 0; i < num - 1; i++)
		{
			outFile << word[i] << endl;
		}

		inFile.close();
		outFile.close();
	}
	else
	{
		cout << "Error with open file";
	}*/

	//2
	/*ifstream inFile("Fly.txt");

	if (inFile.is_open())
	{
		char word[256];
		int MaxW = 0;

		while (inFile.getline(word, 256))
		{
			int line = 0;

			for (int i = 0; word[i] != '\0'; i++)
			{
				if (word[i] != ' ')
				{
					line++;
				}
			}

			if (line > MaxW)
			{
				MaxW = line;
			}
		}
		cout << "Max length(without spaces) = " << MaxW << endl;

		inFile.close();
	}
	else
	{
		cout << "Error with open file";
	}*/

	//3
	fstream inFile("Topchik.txt");

	if (inFile.is_open())
	{
		char word[256];
		char searchWord[256];
		int count = 0;

		cout << "Enter word: ";
		cin >> searchWord;

		while (inFile >> word)
		{
			if (strcmp(word, searchWord) == 0)
			{
				count++;
			}
		}

		cout << "The word is repeated -  " << count << endl;

		inFile.close();
	}
	else
	{
		cout << "Error with open file";
	}
}