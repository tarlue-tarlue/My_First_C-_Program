

#include <string>
#include <iostream>
#include <vector>
#include <map>
using namespace std;

map<string, double> Students_Data()
{
	map<string, double> Score;
	Score["John Brow"] = 2.9;
	Score["Emma Tarlue"] = 10.2;
	Score["Cephus Morris"] = 2.6;
	return Score;
}

int main()	
{
	map<string, double> Studet_Grade = Students_Data();
	cout << "===== Welcome TO Student Garde Potal: =====" << endl;
	cout << "  Enter you Name Below TO See Your Status" << endl;
	cout << '\n' << endl;
	cout << "Enter Your Name: " << endl;

	string Name;
	getline(cin, Name);

	// The map searches for the name. If it hits the end, it means it didn't find it.
	if (Studet_Grade.find(Name) != Studet_Grade.end())
	{
		cout << Name << " Have A Grade of " << Studet_Grade[Name] << endl;
	}
	else
	{
		cout << "Error: Student name not found in the portal system." << endl;
	}

}