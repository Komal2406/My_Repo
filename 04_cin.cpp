#include<iostream>
using namespace std;

int main(){
    int ftemp;
    cout<< "Enter temperature in fahrenheit: ";
cin>>ftemp;
int ctemp = ((ftemp-32)* 5)/9;
cout<<"Equivalent in celciusis: "<<ctemp<<'\n';
    return 0;
}