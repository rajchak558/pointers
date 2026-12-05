import java.util.Scanner;

public class vowel_consonant {
  public static void main(String args[]){
    Scanner sc=new Scanner(System.in);
    System.out.println("Enter a string");
    String s =sc.nextLine();
    replace(s);
  }
  public static void replace(String s) {
    s+=" ";
    String res="";
    for (int i=0;i<s.length();i++){
        String  c=s.substring(i);
        if (c=="a"|| c=="e" || c=="i" || c=="o" || c=="u" || c=="A" || c=="E" || c=="I" || c=="O" || c=="U" ){
          res+=",";
        }
        if (c=="1" || c=="2" || c=="3" || c=="4" || c=="5" || c=="6" || c=="7" || c=="8" || c=="9" || c=="0" ){
            res+=c;
        }
        else{
          res+="_";
        }
    }
    System.out.println(res);
  }
}
