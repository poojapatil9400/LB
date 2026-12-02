package Java_Programming.Practice;


class Student{

    public int Rno;
    public String Name;
    public int Marks;
    public String City;

    public  String toStirng()
    {
        return Rno+" | "+Name+" | "+" | "+Marks+" | "+City;
    }

}

public class program418 {

    public static void main(String[] args) {
        
        Student sobj = new Student();
        sobj.Rno = 11;
        sobj.Name ="Pooja";
        sobj.Marks= 99;
        sobj.City= "Pune";
        System.out.println(sobj);
    }
    
}
