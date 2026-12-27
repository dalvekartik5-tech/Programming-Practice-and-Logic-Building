import java.util.Scanner;
 public class program343
{
    public static void main(String[] args) 
    {
        
       int  iSize=0;
        int ptr[]=null;
        int i=0;
        Scanner scanner=new Scanner(System.in);

        System.out.println("enter the number of elements : ");
         iSize=scanner.nextInt();

         //ptr= (int *) malloc(sizeof(int)*5);--> C
         //ptr = new int [isize]; --> C++
         //step 1: allocate the memory
         ptr=new int[iSize]; //java 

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
    }
}