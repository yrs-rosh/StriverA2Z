#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=0; i<n; i++){

        //----------Print space--------
        for (int j=0; j<n-i; j++){
            cout<<"  ";
        }

        //----------Print char--------
        char ch = 'A';
        for (int j=0; j<2*i+1; j++){

            if(j<(2*i+1)/2){
                cout<<ch<<" ";
                ch++;
            }else{
                cout<<ch<<" ";
                ch--;
            }
           
        }
        //----------Print space--------
        for (int j=0; j<n-i; j++){
            cout<<"  ";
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