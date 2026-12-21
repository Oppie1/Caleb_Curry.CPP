#include<iostream>
using namespace std;

//C++ Pass By Value


//"a" is its own variable with its own scope. The "x" variable from main when called
//in the work function as an argument is copied and then replaces the "a".
//When the function executes it does so from top down and so replaces the x = 10
//With 11 since the function reassigns a to 11. But before it executes a = 10
//in the function and x is 10 in main. Because it carries its own var and scope
// within the function it has the same memory address. But within main the memory 
// address stays the same.
//CODE:
void work(int a) {

	a = 11;

	//This var in the function has its own memory address.
	cout << "\nIn the function call value and memory address " << a << " " << &a << endl;


}

//In pass by reference we use & prior to the var in the function parameter/definition.
//This means it has direct access to the variable in main and carries the same memory address.
//So in pass by reference program can change the value in main for rest of program as well
//after the function call. So function executes "a" (and therefore y) changes.
void work2(int &a) {

	a = 33;

	//Since this func "refers" to the x value in main it also naturally carries the same memory address.
	cout << "\nIn the function call value and memory address " << a << " " << &a << endl;

}

int main() {

	int x = 10;

	int y = 12;

//So here in function call where program use x as the argument. The program finds
//the matching function "work()" and executes it.Value and memory address.
//CODE:
	cout << "I am x before function call:" << x << " " << &x << endl;

	work(x);

	//After program invokes/calls func the original value in main does not change "x" is still 10
	//CODE:
	cout << "\nI am x after function call: " << x << " " << &x << endl;

	//In pass by reference everything on the calling side stays the same. But the function
	//parameter changes.

	//Pass By Reference (void work2)
	//Before function call value and memory address.
	//CODE:
	cout << "\nI am y before function call: " << y <<" "<<&y<< endl;

	work2(y);

	cout << "\nI am the value of y after the function call: " << y <<" "<< &y << endl;

	//So in pass by ref a "referes" to x's place in memory. Its not a copy. So when the 
	//function executes and a = 12 that change impacts the value of y not only in 
	//func call but even afterwords in main.

}