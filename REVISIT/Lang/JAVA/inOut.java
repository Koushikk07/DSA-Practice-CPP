import java.util.*;

public class inOut {
    public static void main(String[] args) {
        // Input
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter your name: ");
        String name = scanner.nextLine();
        System.out.println("Hello, " + name + "!");

        // Output
        int age = 25;
        System.out.printf("You are %d years old.%n", age);
    }
}
