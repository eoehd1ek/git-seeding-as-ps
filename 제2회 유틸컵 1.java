import java.io.*;
import java.math.BigInteger;
import java.util.*;

public class Main {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

        String a = br.readLine();
        String b = br.readLine();

        if (a.equals("null")) {
            a = null;
        }
        if (b.equals("null")) {
            b = null;
        }

        try {
            if (a.equals(b)) {
                bw.write("true");
            } else {
                bw.write("false");
            }
        } catch (NullPointerException e) {
            bw.write("NullPointerException");
        }
        bw.write("\n");

        try {
            if (a.equalsIgnoreCase(b)) {
                bw.write("true");
            } else {
                bw.write("false");
            }
        } catch (NullPointerException e) {
            bw.write("NullPointerException");
        }

        br.close();
        bw.close();
    }

}
