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

}
class ArrayWrapperClassAcceptAndDisplay 
{
    public static void main(String[] args) 
    {
        Number nobj = new Number(5);

        nobj.Accept();

        nobj.Display();

        nobj = null;
        System.gc();

    }
    
}
