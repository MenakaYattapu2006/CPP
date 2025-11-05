#include<iostream>
#include<deque>
using namespace std;
int main()
{
	deque<int>dq;
	dq.push_back(20);
	dq.push_back(30);
	dq.push_front(10);
	dq.push_back(40);
	cout << "Elements after inserting : ";
	for(int x:dq){
		cout << x << " ";
	}
	cout << "\n Front Element : " << dq.front();
	cout << "\n Back element : " << dq.back() << endl;
	dq.pop_back();
	dq.pop_front();
	cout << "Elements after deleting : ";
	for(int x:dq){
		cout << x << " ";
	}
}
