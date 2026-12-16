public class array {
    public static void main(String[] args) {
        // Declare an array of integers
        int[] myArray = {1, 2, 3, 4, 5};

        // Access and print elements of the array
        System.out.println("First element: " + myArray[0]);
        System.out.println("Second element: " + myArray[1]);
        System.out.println("Third element: " + myArray[2]);

        // Modify an element in the array
        myArray[2] = 10;
        System.out.println("Modified third element: " + myArray[2]);

        // Loop through the array and print all elements
        System.out.print("All elements in the array: ");
        for (int i = 0; i < myArray.length; i++) {
            System.out.print(myArray[i] + " ");
        }
    }
}
