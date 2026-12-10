// 第1题
//#include <iostream>
//using namespace std;
//int main() {
//    char name[20] = {0};
//    int age = 0;
//    double height = 0.0;
//    cin >> name >> age >> height;
//    cout << "Name: " << name << endl;
//    cout << "Age: " << age << endl;
//    cout << "Height: " << height << " cm" << endl;
//    return 0;
//}


// 第2题
//#include <iostream>
//using namespace std;
//int main() {
//    int a = 0;
//    int b = 0;
//    int temp = 0;
//    cin >> a >> b;
//    temp = a;
//    a = b;
//    b = temp;
//    cout << "a = " << a << ", b = " << b << endl;
//    return 0;
//}


// 第3题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    const double PI = 3.14159;
//    double r = 0.0;
//    cin >> r;
//    double C = 2 * PI * r;
//    double S = PI * r * r;
//    cout << fixed << setprecision(2);
//    cout << "C = " << C << endl;
//    cout << "S = " << S << endl;
//    return 0;
//}


// 第4题
//#include <iostream>
//using namespace std;
//int main() {
//    char c = 0;
//    cin >> c;
//    cout << "ASCII = " << (int)c << endl;
//    cout << "lower = " << char(c + 32) << endl;
//    return 0;
//}


// 第5题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    cin >> a >> b >> c;
//    int sum = a + b + c;
//    double avg = sum / 3.0;
//    cout << "sum = " << sum << endl;
//    cout << fixed << setprecision(1);
//    cout << "avg = " << avg << endl;
//    return 0;
//}


// 第6题
//#include <iostream>
//using namespace std;
//int main() {
//    int t = 0;
//    cin >> t;
//    int h = t / 3600;
//    int rem = t % 3600;
//    int m = rem / 60;
//    int s = t % 60;
//    cout << h << " 小时 " << m << " 分 " << s << " 秒" << endl;
//    return 0;
//}


// 第7题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    int bai = n / 100;
//    int shi = n / 10 % 10;
//    int ge = n % 10;
//    int rev = ge * 100 + shi * 10 + bai;
//    cout << "百位=" << bai << ", 十位=" << shi << ", 个位=" << ge << endl;
//    cout << "逆序数=" << rev << endl;
//    return 0;
//}


// 第8题
//#include <iostream>
//using namespace std;
//int main() {
//    int a = 0; 
//    int b = 0;
//    cin >> a >> b;
//    if (b != 0) {
//        cout << a + b << " " << a - b << " " << a * b << " " << a / b << " " << a % b << endl;
//    }
//    return 0;
//}


// 第9题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    char goods[50] = {0};
//    double price = 0.0;
//    int num = 0;
//    cin >> goods >> price >> num;
//    double amount = price * num;
//    cout << fixed << setprecision(2);
//    cout << "商品：" << goods << endl;
//    cout << "单价：" << price << " 元" << endl;
//    cout << "数量：" << num << endl;
//    cout << "金额：" << amount << " 元" << endl;
//    return 0;
//}


// 第10题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    double F = 0.0;
//    cin >> F;
//    double C = (F - 32) * 5.0 / 9;
//    cout << F << " F = " << fixed << setprecision(1) << C << " C" << endl;
//    return 0;
//}


// 第11题
//#include <iostream>
//using namespace std;
//int main() {
//    int h = 0;
//    int f = 0;
//    cin >> h >> f;
//    int rabbit = (f - 2 * h) / 2;
//    int chicken = h - rabbit;
//    cout << "鸡 = " << chicken << ", 兔 = " << rabbit << endl;
//    return 0;
//}


// 第12题
//#include <iostream>
//using namespace std;
//int main() {
//    int score = 0;
//    cin >> score;
//    char grade = 0;
//    if (score >= 90) grade = 'A';
//    else if (score >= 80) grade = 'B';
//    else if (score >= 70) grade = 'C';
//    else if (score >= 60) grade = 'D';
//    else grade = 'E';
//    cout << "等级：" << grade << endl;
//    return 0;
//}


// 第13题
//#include <iostream>
//using namespace std;
//int main() {
//    int a = 0;
//    int b = 0;
//    int c = 0;
//    cin >> a >> b >> c;
//    int max = a;
//    if (b > max) {
//        max = b;
//    }
//    if (c > max) {
//        max = c;
//    }
//    cout << "max = " << max << endl;
//    return 0;
//}


// 第14题
//#include <iostream>
//using namespace std;
//int main() {
//    double a = 0.0;
//    double b = 0.0;
//    char op = 0;
//    cin >> a >> op >> b;
//    if (op == '/' && b == 0) {
//        cout << "错误：除数不能为0" << endl;
//    }
//    else {
//        cout << a << " " << op << " " << b << " = ";
//        switch (op) {
//        case '+': 
//            cout << a + b << endl; break;
//        case '-': 
//            cout << a - b << endl; break;
//        case '*': 
//            cout << a * b << endl; break;
//        case '/': 
//            cout << a / b << endl; break;
//        default: 
//            cout << "非法运算符" << endl;
//        }
//    }
//    return 0;
//}


// 第15题
//#include <iostream>
//using namespace std;
//int main() {
//    int year = 0;
//    cin >> year;
//    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//        cout << year << " 是闰年" << endl;
//    else
//        cout << year << " 不是闰年" << endl;
//    return 0;
//}


// 第16题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    int sum = 0;
//    for (int i = 1; i <= n; i++) {
//        sum += i;
//    }
//    cout << "1+2+...+" << n << " = " << sum << endl;
//    return 0;
//}


// 第17题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    long long f = 1;
//    for (int i = 1; i <= n; i++) f *= i;
//    cout << n << "! = " << f << endl;
//    return 0;
//}


// 第18题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    for (int i = 1; i <= 9; i++) {
//        for (int j = 1; j <= i; j++) {
//            if (j > 1) cout << "  ";
//            cout << j << "*" << i << "=" << setw(2) << i * j;
//        }
//        cout << endl;
//    }
//    return 0;
//}


// 第19题
//#include <iostream>
//using namespace std;
//int main() {
//    int pos = 0;
//    int neg = 0;
//    int zero = 0;
//    for (int i = 0; i < 10; i++) {
//        int x = 0;
//        cin >> x;
//        if (x > 0) {
//            pos++;
//        }
//        else if (x < 0) {
//            neg++;
//        }
//        else {
//            zero++;
//        }
//    }
//    cout << "正数：" << pos << endl;
//    cout << "负数：" << neg << endl;
//    cout << "零：" << zero << endl;
//    return 0;
//}


// 第20题
//#include <iostream>
//using namespace std;
//int main() {
//    const int answer = 42;
//    int guess = 0;
//    int cnt = 0;
//    while (true) {
//        cin >> guess;
//        cnt++;
//        if (guess > answer) {
//            cout << "猜大了" << endl;
//        }
//        else if (guess < answer) {
//            cout << "猜小了" << endl;
//        }
//        else { 
//            cout << "猜对了！共猜了 " << cnt << " 次" << endl;
//            break;
//        }
//    }
//    return 0;
//}


// 第21题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    for (int i = 1; i <= n; i++) {
//        for (int s = 0; s < n - i; s++) {
//            cout << " ";
//        }
//        for (int k = 0; k < 2 * i - 1; k++) {
//            cout << "*";
//        }
//        cout << endl;
//    }
//    return 0;
//}


// 第22题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    int a[100];
//    for (int i = 0; i < n; i++) cin >> a[i];
//    for (int i = n - 1; i >= 0; i--) {
//        cout << a[i];
//        if (i > 0) cout << " ";
//    }
//    cout << endl;
//    return 0;
//}


// 第23题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main() {
//    int a[10];
//    for (int i = 0; i < 10; i++) {
//        cin >> a[i];
//    }
//    int max = a[0];
//    int min = a[0];
//    int sum = 0;
//    for (int i = 0; i < 10; i++) {
//        if (a[i] > max) {
//            max = a[i];
//        }
//        if (a[i] < min) {
//            min = a[i];
//        }
//        sum += a[i];
//    }
//    double avg = sum / 10.0;
//    cout << "最高分：" << max << endl;
//    cout << "最低分：" << min << endl;
//    cout << fixed << setprecision(1);
//    cout << "平均分：" << avg << endl;
//    return 0;
//}


// 第24题
//#include <iostream>
//using namespace std;
//int main() {
//    char s[100] = { 0 };
//    cin >> s;
//    int upper = 0, lower = 0, digit = 0;
//    for (int i = 0; s[i] != '\0'; i++) {
//        char c = s[i];
//        if (c >= 'A' && c <= 'Z') {
//            upper++;
//        }
//        else if (c >= 'a' && c <= 'z') {
//            lower++;
//        }
//        else if (c >= '0' && c <= '9') {
//            digit++;
//        }
//    }
//    cout << "大写字母：" << upper << endl;
//    cout << "小写字母：" << lower << endl;
//    cout << "数字：" << digit << endl;
//    return 0;
//}


// 第25题
//#include <iostream>
//using namespace std;
//int main() {
//    int n = 0;
//    cin >> n;
//    int a[10];
//    for (int i = 0; i < n; i++) cin >> a[i];
//    for (int i = 0; i < n - 1; i++) {
//        for (int j = 0; j < n - 1 - i; j++) {
//            if (a[j] > a[j + 1]) {
//                int t = a[j];
//                a[j] = a[j + 1];
//                a[j + 1] = t;
//            }
//        }
//    }
//    for (int i = 0; i < n; i++) {
//        cout << a[i];
//        if (i < n - 1) {
//            cout << " ";
//        }
//    }
//    cout << endl;
//    return 0;
//}


// 第26题
//#include <iostream>
//using namespace std;
//bool isPrime(int n) {
//    if (n < 2) return false;
//    for (int i = 2; i * i <= n; i++) {
//        if (n % i == 0) return false;
//    }
//    return true;
//}
//int main() {
//    int n = 0;
//    cin >> n;
//    if (isPrime(n)) {
//        cout << n << " 是素数" << endl;
//    }
//    else {
//        cout << n << " 不是素数" << endl;
//    }
//    return 0;
//}


// 第27题
//#include <iostream>
//using namespace std;
//int gcd(int a, int b) {
//    while (b != 0) {
//        int r = a % b;
//        a = b;
//        b = r;
//    }
//    return a;
//}
//int main() {
//    int a = 0;
//    int b = 0;
//    cin >> a >> b;
//    cout << "最大公约数 = " << gcd(a, b) << endl;
//    return 0;
//}


// 第28题
//#include <iostream>
//using namespace std;
//long long fact(int n) {
//    long long f = 1;
//    for (int i = 1; i <= n; i++) f *= i;
//    return f;
//}
//int main() {
//    int n = 0;
//    cin >> n;
//    long long sum = 0;
//    for (int i = 1; i <= n; i++) {
//        sum += fact(i);
//    }
//    cout << "1!+2!+...+" << n << "! = " << sum << endl;
//    return 0;
//}


// 第29题
//#include <iostream>
//using namespace std;
//int fib(int n) {
//    if (n == 1 || n == 2) {
//        return 1;
//    }
//    return fib(n - 1) + fib(n - 2);
//}
//int main() {
//    int n = 0;
//    cin >> n;
//    cout << "fib(" << n << ") = " << fib(n) << endl;
//    return 0;
//}


// 第30题
//#include <iostream>
//#include <iomanip>
//using namespace std;
//double average(int a, int b, int c) {
//    return (a + b + c) / 3.0;
//}
//int main() {
//    int n = 0;
//    cin >> n;
//    double maxAvg = -1;
//    cout << fixed << setprecision(1);
//    for (int i = 1; i <= n; i++) {
//        int a = 0;
//        int b = 0;
//        int c = 0;
//        cin >> a >> b >> c;
//        double avg = average(a, b, c);
//        cout << "第" << i << "位同学平均分：" << avg << endl;
//        if (avg > maxAvg) {
//            maxAvg = avg;
//        }
//    }
//    cout << "最高平均分：" << maxAvg << endl;
//    return 0;
//}