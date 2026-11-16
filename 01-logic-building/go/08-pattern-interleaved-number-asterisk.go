/*
Accept number of rows and columns from user and display the following pattern
Input  : 	5
Output :	1	*	2	*	3	*	4	*	5
*/
package main

import "fmt"

func Pattern(iCol int) {
	var j int
	var iNo int
	iNo = 1
	for j = 1; j <= iCol; j++ {
		fmt.Printf("%d\t*\t", iNo)
		iNo++
	}
}

func main() {

	var iValue int

	fmt.Println("Enter no. : ")
	fmt.Scan(&iValue)

	Pattern(iValue)
}
