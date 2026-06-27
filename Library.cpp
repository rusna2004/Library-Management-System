#include "Library.h"
#include <fstream>
#include <algorithm>
#define Print(x) std::cout<<x<<std::endl;

void Input(const std::string& s, std::string& text);


const std::vector<Book>& Library::Getbooks() const
{
	return books;
}

void Library::Addbooks(const std::string& title, const std::string& author)
{
	books.push_back(Book(nextId++, title, author));
}

int Library::Search(int& id)
{
	for (int i=0; i<books.size(); i++)
	{
		if (books[i].GetID() == id)
		{
			return i;
		}
	}
	return -1;
}

std::vector<int> Library::Search(const std::string& title)
{
	std::vector<int> vec_idx;
	for (int i=0; i<books.size(); i++)
	{
		if (books[i].Gettitle() == title)
		{
			vec_idx.push_back(i);
		}
	}
	return vec_idx;
}

void Library::Delete(int& id)
{
	auto it = std::find_if(books.begin(), books.end(), [id](const Book& b)
		{
			return b.GetID() == id;
		});
	if (it != books.end())
	{
		books.erase(it);
	}
	else
	{
		Print("Book doesn't exist in the Library.");
		return;
	}
	Print("Deleted");
}

void Library::Display()
{
	for (int i = 0; i < books.size(); i++)
	{
		books[i].display();
	}
}

void Library::SortbyTitle()
{
	std::sort(books.begin(), books.end(), [](const Book& b1, const Book& b2)
		{
			return b1.Gettitle() < b2.Gettitle();
		});
}

void Library::SortbyAuthor()
{
	std::sort(books.begin(), books.end(), [](const Book& b1, const Book& b2)
		{
			return b1.Getauthor() < b2.Getauthor();
		});
}

void Library::SaveBooks()
{
	std::ofstream file("books.txt");
	for (int i = 0; i < books.size(); i++)
	{
		file << books[i].GetID();
		file << '.';
		file << books[i].Gettitle();
		file << '|';
		file << books[i].Getauthor();
		file << "\n";
	}
	file.close();
}

void Library::LoadBooks()
{
	books.clear();
	int maxidx = 0;
	std::ifstream file("books.txt");
	if (!file)
	{
		Print("file doesn't exist");
		return;
	}
	std::string line;
	while (std::getline(file, line))
	{
		size_t pos = line.find('|');
		size_t pos1 = line.find('.');
		if (pos == std::string::npos || pos1 == std::string::npos)
		{
			Print("Invalid string found");
			continue;
		}
		std::string ID = line.substr(0, pos1);
		std::string title = line.substr(pos1+1, pos-pos1-1);
		std::string author = line.substr(pos + 1);
		books.push_back(Book(std::stoi(ID), title, author));
		if (std::stoi(ID) > maxidx)
		{
			maxidx = std::stoi(ID);
		}
	}
	nextId = maxidx + 1;
}