#include<iostream>
#include<vector>
#include<list>
using namespace std;
int main()
{
	vector<int>v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	cout << "vector elements: ";
	for(int i = 0; i < v.size(); i++){
		cout << v[i] << " ";
	}
	cout << "\nSize: " << v.size() << ", Capacity: " << v.capacity()<<endl;
	v.pop_back();
	cout << "vector elements: ";
	for(int i = 0; i < v.size(); i++){
		cout << v[i] << " ";
	}
	list<int>l;
	l.push_back(100);
	l.push_front(50);
	l.push_back(150);
	cout << "\n List elements: ";
	for(int x:l){
		cout << x << " ";
	}
	l.remove(100);
	cout << "\nAfter removing list elements are: ";
	for(int x:l){
		cout << x << " ";
	}
}
