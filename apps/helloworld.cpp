#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;


// lesson 1 
//
int main() {
    vector<int> numbers = {10, 20, 30, 40, 50};
    reverse(numbers.begin(), numbers.end());

    cout << "Reversed list: ";
    for (int num: numbers) {
        cout << num << " ";
    }

    cout << endl;
    return 0;
}



