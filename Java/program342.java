import java.util.Scanner;
 public class program342
{
    public static void main(String[] args) 
    {
        //int arr[5]={0}; notallowed

        int arr[]=new int[5]; //correct syntax 
        int i=0;
        Scanner scanner=new Scanner(System.in);

        System.out.println("Enter your elements : ");
        for(i=0;i<arr.length;i++)
        {
           arr[i]=scanner.nextInt();
        }
        
        System.out.println("elements are: ");
        for(i=0;i<arr.length;i++)
        {
            System.out.println(arr[i]);
        }
    }
} 
    