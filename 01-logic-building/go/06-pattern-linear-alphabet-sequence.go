/*
Accept number of rows and columns from user and display the following pattern
Input  : 	5
Output :	A	B	C	D	E
*/
package main

import "fmt"

func Pattern(iCol int) {
	var j int
	var csymbol = 'A'
	for j = 1; j <= iCol; j++ {
		fmt.Printf("%c\t", csymbol)
		csymbol++
	}
}

func main() {

	var iValue int

	fmt.Println("Enter no. : ")
	fmt.Scan(&iValue)

	Pattern(iValue)
}
