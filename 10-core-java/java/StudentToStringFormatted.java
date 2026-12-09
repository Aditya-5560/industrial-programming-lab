class Student
{
    public int rollno;
    public String name;
    public float marks;
    public String city;

    @Override
    public String toString()
    {
        return rollno+" | "+name+" | "+marks+" | "+city;
    }
}

class StudentToStringFormatted 
{
    public static void main(String[] args) 
    {
        Student sobj = new Student();

        sobj.rollno = 11;
        sobj.name = "Amit";
        sobj.marks = 89.78f;
        sobj.city = "Pune";

        System.out.println(sobj);
    }
}
