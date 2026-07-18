#include<iostream>
#include<vector>

using namespace std;

int largestnum(vector<int>&numbers){
    int largestnum=INT_MIN;
    for(int i=0;i<numbers.size();i++){
        if(numbers[i]>largestnum){
            largestnum=numbers[i];
        }
    }
    return largestnum;
}

int main(){
    int n;
    cout<<"Enter number of elements\n";
    cin>>n;

    cout<<"enter the elements\n";

    vector<int> numbers;

    for(int i=0;i<n;i++){
       int number;
       cin>>number;
       numbers.push_back(number);
    }
    cout<<"Numbers entered\n";
    cout<< endl;
    cout<<"Largest num:="<<largestnum(numbers)<<endl;
}


