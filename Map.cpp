#include<iostream>
#include<map>
#include<string>
using namespace std;
int main()
{
	map<int, string>student;
	student[1] = "Alice";
	student[2] = "Bob";
	student.insert({3, "Charlie"});
	student.insert({4, "Daina"});
	cout << "Map Elements after inserting : " << endl;
	for(auto it = student.begin(); it != student.end(); ++it){
		cout << it->first << " " << it->second<< endl;
	}
	student.erase(2);
	cout << "After deleting : " << endl;
	for(auto &pair : student){
		cout << pair.first << " " << pair.second << endl;
	}
	int key = 3;
	auto it = student.find(key);
	if(it != student.end()){
		cout << "Found : " << it->first << " " << it->second << endl;
	}
	else{
		cout << key << "not found" << endl;
	}
}
