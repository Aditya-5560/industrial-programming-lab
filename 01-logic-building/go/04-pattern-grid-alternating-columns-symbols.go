/*
Accept number of rows and columns from user and display the following pattern
Input  : iRow = 4     iCol = 4
Output :
*	#	*	#
*	#	*	#
*	#	*	#
*	#	*	#
*/
package main

import "fmt"

func Pattern(iRow, iCol int) {
	var i, j int
	var csymbol1 = '*'
	var csymbol2 = '#'
	for i = 1; i <= iRow; i++ {
		for j = 1; j <= iCol; j++ {
			if j%2 == 0 {
				fmt.Printf("%c\t", csymbol2)
			} else {
				fmt.Printf("%c\t", csymbol1)
			}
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
