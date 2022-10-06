/*BC24 总成绩和平均分计算
* 依次输入一个学生的3科成绩，在屏幕上输出该学生的总成绩以及平均成绩。
*/

import java.util.Scanner;

public class BC24 {
	public static void main(String[] args) {
		Scanner sc = new Scanner(System.in);
		double a = sc.nextDouble();
		double b = sc.nextDouble();
		double c = sc.nextDouble();
		System.out.printf("%.2f %.2f", a + b + c, (a + b + c) / 3);
	}
}
