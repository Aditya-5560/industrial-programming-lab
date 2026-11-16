/*
Accept number of rows and columns from user and display the following pattern
Input  : 	8
Output :	2	4	6	8	10	12	14	16
*/
package main

import "fmt"

func Pattern(iCol int) {
	var j int
	var iNo int
	iNo = 2
	for j = 1; j <= iCol; j++ {
		fmt.Printf("%d\t", iNo)
		iNo = iNo + 2
	}
}

func main() {

	var iValue int

	fmt.Println("Enter no. : ")
	fmt.Scan(&iValue)

	Pattern(iValue)
}
