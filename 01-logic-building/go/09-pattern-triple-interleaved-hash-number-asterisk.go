/*
Accept number of rows and columns from user and display the following pattern
Input  : 	4
Output :	#	1	*	#	2	*	#	3	*	#	4	*
*/
package main

import "fmt"

func Pattern(iCol int) {
	var j int
	var iNo int
	iNo = 1
	for j = 1; j <= iCol; j++ {
		fmt.Printf("#\t%d\t*\t", iNo)
		iNo++
	}
}

func main() {

	var iValue int

	fmt.Println("Enter no. : ")
	fmt.Scan(&iValue)

	Pattern(iValue)
}
