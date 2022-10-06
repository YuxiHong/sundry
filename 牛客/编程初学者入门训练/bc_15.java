/*BC15 按照格式输入并交换输出
* 输入两个整数，范围-2^31~2^31-1，交换两个数并输出。
*/

import java.util.Scanner;

public class BC15 {
    public static void main(String[] args) {
        Scanner in = new Scanner(System.in);
        String[] split = in.nextLine().split(",|=");
        System.out.print(split[0] + "=" + split[3] + "," + split[2] + "=" + split[1]);
    }
}