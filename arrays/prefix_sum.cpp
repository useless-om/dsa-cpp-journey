#include <iostream>
#include <vector>
using namespace std;

int rangeSum(vector<int>& prefix,int L,int R){
    if(L==0) return prefix[R];
    return prefix[R]-prefix[L-1];
}
// by brute force
int subarraySum(vector<int>& arr,int L,int R){
  int sum=0;
  for(int i=L;i<=R;i++){
    sum+=arr[i];
  }
  return sum;
}

int main(){

    cout<<"Enter number of elements: ";
    int n;
    cin>>n;

    vector<int> arr(n),prefix(n);

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
        cin>>arr[i];

    // Build prefix array
    prefix[0]=arr[0];
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1]+arr[i];
    }

    // Print prefix array
    cout<<"Prefix array: ";
    for(int i=0;i<n;i++)
        cout<<prefix[i]<<" ";

    cout<<endl;

    // RANGE SUM Query
    int L,R;
    cout<<"Enter L and R: ";
    cin>>L>>R;

    cout<<"Range Sum = "<<rangeSum(prefix,L,R)<<endl;

    ////////////////////////////////////////////////////////////

    //RUNNING SUM OF ARRAY -> is nothing but prefix array
  
    // Sum of subarray (brute force)
    vector<int> array={3,5,6,8,2,1};
    
    
    cout<<"brute force sum of subarray: "<<subarraySum(array,1,4)<<endl;

//Query(1, 4): loops i=1,2,3,4 → 4 operations
//Query(0, 5): loops i=0..5 → 6 operations
//Q queries → O(n × Q)

//Query(1, 4): prefix[4]−prefix[0] → 1 operation
//Query(0, 5): prefix[5] → 1 operation
//Q queries → O(n + Q)
    return 0;
}