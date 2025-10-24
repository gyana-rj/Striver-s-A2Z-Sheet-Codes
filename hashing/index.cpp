#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the size of the array : ";
    cin >> n;
    int arr[n];
    cout << "Enter the array elements : ";
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    //precomputing
    int hash[13] = {0};
    for(int i = 0; i < n; i++){
        hash[arr[i]] += 1;
    }

    int q;
    cout << "Enter how many numbers you want to search : ";
    cin >> q;

    while(q--){
        int number ;
        cin >> number;

        //fetch
        cout << "Output is " << hash[number] << endl;
    }

}