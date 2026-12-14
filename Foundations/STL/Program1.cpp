
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    
    vector<int> v;
    vector<int> arr = {10,20,30,40};
    vector<int> b(5);

    for(int i : b){
        cout << i << endl;
    }


    
    arr.push_back(40);
    arr.push_back(50);
    arr.pop_back();
    cout << "Front value :" << arr.front() << endl;
    cout << "Back value :" << arr.back() << endl;
   

    for(auto it = arr.begin(); it != arr.end(); it++){
        cout << *it << " ";
    }

    vector<int> a = {100,110,120,130,140};

    for(auto it = arr.rbegin(); it != arr.rend(); ++it){
        cout << *it << endl;
    }

    
    return 0;
}
