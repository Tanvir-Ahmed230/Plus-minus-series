# Plus-minus-series
Alternative plus minus sign 
#include <iostream>
using namespace std;

int main() {
int i,n;
cout<<"How long the series?==";
cin>>n;


for(i=1;i<n;i++){

    if(i%2!=0){
        cout<<i<<"-";
    }
    else{
        cout<<i<<"+";
    }
}
cout<<n;

    return 0;
}
