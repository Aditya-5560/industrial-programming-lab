import java.util.*;

class HashMapDuplicateValueAndOverwrite
{
    public static void main(String[] args) 
    {
        //Non Synchronized
        HashMap<Integer,String> hobj = new HashMap<Integer,String>();

        hobj.put(11, "Amit");
        hobj.put(12, "Amit");           //Duplicate value
        hobj.put(13, "Rohit");
        hobj.put(14, "Pooja");
        hobj.put(13, "RohitX");          //Duplicate Key

        System.out.println(hobj);
        
    }
}

