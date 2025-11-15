//#include <iostream>
//#include <cmath>
//using namespace std;
//class Equation {
//public:
//    virtual void roots() const = 0;
//    virtual ~Equation() {}
//};
//class Linear : public Equation {
//    double a, b;
//public:
//    Linear(double a, double b) : a(a), b(b) {}
//    void roots() const override {
//        cout << "Linear equation: " << a << "x + " << b << " = 0\n";
//        if (a == 0) {
//            if (b == 0) cout << "Infinite number of solutions\n";
//            else cout << "No solutions\n";
//        }
//        else {
//            cout << "Root: x = " << -b / a << endl;
//        }
//    }
//    ~Linear() {}
//};
//class Quadratic : public Equation {
//    double a, b, c;
//public:
//    Quadratic(double a, double b, double c) : a(a), b(b), c(c) {}
//    void roots() const override {
//        cout << "Quadratic equation: "
//            << a << "x^2 + " << b << "x + " << c << " = 0\n";
//        if (a == 0) {
//            Linear(b, c).roots();
//            return;
//        }
//        double D = b * b - 4 * a * c;
//        if (D > 0) {
//            cout << "Two roots:\n";
//            cout << "x1 = " << (-b + sqrt(D)) / (2 * a) << endl;
//            cout << "x2 = " << (-b - sqrt(D)) / (2 * a) << endl;
//        }
//        else if (D == 0) {
//            cout << "One root: x = " << -b / (2 * a) << endl;
//        }
//        else {
//            cout << "No real roots\n";
//        }
//    }
//    ~Quadratic() {}
//};
//int main() {
//    int choice;
//    cout << "Choose equation type:\n";
//    cout << "1. Linear (ax + b = 0)\n";
//    cout << "2. Quadratic (ax^2 + bx + c = 0)\n";
//    cout << "Your choice: ";
//    cin >> choice;
//
//    Equation* eq = nullptr;
//
//    if (choice == 1) {
//        double a, b;
//        cout << "Enter coefficient a: ";
//        cin >> a;
//        cout << "Enter coefficient b: ";
//        cin >> b;
//        eq = new Linear(a, b);
//    }
//    else if (choice == 2) {
//        double a, b, c;
//        cout << "Enter coefficient a: ";
//        cin >> a;
//        cout << "Enter coefficient b: ";
//        cin >> b;
//        cout << "Enter coefficient c: ";
//        cin >> c;
//        eq = new Quadratic(a, b, c);
//    }
//    else {
//        cout << "Invalid choice\n";
//        return 1;
//    }
//    eq->roots();
//    delete eq;
//    return 0;
//}
