#include <iostream>
using namespace std;

void pattern2(int n){
    int count=1;
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            cout<<count; 
            count++;
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    pattern2(n);
    return 0;
}