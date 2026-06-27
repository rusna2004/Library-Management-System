#pragma once
#include "Book.h"
#include <vector>
#include <iostream>

class Library
{
private:
	std::vector<Book> books;
	int nextId=0;

public:
	const std::vector<Book>& Getbooks() const;

	void Addbooks(const std::string& title, const std::string& author);

public:
	int Search(int& id);
	std::vector<int> Search(const std::string& title);
	void Delete(int& id);
	void Display();
	void SortbyTitle();
	void SortbyAuthor();

public:
	void SaveBooks();
	void LoadBooks();
};