#include <iostream>
using namespace std;

void pattern(int n){
    for(int i=0; i<n; i++){

        //----------Print space--------
        for (int j=0; j<n-i-1; j++){
            cout<<"  ";
        }

        //----------Print star--------
        for (int j=0;j<2*i+1;j++){
            cout<<"* ";
        }

        //----------Print space--------
        for (int j=0; j<n-i-1; j++){
            cout<<"  ";
        }
        cout<<endl;
    }

    //------------------second half-------------

    for(int i=0; i<n; i++){

        //----------Print space--------
        for (int j=0; j<i; j++){
            cout<<"  ";
        }

        //----------Print star--------
        for (int j=0; j<2*n-2*i-1; j++){
            cout<<"* ";
        }
        //----------Print space--------
        for (int j=0; j<i; j++){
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