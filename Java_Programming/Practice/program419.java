package Java_Programming.Practice;


class Student{

    public int Rno;
    public String Name;
    public float Marks;
    public String City;

    public Student(int A, String B, float C, String D)
    {
        this.Rno=A;
        this.Name=B;
        this.Marks=C;
        this.City=D;
    }

    public  String toString()
    {
        return Rno+" | "+Name+" | "+" | "+Marks+" | "+City;
    }

}

public class program419{

    public static void main(String[] args) {
        
        Student sobj1 = new Student(11, "Amit",99.78f,"pune");
         Student sobj2 = new Student(12, "Pooja",78.78f,"pune");
          Student sobj3 = new Student(13, "Rahul",80.78f,"pune");
           Student sobj4 = new Student(14, "Kalpana",90.78f,"pune");

           System.out.println(sobj1);
             System.out.println(sobj2);
               System.out.println(sobj3);
                 System.out.println(sobj4);
       
    }
    
}
