
import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringBuilder sb = new StringBuilder();

        int t = Integer.parseInt(br.readLine().trim());

        while (t-- > 0) {
            StringTokenizer st = new StringTokenizer(br.readLine());

            long n = Long.parseLong(st.nextToken());
            long p = Long.parseLong(st.nextToken());
            long k = Long.parseLong(st.nextToken());

            long r = p % k;
            long q = p / k;

            long ans = r * (n / k) + Math.min(r, n % k) + q + 1;

            sb.append(ans).append('\n');
        }

        System.out.print(sb);
    }
}
