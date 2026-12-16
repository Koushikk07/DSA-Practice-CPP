public class string {
    public static void main(String[] args) {
        String str1 = "Hello";
        String str2 = "World";

        // Concatenation
        String result = str1 + " " + str2;
        System.out.println("Concatenation: " + result);

        // Length
        int length = str1.length();
        System.out.println("Length of str1: " + length);

        // Character at index
        char ch = str1.charAt(1);
        System.out.println("Character at index 1 of str1: " + ch);

        // Substring
        String substr = str1.substring(1, 4);
        System.out.println("Substring of str1 from index 1 to 4: " + substr);

        // Comparison
        boolean isEqual = str1.equals(str2);
        System.out.println("str1 equals str2: " + isEqual);
    }
}
