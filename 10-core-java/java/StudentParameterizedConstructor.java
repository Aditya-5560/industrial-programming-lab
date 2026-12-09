class Student
{
    public int rollno;
    public String name;
    public float marks;
    public String city;

    public Student(int a,String b,float c,String d)
    {
        this.rollno = a;
        this.name = b;
        this.marks = c;
        this.city = d;
    }

    @Override
    public String toString()
    {
        return rollno+" | "+name+" | "+marks+" | "+city;
    }
}

class StudentParameterizedConstructor 
{
    public static void main(String[] args) 
    {
        Student sobj1 = new Student(11,"Amit",89.78f,"Pune");
        Student sobj2 = new Student(12,"Pooja",78.78f,"Mumbai");
        Student sobj3 = new Student(13,"Rahul",80.78f,"Satara");
        Student sobj4 = new Student(14,"Kalpana",90.78f,"Pune");

        System.out.println(sobj1);
        System.out.println(sobj2);
        System.out.println(sobj3);
        System.out.println(sobj4);

    }
}
