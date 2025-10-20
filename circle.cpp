#include <iostream>
#include <cmath>
using namespace std;

// Kelas Circle untuk merepresentasikan objek lingkaran
class Circle {
private:
    // Atribut private
    double radius;  // Jari-jari lingkaran

public:
    // Constructor default
    Circle() {
        radius = 0.0;
    }

    // Constructor berparameter
    Circle(double r) {
        radius = r;
    }

    // Setter method
    void setRadius(double r) {
        if (r >= 0) {  // Validasi input
            radius = r;
        } else {
            cout << "Error: Jari-jari tidak boleh negatif!" << endl;
        }
    }

    // Getter method
    double getRadius() {
        return radius;
    }

    // Method untuk menghitung luas lingkaran
    double calculateArea() {
        return M_PI * radius * radius;
    }

    // Method untuk menghitung keliling lingkaran
    double calculateCircumference() {
        return 2 * M_PI * radius;
    }

    // Method untuk menampilkan informasi lingkaran
    void displayInfo() {
        cout << "\n=== INFORMASI LINGKARAN ===" << endl;
        cout << "Jari-jari: " << radius << endl;
        cout << "Luas: " << calculateArea() << endl;
        cout << "Keliling: " << calculateCircumference() << endl;
    }

    // Method untuk membandingkan dua lingkaran
    bool isLargerThan(Circle other) {
        return this->calculateArea() > other.calculateArea();
    }
};

// Fungsi utama
int main() {
    double inputRadius;

    cout << "=== PROGRAM MENGHITUNG LUAS LINGKARAN (OOP) ===" << endl;
    
    // Meminta input dari pengguna
    cout << "Masukkan jari-jari lingkaran: ";
    cin >> inputRadius;

    // Membuat objek lingkaran menggunakan constructor berparameter
    Circle circle1(inputRadius);

    // Menampilkan informasi lingkaran
    circle1.displayInfo();

    // Demonstrasi pembuatan objek kedua dan perbandingan
    Circle circle2(5.0);  // Lingkaran dengan jari-jari 5.0
    
    cout << "\n=== PERBANDINGAN LINGKARAN ===" << endl;
    cout << "Lingkaran 1 lebih besar dari Lingkaran 2: " 
         << (circle1.isLargerThan(circle2) ? "Ya" : "Tidak") << endl;

    return 0;
}
