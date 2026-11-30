import java.util.*;

public class Main {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        int n = scanner.nextInt();
        scanner.nextLine();
        String prev = "";
        int result = 0;
        for (int i = 0; i < n; ++i) {
            String line = scanner.nextLine();

            int match_count = 0;
            int end = Math.min(line.length(), prev.length());
            for (int j = 0; j < end; ++j) {
                if (line.charAt(j) == prev.charAt(j)) {
                    match_count += 1;
                } else {
                    break;
                }
            }

            int delete_count = prev.length() - match_count;
            int copy_case = 1 + delete_count + (line.length() - match_count);

            result += Math.min(copy_case, line.length());
            prev = line;
        }

        // 줄바꿈 키
        result += (n - 1);
        System.out.println(result);

        scanner.close();
    }
}
