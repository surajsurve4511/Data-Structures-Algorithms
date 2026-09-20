#include <iostream>
using namespace std;

int main(){
    int n = 20;
    // for(int i = 0 ; i<n;i++){
    //     char ch = 'A';
    //     for(int j = 0; j<26;j++){
    //         cout<<ch<<"\t";
    //         ch = ch + 1;
    //     }
    //     cout<<endl;
    // }
    // for(int i = 0; i<n ; i++){
    //     if(i%3==0){cout<<endl;}
    //     cout<<i<<"\t";
    // }
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<"*\t";
        }
        cout<<endl;
    }

    return 0;
}