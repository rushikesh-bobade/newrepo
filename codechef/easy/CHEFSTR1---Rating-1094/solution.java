
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            int N = sc.nextInt();

            long ans = 0;

            int prev = sc.nextInt();

            for (int i = 1; i < N; i++) {

                int curr = sc.nextInt();

                ans += Math.abs(curr - prev) - 1;

                prev = curr;
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
