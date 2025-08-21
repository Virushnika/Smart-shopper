import java.io.*;
import java.util.*;

public class Solution {

    public static void main(String[] args) {
        /* Enter your code here. Read input from STDIN. Print output to STDOUT. Your class should be named Solution. */
        Scanner sc=new Scanner(System.in);
        int c1=sc.nextInt();
        int q1=sc.nextInt();
        
        int c2=sc.nextInt();
        int q2=sc.nextInt();
        
        int c3=sc.nextInt();
        int q3=sc.nextInt();
        
        int bud=sc.nextInt();
        
        double tot_bef=(c1*q1)+(c2*q2)+(c3*q3);
        double tot_aft=tot_bef+(tot_bef*0.10);                                                                                                                                               
        
        System.out.printf("Total (Before Tax): %.2f\n",tot_bef);
        System.out.printf("Total (After Tax): %.2f\n",tot_aft);
        
        if(tot_aft<=bud){
            System.out.println("Within Budget");
        }
        else{
            System.out.println("Over Budget");
        }
    }
}
