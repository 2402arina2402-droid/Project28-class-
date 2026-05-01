#include "Date.h"
using namespace std;

Date::Date() {
	day = 30;
	month = 04;
	year = 2026;
}

Date::Date(int day, int month, int year) {
	this->day = day;
	this->month = month;
	this->year = year;
}

Date::Date(const Date& other) {
	day = other.day;
	month = other.month;
	year = other.year;
}


void Date::input() {
	cout << "Enter day: ";
	cin >> day;
	cout << "Enter month: ";
	cin >> month;
	cout << "Enter year: ";
	cin >> year;
}

void Date::output() {
	cout << day << "." << month << "." << year << endl;
}

int Date::operator-(const Date& other) {
	return (year * 365 + month * 30 + day) - (other.year * 365 + other.month * 30 + other.day);
}

Date Date::operator+(int days) {
	Date result(*this);

	result.day += days;

	while (result.day > 30) {
		result.day -= 30;
		result.month++;
	}

	while (result.month > 12) {
		result.month -= 12;
		result.year++;
	}

	return result;
}