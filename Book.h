#pragma once
#include<string>

class Book
{
private:
	int ID;
	std::string title;
	std::string author;

public:
	Book();
	Book(const int ID, const std::string& t, const std::string& a);
	void display() const;
	const int GetID() const;
	const std::string Gettitle() const;
	const std::string Getauthor() const;
};