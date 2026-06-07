#include <iostream>
#include <climits>
using namespace std;
int  main (){
    int n=5 ;

int arr[5]={1,2,3,4,5};

    int ans=INT_MIN;
for (int i=0;i<n;i++){
    if(arr[i]>ans)
    {
        ans=arr[i];
    }
} 
int second=INT_MIN;
for (int i=0;i<n;i++){
    if (arr[i]!=ans){
        if (arr[i]>second){
            second=arr[i];
        }
    }
} 
if (second==INT_MIN){
    return -1;
}
cout <<second;
    return 0;
}
