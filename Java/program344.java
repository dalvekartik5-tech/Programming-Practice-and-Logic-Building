import java.util.Scanner;

 public class program344
{
    public static void main(String[] args) 
    {
        
        int  iSize=0;
        int ptr[]=null;
        int i=0;
        Scanner scanner=null;

        Scanner scanner=new Scanner(System.in);

        System.out.println("enter the number of elements : ");
         iSize=scanner.nextInt();

         //Step 1: Allocate the memory
         ptr=new int[iSize];  

         //step 2:use the memory
        System.out.println("Enter your elements : ");
        for(i=0;i<ptr.length;i++)
        {
           ptr[i]=scanner.nextInt();
        }
        
        System.out.println("elements are: ");
        for(i=0;i<ptr.length;i++)
        {
            System.out.println(ptr[i]);
        }

        //step 3:  dalocate the memory
        scanner=null;
        ptr=null;

        System.gc();
    }
}
