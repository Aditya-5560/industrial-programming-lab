import java.util.Scanner;

class Number
{
    private int arr[];

    public Number(int iSize)
    {
        System.out.println("Inside Constructor");
        this.arr = new int[iSize];
    }

    public void Accept()
    {
        Scanner scanner = new Scanner(System.in);
        int iCnt = 0;
        System.out.println("Enter the elements : ");
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            arr[iCnt] = scanner.nextInt();
        }
        scanner.close();
    }

    public void Display()
    {
        int iCnt = 0;
        System.out.println("Elements of array are : ");
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            System.out.println(arr[iCnt]);
        }
    }

    public int summation()
    {
        int iCnt = 0,iSum = 0;
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            iSum += arr[iCnt];
        }
        return iSum;
    }

    public float average()
    {
        int iCnt = 0,iSum = 0;
        float fAvg = 0.0f;

        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            iSum += arr[iCnt];
        }

        fAvg = (float)iSum / (float)arr.length;

        return fAvg;
    }

}
class ArrayWrapperClassSummationAndAverage 
{
    public static void main(String[] args) 
    {
        int iRet = 0;
        float fRet = 0;

        Number nobj = new Number(5);

        nobj.Accept();

        nobj.Display();

        iRet = nobj.summation();

        fRet = nobj.average();

        System.out.println("Summation is : "+iRet);

        System.out.println("Average is   : "+fRet);

        nobj = null;
        System.gc();

    }
    
}
