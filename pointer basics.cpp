#include <iostream>
using namespace std;
int main() 
{
    int age = 25;
    int* ptr = &age;

    // differencing between age and &age
    cout << "Value of age: " << age << "\n";          // Output: Value of age: 25
    cout << "Address of age: " << &age << "\n";        // Output: Address of age: 0x7ffee3bf47bc (RAM Address)

    // differencing between ptr and *ptr
    cout << "Address stored in ptr: " << ptr << "\n";  // Output: Address stored in ptr: 0x7ffee3bf47bc (Same Address)
    cout << "Value using pointer (*ptr): " << *ptr << "\n"; // Output: Value using pointer (*ptr): 25
}
