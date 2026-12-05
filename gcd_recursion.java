import java.util.Scanner;

public class gcd_recursion {
  public static void main(String args[]){
    Scanner sc=new Scanner(System.in);
    System.out.println("Enter two numbers");
    int n1=sc.nextInt();
    int n2=sc.nextInt();
    gcd(n1,n2,1);
  }
  public static void gcd(int a,int b,int i){
      if ( a%i==0 && b%i==0 ){
        i+=1;
        gcd(a,b,i);
      }
      else{
        System.out.println("GCD is "+i);
        return;
      }

  }
}
