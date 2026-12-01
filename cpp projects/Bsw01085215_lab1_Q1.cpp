/*Subject code : CSEB3213 Data Structures & Algorithms
  Section      : 01B
  Student name : Artykov Emir
  Student ID no: BSW01085215
  Question no  : 1 */

#include <iostream>
#include <vector>
using namespace std;

 
void display(const vector<float>& v){
 
    for (vector<float>::const_reverse_iterator it = v.rbegin(); it != v.rend(); ++it)
        cout << *it << " ";
    cout << endl;
}

int main(){
    vector <float> battery = {92.5, 78.0, 85.5, 69.0, 88.0};
    vector <float> usage = {12.5, 18.0, 15.5, 9.0, 20.0};
    vector <float> remaining;

   
    for (size_t i = 0; i < battery.size(); i++)
        remaining.push_back(battery[i] - usage[i]);

 
    remaining.insert(remaining.begin() + 3, 75.5);

    cout << "List of remaining battery levels : ";
    display(remaining);   
    return 0;
}
