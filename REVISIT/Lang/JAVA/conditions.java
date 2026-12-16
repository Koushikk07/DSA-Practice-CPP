public class conditions {
    public static void main(String[] args) {
        int number = 10;

        // If statement
        if (number > 0) {
            System.out.println("The number is positive.");
        }

        // If-else statement
        if (number % 2 == 0) {
            System.out.println("The number is even.");
        } else {
            System.out.println("The number is odd.");
        }

        // If-else-if statement
        if (number < 0) {
            System.out.println("The number is negative.");
        } else if (number == 0) {
            System.out.println("The number is zero.");
        } else {
            System.out.println("The number is positive.");
        }
    }
}
