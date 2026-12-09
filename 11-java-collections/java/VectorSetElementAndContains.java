import java.util.*;

class VectorSetElementAndContains
{
    public static void main(String[] args) 
    {
        Vector<Integer> vobj = new Vector<Integer>();

        vobj.add(11);
        vobj.add(21);
        vobj.add(51);
        vobj.add(101);

        System.out.println(vobj);

        vobj.set(2,55);
        
        System.out.println(vobj);

        System.out.println(vobj.contains(55));



    }
}
