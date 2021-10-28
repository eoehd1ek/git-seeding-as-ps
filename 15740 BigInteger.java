import java.io.*;
import java.math.BigInteger;
import java.util.*;

public class Main {

	public static void main(String[] args) throws IOException {
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

		String line = br.readLine();
		StringTokenizer token = new StringTokenizer(line);

		BigInteger a = new BigInteger(token.nextToken());
		BigInteger b = new BigInteger(token.nextToken());

		bw.write(a.add(b).toString());

		br.close();
		bw.close();
	}

}
