#include <iostream>
using namespace std;


//This is a separate variable than in main. It has its own scope (local func) and also carries its
//own memory address. Again, separate scope (could carry diff name (a,b,c, ect. than main's x.
void do_stuff(int x) {
	
	cout << "If I am initialized in the parameter from main I should be 5 -> " << x << endl;
	cout << "I wont have the same memory address as in main but will locally for func:  " << &x << endl;
	x = 66;

	cout << "Value and address of x in function " << x << "  " << &x << endl;

}

void do_stuffRef(int& y2) {

	cout << "If I am initialized in the parameter from main I should be 11 -> " << y2 << endl;
	cout << "I WILL have the same memory address as in main():  " << &y2 << endl;

	y2 = 17;

	cout << "Value and address of x in function " << y2 << "  " << &y2 << endl;

}

int main() {

	int x = 5;

	int y = 11;

	cout << "\nValue and memory address of x before call " << x << "  " << &x << endl;

	//This x arg will be copied into the function and will array "5" at first. Then after 
	//function executes the returned value will be 66. But only for function call. The x value
	//will return to its value in main (5) for everything after call. Important to note 
	//That the memory address in main does not change. It is the same before and after call.
	do_stuff(x);

	cout << "\nValue and address of x after call " << x << "  " << &x << endl;

	//In pass by reference function program "refers" to the memory location in main.
	cout << "\nValue and memory address of y before call " << y << "  " << &y << endl;

	//Because the function is referring to the same address when y is changed in function it is
	//also changed in main for rest of function after the call was placed.
	do_stuffRef(y);

	cout << "\nValue and address of y after call " << y << "  " << &y << endl;



}