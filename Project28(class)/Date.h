#pragma once
#include <iostream>

class Date {
private:
	int day;
	int month;
	int year;
public:
	Date();
	Date(int day, int month, int year);
	Date(const Date& other);

	void input();
	void output();

	int operator-(const Date& other);
	Date operator+(int days);
};