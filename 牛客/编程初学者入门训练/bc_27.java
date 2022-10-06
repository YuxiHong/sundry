/*BC27 计算球体的体积
* 给定一个球体的半径，计算其体积。其中球体体积公式为 
* V = 4/3*πr^3，其中 π= 3.1415926。
*/

import java.util.Scanner;

public class BC27 {
    public static void main(String[] arg) {
        Scanner in = new Scanner(System.in);
        double r = in.nextDouble();
        System.out.printf("%.3f", 4 * 3.1415926 * Math.pow(r, 3) / 3);
    }
}