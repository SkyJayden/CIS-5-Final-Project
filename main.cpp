#include <iostream>
#include <string>
#include <cctype>
#include <iomanip>
#include <fstream>
#include <ctime>
#include <cstdlib>

using std::string;
using std::cout;
using std::cin;
using std::endl;
using std::setw;
using std::left;
using std::right;
using std::fixed;
using std::setprecision;
using std::ofstream;
using std::ifstream;

// CIS 5 Final Project
// Programming Concepts and Methodology I
// Moreno Valley College, Fall 2026
// Student name: Jayden MB



struct Row {
	string name;
	double score;
};


void printRow(const Row& r)
{
	cout << left << setw(8) << r.name
		<< right << setw(10) << r.score
		<< endl;
}

int main() {

	Row rows[3] = {
	   {"Ada", 85.6}, {"Ben", 78}, {"Cy", 94.27}
	};
	

	cout << left << setw(8) << "Name"
		<< right << setw(10) << "Score"
		<< endl;
	for (int i = 0; i < 3; ++i) {
		printRow(rows[i]);
	}

	cout << endl << " " << endl;

	cout << left << setw(8) << "Name"
		<< right << setw(10) << fixed << setprecision(1) << "Score"
		<< endl;

	ofstream out("report.txt");
	for (int i = 0; i < 3; ++i) {
		printRow(rows[i]);
	}
	out.close();

	cout << "Wrote report.txt" << endl;

	return 0;
}
