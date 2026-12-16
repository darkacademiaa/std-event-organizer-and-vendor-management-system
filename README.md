# Event Organizer & Vendor Management

Program **Event Organizer & Vendor Management** merupakan aplikasi berbasis C++ untuk mengelola data event, vendor, serta hubungan antara event dan vendor. Program ini dibuat sebagai implementasi tugas besar mata kuliah Struktur Data dengan menerapkan konsep **Multi Linked-List (MLL-01)** dan **Binary Search Tree (BST)**.

## Deskripsi Proyek

Aplikasi ini memungkinkan pengguna untuk mengelola informasi event dan vendor, menghubungkan vendor dengan beberapa event, serta melakukan pencarian dan pengelolaan data menggunakan struktur data yang telah dipelajari dalam perkuliahan.

Struktur data yang digunakan terdiri dari:

- **Multi Linked-List (MLL-01):** Mengelola hubungan many-to-many antara event dan vendor melalui list relasi.
- **Binary Search Tree (BST):** Mengindeks data vendor berdasarkan ID vendor untuk mendukung operasi pencarian dan pengelolaan data.

## Struktur Data

### 1. Multi Linked-List (MLL-01)

Implementasi MLL-01 menggunakan tiga jenis list:

| Komponen | Struktur Data | Keterangan |
|---|---|---|
| Parent | Doubly Linked List | Menyimpan data event. |
| Child | Singly Linked List | Menyimpan data vendor. |
| Relasi | Singly Linked List | Menghubungkan event dengan vendor yang terkait. |

Setiap elemen event memiliki list relasi yang berisi pointer menuju elemen vendor. Dengan demikian, satu event dapat memiliki beberapa vendor dan satu vendor dapat terhubung dengan beberapa event.

### 2. Binary Search Tree (BST)

BST digunakan untuk mengindeks data vendor berdasarkan `idVendor` sebagai key.

Setiap node BST menyimpan pointer menuju elemen vendor pada list child, sehingga data vendor tidak perlu disimpan kembali di dalam BST.

Operasi BST yang diimplementasikan:
- Insert node
- Search node
- Delete node
- Inorder traversal
- Preorder traversal
- Postorder traversal
- Menghitung jumlah node
- Menghitung tinggi tree

## Fitur Program

### 1. Manajemen Data
- Menambahkan data event.
- Menambahkan data vendor.
- Menghapus data event beserta seluruh relasinya.
- Menghapus data vendor beserta seluruh relasinya dan node BST terkait.

### 2. Manajemen Relasi
- Menghubungkan event dengan vendor.
- Memutuskan hubungan antara event dan vendor.
- Mencegah pembuatan relasi yang sama lebih dari satu kali.

### 3. Menampilkan Data
- Menampilkan seluruh event beserta vendor yang terhubung.
- Menampilkan seluruh vendor berdasarkan urutan list.
- Menampilkan vendor berdasarkan event.
- Menampilkan event berdasarkan vendor.
- Menampilkan event yang belum memiliki vendor.
- Menampilkan vendor yang belum terhubung dengan event.
- Menampilkan vendor menggunakan traversal inorder, preorder, dan postorder BST.
- Menampilkan vendor berdasarkan kategori.

### 4. Pencarian Data
- Mencari event berdasarkan ID melalui list event.
- Mencari vendor berdasarkan ID melalui BST.

### 5. Laporan Biaya
- Menghitung total tarif seluruh vendor yang terhubung dengan suatu event.
- Membandingkan total biaya vendor dengan budget event.
- Menampilkan status penggunaan budget, termasuk jumlah kelebihan atau sisa budget.

### 6. Data Dummy
Menyediakan fitur untuk memasukkan data contoh event, vendor, dan relasi agar program dapat langsung dicoba.

## Struktur File

```text
Event-Organizer-Vendor-Management/
│
├── main.cpp
├── MLL01.h
├── MLL01.cpp
└── README.md
```

| File | Deskripsi |
|---|---|
| `main.cpp` | Program utama yang mengatur menu, input pengguna, dan pemanggilan operasi. |
| `MLL01.h` | Header yang berisi deklarasi struktur data, tipe data, dan prototype subprogram. |
| `MLL01.cpp` | Implementasi operasi linked-list, relasi MLL, BST, dan pengelolaan data. |
| `README.md` | Dokumentasi proyek. |

## Teknologi yang Digunakan

- **Bahasa Pemrograman:** C++
- **Struktur Data:** Multi Linked-List (MLL-01) dan Binary Search Tree (BST)
- **IDE:** Code::Blocks, Visual Studio Code, atau text editor lainnya.
- **Library:** `iostream`, `string`, dan `cstdlib`.

## Cara Menjalankan Program

### Menggunakan Code::Blocks
1. Buka Code::Blocks.
2. Buat atau buka project C++.
3. Tambahkan `main.cpp`, `MLL01.cpp`, dan `MLL01.h` ke dalam project.
4. Pastikan seluruh file berada dalam direktori yang sesuai.
5. Compile dan jalankan program.

### Menggunakan g++

Pastikan compiler C++ telah terpasang, kemudian jalankan perintah berikut melalui terminal:

```bash
g++ main.cpp MLL01.cpp -o EventOrganizer
```

Jalankan program:

```bash
./EventOrganizer
```

Pada Windows, gunakan:

```bash
EventOrganizer.exe
```

## Catatan Penggunaan

- ID event dan ID vendor digunakan sebagai identitas unik masing-masing data.
- Vendor yang terhubung dengan suatu event akan menjadi bagian dari list relasi event tersebut.
- Penghapusan event tidak menghapus data vendor yang sebelumnya terhubung.
- Penghapusan vendor akan menghapus seluruh relasi yang mengarah ke vendor tersebut serta menghapus node terkait dari BST.
- Data yang dimasukkan selama program berjalan disimpan dalam struktur data di memori dan tidak disimpan secara permanen ke database atau file eksternal.
- Input teks menggunakan `cin >>`, sehingga input atribut teks diberikan sebagai satu token tanpa spasi.

## Tujuan Pembelajaran

Melalui proyek ini, mahasiswa menerapkan prinsip algoritma dan struktur data dalam menyelesaikan permasalahan pengelolaan event dan vendor. Implementasi ini mencakup penggunaan struktur data linier dan non-linier, pengelolaan pointer, operasi pencarian, penambahan dan penghapusan elemen, serta pengelolaan relasi antarentitas.

---

**Course:** Struktur Data  
**Assignment:** Tugas Besar  
**Implementation:** C++ — MLL-01 & Binary Search Tree
