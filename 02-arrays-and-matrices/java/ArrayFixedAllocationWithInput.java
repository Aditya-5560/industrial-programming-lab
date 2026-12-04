import java.util.Scanner;

class ArrayFixedAllocationWithInput 
{
    public static void main(String[] args) 
    {
        // int arr[5] = {0};       //Not allowed
        int arr[] = new int[5];

        int iCnt = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter elements of array : ");

        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            arr[iCnt] = scanner.nextInt();
        }

        System.out.println("Elements of array are : ");

        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            System.out.println(arr[iCnt]);
        }
    }
    
}
