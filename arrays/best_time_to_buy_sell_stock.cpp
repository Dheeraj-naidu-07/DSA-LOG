#include<iostream>
#include<vector>

using namespace std;

int maxprofit(vector<int>&prices){
    int minprice=prices[0];
    int maxprofit=0;

    for(int i=0;i<prices.size();i++){
        if(prices[i]<minprice){
            minprice= prices[i];
        }
        int profit=prices[i]-minprice;

        if(profit>maxprofit){
           maxprofit=profit;
        }
    }
    return maxprofit;
}

int main(){
    int n;

    cout<<"enter number of days\n";
    cin>>n;

    vector<int> prices;

    cout<<"Enter"<< " "<< n << " " << "prices\n";
    for(int i=0;i<n;i++){
     int price;
     cin>>price;
     prices.push_back(price);
    }

    cout<<"Prices entered\n";
    for(int i=0;i<n;i++){
        cout<<prices[i]<<" ";
    }

    cout<<endl;
    
    cout<<"Max profit:="<<maxprofit(prices)<<endl;

}