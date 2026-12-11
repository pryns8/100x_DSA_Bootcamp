// Main class matching the file name
public class A_Demo { 
    public static void main(String[] args){ 
        Student s1 = new Student();

        s1.name = "Prince";
        s1.age = 22;
        s1.marks = 100;
        s1. display();
    } 
}

class Student {
    String name;
    int age;
    int marks;
    public void display(){
        System.out.println(name);
        System.out.println(age);
        System.out.println(marks);
    }
}

