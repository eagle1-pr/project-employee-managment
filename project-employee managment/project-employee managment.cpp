#include <iostream>
#include<string>
#include<vector>
using namespace std;

struct employee {
	int id;
	string name;
	string department;
	double salary;

};
vector<employee>emp;//declaring vector to store records infinitely and operate them as wanted
class employeeManageer {

public:
	employee e;
	//function to know first employees 
	void classicals() {
		int n;//we can assume constant employees number here
		cout << "How many employees are their rightnow?//this info is assumed as older eployees list.";
		cin >> n;
		cout << "---------- Enter  classical employees id-number,name,department & salary respectively to stor their information.----------\n";
		for (int i = 0; i < n; i++) {
			employee p;
			cin >> p.id;
			cin >> p.name;
			cin >> p.department;
			cin >> p.salary;
		}
	}
	//function to add some new employees   //do inherintance from the above!
	void add() {
		int n;
		cout << "Enter number of employees you want to add!\n";
		cin >> n;
		cout << "Insert their information!(id,name,department,salary respectively)\n";
		for (int i = 0; i < n; i++) {

				employee r;
				cin >> r.id;
				cin >> r.name;
				cin >> r.department;
				cin >> r.salary;
			
		}
	}
	//function to view all employees  //do inheritance from the above
	void view(const vector<employee>& emp) {
		if (emp.empty()) {
			cout << "There is no recorded information!";
			return;
		}
		//you have to integrate those two functions two display all records!
		else
			cout << "Here is all of employees list\n";
		cout << "ID\t" << "NAME\t" << "DEPARTMENT\t" << "SALARY" << endl;
		for (auto& f : emp) {
			cout << f.id << "\t" << f.name << "\t" << f.department << "\t" << f.salary << endl;
		}
	}

	};

	int main()
	{
		vector<employee>em;
		employeeManageer e1;
		int choice;
		do {
			cout << "\n---CHOOSE---\n";
			cout << "1.give first employees!\n";
			cout << "2.add new employees\n";
			cout << "3.view your employeers\n";
			cout << "4.exit" << endl;
			cout << "enter your choice\n";
			cin >> choice;
			switch (choice) {
			case 1:  e1.classicals(); break;
			case 2:e1.add(); break;
			case 3:e1.view(em); break;
			case 4:cout << "exiting....\n"; break;
			default:cout << "INVALID KEY! try again\n";//can add more when added anthor funtions

			}
		} while (choice != 4);//loop until exit is selected

		return 0;
	}