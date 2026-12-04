import java.util.Scanner;

class DynamicArrayInputWithGarbageCollection 
{
    public static void main(String[] args) 
    {
        Scanner scanner = null;
        scanner = new Scanner(System.in);

        int iCnt = 0;
        int iSize = 0;
        int ptr[] = null;           //int* ptr = NULL;

        System.out.println("Enter no. of elements : ");

        iSize = scanner.nextInt();

        //Step 1 - Allocate the memory
        ptr = new int[iSize]; 

        System.out.println("Enter elements : ");
        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            ptr[iCnt] = scanner.nextInt();
        }

        //Step 2 - Use the memory
        System.out.println("Elements of array are : ");

        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            System.out.println(ptr[iCnt]);
        }

        //Step 3 - Deallocate the memory
        scanner = null;
        ptr = null;
        System.gc();
    }
    
}
