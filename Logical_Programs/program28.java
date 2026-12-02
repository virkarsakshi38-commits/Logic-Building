import java.util.Scanner;  
class program28
{
    public static void main(String A[])
    {
        Scanner scanner = null;
        String sName = null;
        int iAge = 0;
        float fMarks = 0.0f;   


        scanner = new Scanner(System.in);

        System.out.println("Enter Your Name :");
        sName = scanner.next();       //Exception 

        System.out.println("Enter Your Age :");
        iAge = scanner.nextInt();

        System.out.println("Enter Your Marks :");
        fMarks = scanner.nextFloat();


        System.out.println("Welcome "+sName);
        System.out.println("your Age is "+iAge);
        System.out.println("your Marks is "+fMarks);
    }
}

