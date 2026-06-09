// MobileData.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include<iostream>
#include<string>
using namespace std;
class MobileData {
private:
	double Data;
public:
	MobileData(double d = 0)
	{
		Data = d;
	}
	double CalculateBill(double Data) {
		return Data * 10;
	}
	double CalculateBill(double Data,double callMinutes) {
		return (Data * 10) + (callMinutes * 0.5);
	}
	double CalculateBill(double Data,double callMinutes, double SMScharges) {
		return (Data * 10) + (callMinutes * 0.5) + SMScharges;
	}
	void setData(double d) {
		Data = d;
	}
	double getData() {
		return Data;
	}
	MobileData operator +(MobileData d) {
		return MobileData(Data + d.Data);
	}
	bool operator ==(MobileData d) {
		return Data == d.Data;
	}
};
double getValidInput(string msg) {
	double value;
	do {
		cout << msg;
		cin >> value;
		if (value < 0) {
			cout << "Invalid Input! Enter positive number.\n";

		}
	} while (value < 0);
	return value;
}
int main() {
	MobileData plan1, plan2, totalplan;
	int choice;
	double callMinutes, SMScharges;
	double bill1, bill2;
	cout << "===== Mobile Data Plan Management System =====\n";
	cout << "Plan 1\n";
	cout << "1.Data Only\n";
	cout << "2.Data + Call Minutes\n";
	cout << "3.Data + Call Minutes + SMS Charges\n";
	cout << "Enter Choice: " << endl;
	cin >> choice;
	if (choice == 1) {
		double data = getValidInput("Enter data in GB: ");
		bill1 = plan1.CalculateBill(data);
	}
	else if (choice == 2) {
		double data = getValidInput("Enter data in GB: ");
		callMinutes = getValidInput("Enter call minutes: ");
		bill1 = plan1.CalculateBill(data, callMinutes);
	}
	else if (choice == 3) {
		double data = getValidInput("Enter data in GB: ");
		callMinutes = getValidInput("Enter call minutes: ");
		SMScharges = getValidInput("Enter SMS charges: ");
		bill1 = plan1.CalculateBill(data, callMinutes, SMScharges);
	}
	else {
		cout << "Invalid Choice!";
		return 0;
	}
	plan1.setData(bill1);
	cout << "Plan2 \n";
	cout << "1.Data Only\n";
	cout << "2.Data + Call Minutes\n";
	cout << "3.Data + Call Minutes + SMS Charges\n";
	cout << "Enter Choice: " << endl;
	cin >> choice;
	if (choice == 1) {
		double data = getValidInput("Enter data in GB: ");
		bill2 = plan2.CalculateBill(data);
	}
	else if (choice == 2) {
		double data = getValidInput("Enter data in GB: ");
		callMinutes = getValidInput("Enter call minutes: ");
		bill2 = plan2.CalculateBill(data, callMinutes);
	}
	else if (choice == 3) {
		double data = getValidInput("Enter data in GB: ");
		callMinutes = getValidInput("Enter call minutes: ");
		SMScharges = getValidInput("Enter SMS charges: ");
		bill2 = plan2.CalculateBill(data, callMinutes, SMScharges);
	}
	else {
		cout << "Invalid Choice!";
		return 0;
	}
	plan2.setData(bill2);
	cout << "Plan 1 Bill = Rs." << plan1.getData() << endl;
	cout << "Plan 2 Bill = Rs." << plan2.getData() << endl;
	totalplan = plan1 + plan2;
	cout << "Combined Bill = Rs." << totalplan.getData() << endl;
	if (plan1 == plan2) {
		cout << "Both Bills are equal" << endl;
	}
	else {
		cout << "Bills are not equal" << endl;
	}
	return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
