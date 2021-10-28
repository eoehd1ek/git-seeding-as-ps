import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.StringTokenizer;

public class Main {

	public static void main(String[] args) throws IOException {
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));

		String line = br.readLine();
		StringTokenizer token = new StringTokenizer(line);

		long a = Long.parseLong(token.nextToken());
		long b = Long.parseLong(token.nextToken());
		long c = Long.parseLong(token.nextToken());

		bw.write(Long.toString(a + b + c) + "\n");

		br.close();
		bw.close();
	}

}
