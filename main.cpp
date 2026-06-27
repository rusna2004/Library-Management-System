#include<iostream>
#include<vector>
#include<string>
#include<fstream>
#define Print(x) std::cout<<x<<std::endl;

#include "Book.h"
#include "Library.h"

void Input(const std::string& s, std::string& text)
{
	std::cout << s;
	std::getline(std::cin, text);
}

void Input(const std::string& s, int& id)
{
	std::cout << s;
	std::cin >> id;
}

int main()
{
	Library library;
	library.LoadBooks();

	while (true)
	{
		Print("Press 1 to display");
		Print("Press 2 to Add");
		Print("Press 3 to Search by ID");
		Print("Press 4 to Search by title");
		Print("Press 5 to Delete");
		Print("Press 6 to Sort by title");
		Print("Press 7 to Sort by author");
		Print("Press 0 to exit");
		int task;
		std::cin >> task;
		std::cin.ignore();
		if (task == 0) break;
		switch (task)
		{
		case 1:
			library.Display();
			break;

		case 2:
		{
			std::string title;
			std::string author;
			Input("Title: ", title);
			Input("Author: ", author);
			library.Addbooks(title, author);
			Print("Book Added Successfully");
			break;
		}

		case 3:
		{
			int id=0;
			Input("Id: ", id);
			if (library.Search(id) != -1)
			{
				Print("Available");
			}
			else
			{
				Print("Not Available");
			}
			break;
		}

		case 4:
		{
			std::string title;
			Input("Title: ", title);
			std::vector<int> ids;
			ids = library.Search(title);
			if (ids.size() != 0)
			{
				Print("Available");
			}
			else
			{
				Print("Not Available");
			}

			break;
		}

		case 5:
		{
			int id;
			Input("ID: ", id);
			library.Delete(id);
			break;
		}

		case 6:
		{
			library.SortbyTitle();
			break;
		}

		case 7:
		{
			library.SortbyAuthor();
			break;
		}

		}
	}

	library.SaveBooks();
	
	std::cin.get();
}