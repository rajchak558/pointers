public class program{
    public static void main(String[] args) {
      int arr[]={1,2,3,4,5,6,7};
      rotate_by_k(arr,2);

    }
    public static void rotate_by_k(int arr[],int k){
          for (int i=0;i<arr.length;i++){
            int temp=arr[(i-k)%5];
            arr[(i - k) % 5]=arr[i];
            arr[i]=temp;
          }
          System.out.println("After rotating");
          for(int j=0;j<arr.length;j++){
              System.out.println(arr[j]+" ");
          }
          System.out.println();
    }

}