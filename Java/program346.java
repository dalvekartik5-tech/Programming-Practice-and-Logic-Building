import java.util.Scanner;

 public class program346
{
    public static int Summesion(int arr[])
    {
        int icnt=0,isum=0;
        int iret=0;
        for(icnt=0;icnt<arr.length;icnt++)
        {
           isum=isum+arr[icnt];
        }
        return isum;
    }
    public static void main(String[] args) 
    {
        int iret=0;
        int  iSize=0;
        int ptr[]=null;
        int i=0;
     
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

        iret=Summesion(ptr);
        {
            System.out.println("Addition is : "+iret);
        }

        //step 3:  dalocate the memory
        scanner=null;
        ptr=null;

        System.gc();
    }
}