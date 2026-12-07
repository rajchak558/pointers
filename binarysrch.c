#include <stdio.h>
void binarysearch(int a[],int n,int item){
  int beg=0,end=n-1;
  while (beg<=end){
    int mid=(beg+end)/2;
    if (a[mid]==item){
      printf("Item found at %d",mid);
      break;
    }
    else if(a[mid]<item){
      end=mid-1;
    }
    else{
      beg=mid+1;
    }
  }

}
int main(){
  int arr[]={5,6,7,8,9,10,15,19};
  binarysearch(arr,8,6);
}
// This is  an update
// New File 