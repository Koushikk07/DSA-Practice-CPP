public class typeCasting {
    public static void main(String[] args) {
        // Implicit casting (widening)
        int myInt = 9;
        double myDouble = myInt; // Automatic casting: int to double
        System.out.println("Implicit Casting: " + myDouble);

        // Explicit casting (narrowing)
        double myDouble2 = 9.78;
        int myInt2 = (int) myDouble2; // Manual casting: double to int
        System.out.println("Explicit Casting: " + myInt2);
    }
}
