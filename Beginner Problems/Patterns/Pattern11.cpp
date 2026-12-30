#include <iostream>
using namespace std;

void pattern2(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<=i; j++){
            if((i+j)%2==0){
                cout<<"0 ";
            }else {
                cout<<"1 ";
            }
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