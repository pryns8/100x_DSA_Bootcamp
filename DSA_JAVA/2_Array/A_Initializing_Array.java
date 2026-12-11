import java.util.*;

public class A_Initializing_Array {
    public static void main(String[] args){
        Scanner sc = new scanner(System.in);
        int n = sc.nextInt();
        int arr [] = new int [n];
        for(int i=0; i<n; i++){
            arr [] = sc.nextInt();
        }
        for(int i=0; i<n; i++){
            System.out.println(arr[i]);
        }
    }
}
