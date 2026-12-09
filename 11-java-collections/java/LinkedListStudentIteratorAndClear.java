import java.util.*;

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

class LinkedListStudentIteratorAndClear
{
    public static void main(String[] args) 
    {
        LinkedList<Student> lobj = new LinkedList<Student>();

        Student sobj1 = new Student(11,"Amit",89.78f,"Pune");
        Student sobj2 = new Student(12,"Pooja",78.78f,"Mumbai");
        Student sobj3 = new Student(13,"Rahul",80.78f,"Satara");
        Student sobj4 = new Student(14,"Kalpana",90.78f,"Pune");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);
        lobj.addLast(sobj4);

        Iterator iobj = lobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }

        lobj.clear();
        
    }
}
