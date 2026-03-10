#include <iostream>
#include <vector>
using namespace std;

int main(){

    int n;
    cout<<"enter the number of elements in array you want: ";
    cin>>n;

    vector <int> arr(n);
    for(int i=0;i<n;i++){
        cout<<"enter the "<<i+1<<"th element ";
        cin>>arr[i];
    }

for(int i=0;i<n;i++){
    cout<<"index:"<<i<<" "<<arr[i]<<" ";
}

int temp=arr[0];
for(int i=0;i<n;i++){
    if(arr[i]>=temp) temp=arr[i];
}
cout<<endl;
cout<<"the largest element in array is "<<temp<<endl;

////////////////////////////////
int k,count =0;
cout<<"enter the no. you wanna check: ";
cin>>k;
for(int i=0;i<n;i++){
   if(arr[i]==k) count=count+1;
}

cout<<"the number "<<k<<" is occured "<<count<<" times"<<endl;



return 0;
}