#include <iostream>
#include <vector>

using namespace std;

int linearSearch(const vector<int>& arr,int target){
    for(int i =0; i < arr.size(); i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int largest(const vector<int>& arr){
    int largest = arr[0];

    for(int i = 1; i < arr.size(); i++){
        if(arr[i] > largest){
            largest = arr[i];
        }
    }
    return largest;
}

int secondLargest(const vector<int>& arr){
    int largest = INT_MIN;
    int sec = INT_MIN;

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] > largest){
            sec = largest;
            largest = arr[i];
        }else if(arr[i] > sec && arr[i] != largest){
            sec = arr[i];
        }
    }
    if(sec == INT_MIN){
        return -1;
    }
    return sec;
}

int maxConsecutiveOnes(const vector<int>& arr){
    int count = 0;
    int maxC = 0;

    for(int i = 0; i < arr.size(); i++){
        if(arr[i] == 1){
            count++;
            maxC = max(maxC,count);
        }else{
            count = 0;
        }
    }
    return maxC;
}


int main(){
    vector<int> arr = {10,20,30,40,50};
    cout << linearSearch(arr,30) << endl;
    cout << largest(arr) << endl;
    cout << secondLargest(arr) << endl;
    return 0;

}
