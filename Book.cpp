#include "Book.h"
#include<iostream>

Book::Book()
{
	ID = 0;
	title = "";
	author = "";
}

Book::Book(const int id, const std::string& t, const std::string& a): ID(id), title(t), author(a)
{
}

void Book::display() const
{
	std::cout << "ID " << ID << std::endl;
	std::cout << title << " by " << author << std::endl;
}

const int Book::GetID() const
{
	return ID;
}

const std::string Book::Gettitle() const
{
	return title;
}

const std::string Book::Getauthor() const
{
	return author;
}