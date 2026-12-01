/*Subject code : CSEB3213 Data Structures & Algorithms
  Section      : 01B
  Student name : 
  Student ID no: XXX
  Question no  : 1 */

#include <iostream>
#include <vector>
using namespace std;

// 1(c)ii: parameter - vector passed by const reference
void display(const vector<float>& v){
    // 1(d): reverse iterator
    for (vector<float>::const_reverse_iterator it = v.rbegin(); it != v.rend(); ++it)
        cout << *it << " ";
    cout << endl;
}

int main(){
    vector <float> battery = {92.5, 78.0, 85.5, 69.0, 88.0};
    vector <float> usage = {12.5, 18.0, 15.5, 9.0, 20.0};
    vector <float> remaining;

    // 1(a): remaining = battery - usage
    for (size_t i = 0; i < battery.size(); i++)
        remaining.push_back(battery[i] - usage[i]);

    // 1(b): insert 75.5 as the 4th element
    remaining.insert(remaining.begin() + 3, 75.5);

    cout << "List of remaining battery levels : ";
    display(remaining);   // 1(c)i: argument
    return 0;
}
