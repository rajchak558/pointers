// Wap to sort an user input array using O(n log n) compp=lexity
#include<stdio.h>
#define max 10;
int arr[max];
mergesort(arr,beg,end){
  int mid;
  if (beg<end){
    mid=(beg+end)/2;
    mergesort(arr,beg,mid);
    mergesort(arr,mid+1,end);
    merge(arr,beg,mid,end);
  }
}
merge(arr,beg,mid,end){
  int temp[end];
  int i=beg,j=mid+1,index=0;
  while((i<= mid) && (j<=end)){
      if (arr[i]< arr[j])
      {
        temp[index]=arr[i];
        i+=1;
      }
    else{
      temp[index] = arr[j];
      j += 1;
    }
    index+=1;
  }
  if(i>mid){
    while (j<=end){
      temp[index]=arr[j];
      index++;
      j++;
    }
  }
  else{
    while (i <= mid)
    {
      temp[index] = arr[i];
      index++;
      i++;
    }
  }

}