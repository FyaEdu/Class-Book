#include <iostream>
#include <string>
using namespace std;

// Kelas Book untuk merepresentasikan objek buku
class Book {
private:
    // Atribut private (encapsulation)
    string title;       // Judul buku
    int year;           // Tahun terbit
    double price;       // Harga buku
    bool available;     // Status ketersediaan

public:
    // Constructor default
    Book() {
        title = "";
        year = 0;
        price = 0.0;
        available = false;
    }

    // Constructor berparameter
    Book(string t, int y, double p, bool a) {
        title = t;
        year = y;
        price = p;
        available = a;
    }

    // Setter methods (mutator)
    void setTitle(string t) {
        title = t;
    }

    void setYear(int y) {
        year = y;
    }

    void setPrice(double p) {
        price = p;
    }

    void setAvailable(bool a) {
        available = a;
    }

    // Getter methods (accessor)
    string getTitle() {
        return title;
    }

    int getYear() {
        return year;
    }

    double getPrice() {
        return price;
    }

    bool getAvailable() {
        return available;
    }

    // Method untuk menampilkan informasi buku
    void displayInfo() {
        cout << "\n=== INFORMASI BUKU ===" << endl;
        cout << "Judul: " << title << endl;
        cout << "Tahun Terbit: " << year << endl;
        cout << "Harga: Rp " << price << endl;
        cout << "Status Tersedia: " << (available ? "Ya" : "Tidak") << endl;
    }

    // Method untuk menghitung diskon (contoh method dengan logika bisnis)
    double calculateDiscount(double discountPercent) {
        return price * (discountPercent / 100);
    }

    // Method untuk mendapatkan harga setelah diskon
    double getPriceAfterDiscount(double discountPercent) {
        return price - calculateDiscount(discountPercent);
    }
};

// Fungsi utama
int main() {
    // Membuat objek buku menggunakan constructor default
    Book book1;
    
    // Mengisi data menggunakan setter methods
    book1.setTitle("Pemrograman C++ OOP");
    book1.setYear(2024);
    book1.setPrice(120000.75);
    book1.setAvailable(true);

    // Menampilkan informasi buku
    book1.displayInfo();

    // Demonstrasi method diskon
    double discount = 10.0; // 10% diskon
    cout << "\n=== INFORMASI DISKON ===" << endl;
    cout << "Diskon " << discount << "%: Rp " << book1.calculateDiscount(discount) << endl;
    cout << "Harga setelah diskon: Rp " << book1.getPriceAfterDiscount(discount) << endl;

    // Membuat objek buku kedua menggunakan constructor berparameter
    Book book2("Algoritma dan Struktur Data", 2023, 95000.50, false);
    
    cout << "\n=== BUKU KEDUA ===";
    book2.displayInfo();

    return 0;
}
