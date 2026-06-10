#include <iostream>
using namespace std;
int main (){
    int arr[6]={10,1,2,5,3,6};
    for (int i=4;i>=0;i--){
        bool swapped=false;
    for (int j=0;j<=i;j++){
if (arr[j]>arr[j+1]){
    swap(arr[j],arr[j+1]);
    swapped=true;
}
   

} if(swapped==false){
    break;
}

    } 
    for (int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}