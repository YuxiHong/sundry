/*BC26 计算三角形的周长和面积
 * 根据给出的三角形3条边a, b, c（0 < a, b, c < 100,000），
 * 计算三角形的周长和面积。
 */

using System;

namespace BC26
{
    class Program
    {
        static void Main(string[] args)
        {
            string line = Console.ReadLine();
            string[] tokens = line.Split();
            double a = double.Parse(tokens[0]);
            double b = double.Parse(tokens[1]);
            double c = double.Parse(tokens[2]);
            double p = (a + b + c) / 2;
            Console.WriteLine("circumference=" +
                (a + b + c).ToString("0.00") +
                " area=" + Math.Sqrt(p * (p - a) *
                (p - b) * (p - c)).ToString("0.00"));
        }
    }
}
