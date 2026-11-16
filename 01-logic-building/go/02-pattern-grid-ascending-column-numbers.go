/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 4     iCol = 3
Output :
1	2	3
1	2	3
1	2	3
1	2	3
*/
package main

import "fmt"

func Pattern(iRow, iCol int) {
	var i, j int
	var iNo int
	iNo = 0
	for i = 1; i <= iRow; i++ {
		iNo = 1
		for j = 1; j <= iCol; j++ {
			fmt.Printf("%d\t", iNo)
			iNo++
		}
		fmt.Println()
	}

}

func main() {

	var iValue1, iValue2 int

	fmt.Println("Enter no. of Rows : ")
	fmt.Scan(&iValue1)

	fmt.Println("Enter no. of Cols : ")
	fmt.Scan(&iValue2)

	Pattern(iValue1, iValue2)
}
