package Java_Programming.Practice;

class Student{

    public int rno;
    public String name;
    public int marks;
    public String city;

    public  String toStirng()
    {
        return "inside tostring method";
    }

}

public class program416 {

    public static void main(String[] args) {
        Student sobj = new Student();
        sobj.rno = 11;
        sobj.name ="Pooja";
        sobj.marks= 99;
        sobj.city= "Pune";
        System.out.println(sobj);
    }
    
}
