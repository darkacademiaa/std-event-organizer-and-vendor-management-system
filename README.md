# Event Organizer & Vendor Management

Program **Event Organizer & Vendor Management** merupakan aplikasi berbasis C++ untuk mengelola data event, vendor, serta hubungan antara event dan vendor. Program ini dibuat sebagai implementasi tugas besar mata kuliah Struktur Data dengan menerapkan konsep **Multi Linked-List (MLL-01)** dan **Binary Search Tree (BST)**.

## Deskripsi Proyek

Aplikasi ini memungkinkan pengguna untuk mengelola informasi event dan vendor, menghubungkan vendor dengan beberapa event, serta melakukan pencarian dan pengelolaan data menggunakan struktur data yang telah dipelajari dalam perkuliahan.

Struktur data yang digunakan terdiri dari:

- **Multi Linked-List (MLL-01):** Mengelola hubungan many-to-many antara event dan vendor melalui list relasi.
- **Binary Search Tree (BST):** Mengindeks data vendor berdasarkan ID vendor untuk mendukung operasi pencarian dan penampilan data terurut.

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

## Fitur Program

### 1. Manajemen Data
- Menambahkan data event.
- Menambahkan data vendor.
- Menolak ID event atau ID vendor yang sudah digunakan.
- Menghapus data event beserta seluruh relasinya.
- Menghapus data vendor beserta seluruh relasinya dan melepas node BST terkait.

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
Menyediakan fitur untuk memasukkan data contoh berupa 3 event, 5 vendor, dan 5 relasi agar program dapat langsung dicoba.

## Menu Program

### Menu Utama

| No | Menu | Keterangan |
|---|---|---|
| 1 | Tambah Data | Membuka submenu tambah event atau vendor. |
| 2 | Hapus Data | Membuka submenu hapus event atau vendor. |
| 3 | Hubungkan Event dengan Vendor | Membuat relasi antara satu event dan satu vendor. |
| 4 | Putuskan Relasi Event-Vendor | Menghapus relasi antara satu event dan satu vendor. |
| 5 | Tampilkan Data | Membuka submenu tampilan data. |
| 6 | Cari Data | Membuka submenu pencarian event atau vendor. |
| 7 | Cek Total Biaya Vendor VS Budget Event | Membandingkan total tarif vendor dengan budget event. |
| 8 | Isi Data Dummy | Memasukkan data contoh. |
| 0 | Keluar | Mengakhiri program. |

### Submenu Tampilkan Data

1. Tampilkan semua event beserta vendornya
2. Tampilkan semua vendor (urutan list)
3. Tampilkan vendor dari satu event
4. Tampilkan event dari satu vendor
5. Tampilkan event yang belum punya vendor
6. Tampilkan vendor yang belum dipakai event
7. Tampilkan vendor (inorder BST)
8. Tampilkan vendor (preorder BST)
9. Tampilkan vendor (postorder BST)
10. Tampilkan vendor berdasarkan kategori

## Struktur File

```text
std-event-organizer-and-vendor-management-system/
│
├── main.cpp
├── MLL01.h
├── MLL01.cpp
├── TubesMLL.cbp
└── README.md
```

| File | Deskripsi |
|---|---|
| `main.cpp` | Program utama yang mengatur menu, submenu, input pengguna, dan pemanggilan operasi. |
| `MLL01.h` | Header yang berisi deklarasi struktur data, tipe data, dan prototype subprogram. |
| `MLL01.cpp` | Implementasi operasi linked-list, relasi MLL, BST, dan pengelolaan data. |
| `TubesMLL.cbp` | File project Code::Blocks. |
| `README.md` | Dokumentasi proyek. |

Folder `bin` dan `obj` serta file `.depend` dan `.layout` merupakan hasil build dan pengaturan Code::Blocks.

## Teknologi yang Digunakan

- **Bahasa Pemrograman:** C++
- **Struktur Data:** Multi Linked-List (MLL-01) dan Binary Search Tree (BST)
- **IDE:** Code::Blocks, Visual Studio Code, atau text editor lainnya.
- **Library:** `iostream`, `string`, dan `cstdlib`.

## Cara Menjalankan Program

### Menggunakan Code::Blocks
1. Buka Code::Blocks.
2. Buka file project `TubesMLL.cbp`, atau buat project C++ baru dan tambahkan `main.cpp`, `MLL01.cpp`, dan `MLL01.h`.
3. Pastikan seluruh file berada dalam direktori yang sama.
4. Compile dan jalankan program.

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

- Program dirancang untuk **Windows**. Tampilan memakai `system("cls")` dan `system("pause")`, sehingga pada Linux atau macOS layar tidak dibersihkan dan jeda tidak berfungsi.
- ID event dan ID vendor digunakan sebagai identitas unik masing-masing data.
- Vendor yang terhubung dengan suatu event akan menjadi bagian dari list relasi event tersebut.
- Penghapusan event tidak menghapus data vendor yang sebelumnya terhubung.
- Penghapusan vendor akan menghapus seluruh relasi yang mengarah ke vendor tersebut serta melepas node terkait dari BST.
- Key BST berupa string (`idVendor`), sehingga urutannya dibandingkan per karakter. Contohnya `V10` berada sebelum `V2`.
- Data yang dimasukkan selama program berjalan disimpan dalam struktur data di memori dan tidak disimpan secara permanen ke database atau file eksternal.
- Input teks menggunakan `cin >>`, sehingga input atribut teks diberikan sebagai satu token tanpa spasi.

## Tujuan Pembelajaran

Melalui proyek ini, mahasiswa menerapkan prinsip algoritma dan struktur data dalam menyelesaikan permasalahan pengelolaan event dan vendor. Implementasi ini mencakup penggunaan struktur data linier dan non-linier, pengelolaan pointer, operasi pencarian, penambahan dan penghapusan elemen, serta pengelolaan relasi antarentitas.

---

**Course:** Struktur Data  
**Assignment:** Tugas Besar  
**Implementation:** C++ — MLL-01 & Binary Search Tree
