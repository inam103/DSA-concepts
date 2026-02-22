#include <iostream>
using namespace std;

int main(){
int num;
cout<<"please enter the number";
cin>>num;
cout<<endl;
for(int i=0;i<num;i++){
for(int j=0;j<=i;j++){
cout<<"*";
}
for(int j=0;j<((2*(num-1))-2*i);j++){
cout<<" ";
}
for(int j=0;j<=i;j++){
cout<<"*";
}
cout<<endl;
}
//this whole is for below pattern
for(int i=num;i>0;i--){
for(int j=0;j<i;j++){
cout<<"*";
}
//this for the spaces for below
for(int j=0;j<((2*num)-2*i);j++){
cout<<" ";
}
// this is for other oppsite stars row
for(int j=0;j<i;j++){
cout<<"*";
}
cout<<endl;
}

}

