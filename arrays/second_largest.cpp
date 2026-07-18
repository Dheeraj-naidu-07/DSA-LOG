#include<iostream>
#include<vector>

using namespace std;

int second_largest1(vector<int>&second_largest){
    int largest_num=second_largest[0];

    for(int i=1;i<second_largest.size();i++){
        if(second_largest[i]>largest_num){
            largest_num=second_largest[i];
        }
    }
     int second_lar =INT_MIN;
     for(int i=0;i<second_largest.size();i++){
        if(second_largest[i]>second_lar && second_largest[i]!=largest_num){
            second_lar=second_largest[i];
        }
     }
    return second_lar;
}

int main(){
    int n;
    cout<<"Enter number of elements";
    cin>>n;

    vector<int> second_largest;
    for(int i=0;i<n;i++){
        int numbers;
        cin>>numbers;
        second_largest.push_back(numbers);
    }
    cout<<"Numbers entered\n";
    cout<<"Second largest:="<<second_largest1(second_largest)<<endl;
}
