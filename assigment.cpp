#include <iostream>
#include <fstream>
using namespace std;

// Input function
void input(int a[]) {
    for(int i=0; i<10; i++) {
        cout << "Enter value: ";
        cin >> a[i];
    }
}

// Display function
void display(int a[]) {
    for(int i=0; i<10; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

// Sum function
int sum(int a[]) {
    int s = 0;
    for(int i=0; i<10; i++) {
        s += a[i];
    }
    return s;
}

// Write to file
void writeFile(int a[]) {
    ofstream f("data.txt");
    for(int i=0; i<10; i++) {
        f << a[i] << " ";
    }
    f.close();
}

// Read from file
void readFile(int a[]) {
    ifstream f("data.txt");
    for(int i=0; i<10; i++) {
        f >> a[i];
    }
    f.close();

    cout << "Data from file: ";
    display(a);
}

// Main function
int main() {
    int arr[10];

    input(arr);

    cout << "Array: ";
    display(arr);

    cout << "Sum: " << sum(arr) << endl;

    writeFile(arr);

    readFile(arr);

    return 0;
}
