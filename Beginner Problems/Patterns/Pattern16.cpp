#include <iostream>
using namespace std;

void pattern (int n){
    for(char i='A' ;i<'A'+n ;i++){
        for(char j='A'; j<=i; j++){
            cout<<i;
        }
        cout<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}