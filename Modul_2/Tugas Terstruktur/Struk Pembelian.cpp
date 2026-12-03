#include <iostream>
#include <iomanip>
#include <string>

int main() {
    std::string namaBarang;
    double hargaSatuan;
    int jumlahBeli;
    double persenDiskon;
    
    const double TARIF_PPN = 0.11;

    std::cout << "Masukkan nama barang (tanpa spasi) : "; std::cin >> namaBarang;
    std::cout << "Masukkan harga satuan              : "; std::cin >> hargaSatuan;
    std::cout << "Masukkan jumlah beli               : "; std::cin >> jumlahBeli;
    std::cout << "Masukkan persentase diskon (%)     : "; std::cin >> persenDiskon;

    double subtotal          = hargaSatuan * jumlahBeli;
    double potonganDiskon    = subtotal * persenDiskon / 100.0;
    double nilaiSetelahDiskon = subtotal - potonganDiskon;
    double ppn               = TARIF_PPN * nilaiSetelahDiskon;
    double totalBayar        = nilaiSetelahDiskon + ppn;

    std::cout << "\n===== STRUK PEMBELIAN =====\n";
    std::cout << std::fixed << std::setprecision(2);
    
    std::cout << std::left << std::setw(15) << "Barang"         << " : " << namaBarang << '\n';
    std::cout << std::left << std::setw(15) << "Harga satuan"   << " : Rp " << std::right << std::setw(12) << hargaSatuan << '\n';
    std::cout << std::left << std::setw(15) << "Jumlah"         << " : " << jumlahBeli << '\n';
    std::cout << std::left << std::setw(15) << "Subtotal"       << " : Rp " << std::right << std::setw(12) << subtotal << '\n';
    
    std::cout << std::left << "Diskon (" << std::setprecision(0) << persenDiskon << "%)" 
              << std::setw(9) << "" << " : Rp " << std::fixed << std::setprecision(2) << std::right << std::setw(12) << potonganDiskon << '\n';
              
    std::cout << std::left << std::setw(15) << "Setelah diskon" << " : Rp " << std::right << std::setw(12) << nilaiSetelahDiskon << '\n';
    std::cout << std::left << std::setw(15) << "PPN 11%"        << " : Rp " << std::right << std::setw(12) << ppn << '\n';
    std::cout << std::left << std::setw(15) << "Total bayar"    << " : Rp " << std::right << std::setw(12) << totalBayar << '\n';
    std::cout << "===========================\n";

    return 0;
}
