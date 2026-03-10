#include <iostream>
#include <vector>
#include <climits> ///header file that provides limits of integer types.
//INT_MIN = -2147483648   INT_MAX = 2147483647
using namespace std;

int search(int arr[],int n,int k){

    for(int i=0;i<n;i++){
        if(k==arr[i]) return i;
        
    }
     return -1;
}
/////////////////////////////



int greater_no(int arr[],int n,int k){
    int count=0;
    for(int i=0;i<n;i++){
      if(arr[i]>k){
         count=count+1;
    }}
    return count;
}
//////////////////////////////



bool check_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        if(arr[i]>arr[i+1]) return false;
    }
    return true;

    ///////////////////////////////////////

}
int main(){
    int arr[5] ={10, 30, 20, 50, 40};
    int target = 20;

    int index = search(arr,5,20);
    if(index!=-1) cout<<arr[index]<<" is present at index: "<<index<<endl;
    else {
        cout<<"number not found";
    }
    
    int m = greater_no(arr,5,19);
    cout<<"the no. of elements greater than 19 are: "<<m<<endl;

  

cout<<(check_sort(arr,5) ? "sorted"  :" not sorted"); //here we'll use () coz whole line we need to include


////////// second largest/////////////////////

    int n;
    cout<<"entr the no. of elements u want";
    cin >> n;
    vector <int> arrr(n);
    cout<<"enter the array:"<<endl;
    for (int i = 0; i < n; i++) cin >> arrr[i];
    
    int first = INT_MIN;
    int second = INT_MIN;

for(int i=0;i<n;i++){
    if(arrr[i]>first){
        second=first;
        first=arrr[i];
    }
}

cout<<"the second largest number is: "<<second<<endl;



    return 0;
  
}