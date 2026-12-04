import java.util.Scanner;

class DynamicArraySummationAndAverage
{
    public static float average(int arr[])
    {
        int iSum = 0;
        float fAvg = 0;
        int iCnt = 0;
        for(iCnt = 0; iCnt<arr.length; iCnt++)
        {
            iSum += arr[iCnt];
        }
        fAvg = (float)iSum / (float)arr.length;
        return fAvg;
    }

    public static int summation(int arr[])
    {
        int iSum = 0;
        int iCnt = 0;
        for(iCnt = 0; iCnt<arr.length; iCnt++)
        {
            iSum += arr[iCnt];
        }
        return iSum;
    }
    public static void main(String[] args) 
    {
        Scanner scanner = null;
        scanner = new Scanner(System.in);

        int iCnt = 0;
        int iSize = 0;
        int iRet = 0;
        float fRet = 0.0f;

        int ptr[] = null;  

        //Step 1 - Allocate the memory
        
        ptr = new int[iSize];

        System.out.println("Enter no. of elements : ");

        iSize = scanner.nextInt();

        ptr = new int[iSize]; 

        //Step 2 - Use the memory

        System.out.println("Enter elements of array : ");

        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            ptr[iCnt] = scanner.nextInt();
        }

        System.out.println("Elements of array are : ");

        for(iCnt = 0; iCnt < ptr.length; iCnt++)
        {
            System.out.println(ptr[iCnt]);
        }

        iRet = summation(ptr);

        System.out.println("Summation is : "+iRet);

        fRet = average(ptr);

        System.out.println("Average is : "+fRet);

        //Step 3 - Deallocate the memory

        scanner = null;
        ptr = null;
        System.gc();
    }
    
}
