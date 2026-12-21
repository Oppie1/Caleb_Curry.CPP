#include <iostream>
#include<vector>
using namespace std;

//Most common use of references is passing data to or from function.

//This is just a normal function where we pass by value to the caller. Within the function
//the passed in arg changes the value but within main the value stays the same.
void work(int x) {

	x++;

	cout << "\nIn function" << endl;
	cout << "\nThe memory address is: " << &x << endl;
	cout << "\nWithin the function the value of arg c is now: " << x << " (Increments by) 1\n" << endl;
	cout << "\nThe memory address is: " << &x << endl;

}

//Using the pass by reference operator/operation (& - before var) program changes the value not
//only in the function but also within main itself.
void work2(int& x) {

	x++;

	cout << "\nIn function" << endl;
	cout << "\nThe memory address is: " << &x << endl;
	cout << "\nWithin the function the value of arg c is now: " << x << " (Increments by) 1\n" << endl;
	cout << "\nThe memory address is: " << &x << endl;

}

//Example using a vector to refer to data in an index location. The value in main will be changed 
//after this func call. We use the same syntax & before the var and after data type.
void work3(vector<int>& data) {

	data[0] = 10000;

	cout << "In the function at index 0 we will have: " << data[0] << endl;

}

int main() {

	int a = 10;

	//This is how we use a reference to another variable. Is said to "Refer" to a spot in memory.
	//CODE:
	int& b = a;

	//When we add a var like c and set b equal to it we are also saying that a = c as well.
	//int c = 100;
	//b = c;

	//"&" here is how we get the memory address of a variable. Different than using & as a 
	//reference. Here it shows that the memory address of a and b are the same since above
	//in var declaration it is just saying when "b" is used its just referring to the memory address of a.
	//CODE:
	cout << &a << '\n' << &b << endl;

	//To use the reference variable we do not need to prefix it with &. An ordinary var is fine.
	
	//Because a and b point to the exact same location in memory both b and a = 15

	a = 15;

	cout << a << '\n' << b << endl;

	//Can do change value of a by changing the value of b as well.
	b = 77;
	cout << a << '\n' << b << endl;

	// -------- Second Example of References Using function --------- //
	cout << "\n\n --- Second Example of References Using a Function --- \n" << endl;

	int c = 44;
	int& d = c;

	//So before the invoking/call of work() with c as arg c and d both have the value of 44.
	cout << c << "   " << d << endl;

	work(c);

	//After invoking/calling the function both c and d are still 44.
	cout << c << "   " << d << endl;

	//Before invoking the work2()
	cout << c << "   " << d << endl;

	work2(c);

	//After invoking the work2()
	cout << c << "   " << d << endl;

	cout << "\n\n --- Third Example of References Using a Vector --- \n" << endl;

	vector<int> data = { 10, 11, 66, 1, 54, 3, 33, 7, 54 };

	cout << "Before the work3() at the 0 index location of data vector we will have: " << data[0] << endl;

	work3(data);

	cout << data[0] << endl;

	cout << "After work3() at &data[0] when using a reference we will have: " << data[0] << endl;


}