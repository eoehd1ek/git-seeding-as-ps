import java.util.*;

public class Main {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();
        int[] arr = new int[n];
        for (int i = 0; i < n; ++i) {
            arr[i] = scanner.nextInt();
        }

        Arrays.sort(arr);

        int result = 0;
        for (int i = 0; i < n; ++i) {
            if (i >= arr[i]) {
                result = i + 1;
                break;
            }
        }
        System.out.println(result);

        scanner.close();
    }
}
