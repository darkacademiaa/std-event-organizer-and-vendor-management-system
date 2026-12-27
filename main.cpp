#include "MLL01.h"

void tampilMenu() {
/* I.S. : Program akan menampilkan menu utama.
   F.S. : Seluruh pilihan menu ditampilkan ke layar. */
    cout << endl;
    cout << "===== EVENT ORGANIZER & VENDOR MANAGEMENT =====" << endl;
    cout << "1. Tambah Data" << endl;
    cout << "2. Hapus Data" << endl;
    cout << "3. Hubungkan Event dengan Vendor" << endl;
    cout << "4. Putuskan Relasi Event-Vendor" << endl;
    cout << "5. Tampilkan Data" << endl;
    cout << "6. Cari Data" << endl;
    cout << "7. Cek Total Biaya Vendor VS Budget Event" << endl;
    cout << "8. Isi Data Dummy" << endl;
    cout << "0. Keluar" << endl;
    cout << "===============================================" << endl;
    cout << "Pilihan: ";
}

void tampilMenuTambah() {
/* I.S. : Program akan menampilkan submenu tambah data.
   F.S. : Pilihan tambah event atau vendor ditampilkan ke layar. */
    cout << endl;
    cout << "---------- TAMBAH DATA ----------" << endl;
    cout << "1. Tambah Event" << endl;
    cout << "2. Tambah Vendor" << endl;
    cout << "0. Kembali" << endl;
    cout << "---------------------------------" << endl;
    cout << "Pilihan: ";
}

void tampilMenuHapus() {
/* I.S. : Program akan menampilkan submenu hapus data.
   F.S. : Pilihan hapus event atau vendor ditampilkan ke layar. */
    cout << endl;
    cout << "------- HAPUS DATA -------" << endl;
    cout << "1. Hapus Event" << endl;
    cout << "2. Hapus Vendor" << endl;
    cout << "0. Kembali" << endl;
    cout << "--------------------------" << endl;
    cout << "Pilihan: ";
}

void tampilMenuTampilkan() {
/* I.S. : Program akan menampilkan submenu tampilkan data.
   F.S. : Seluruh pilihan tampilan data ditampilkan ke layar. */
    cout << endl;
    cout << "--------------- TAMPILKAN DATA ---------------" << endl;
    cout << "1. Tampilkan Semua Event Beserta Vendornya" << endl;
    cout << "2. Tampilkan Semua Vendor (Urutan List)" << endl;
    cout << "3. Tampilkan Vendor dari Satu Event" << endl;
    cout << "4. Tampilkan Event dari Satu Vendor" << endl;
    cout << "5. Tampilkan Event yang Belum Punya Vendor" << endl;
    cout << "6. Tampilkan Vendor yang Belum Dipakai Event" << endl;
    cout << "7. Tampilkan Vendor (Inorder BST)" << endl;
    cout << "8. Tampilkan Vendor (Preorder BST)" << endl;
    cout << "9. Tampilkan Vendor (Postorder BST)" << endl;
    cout << "10. Tampilkan Vendor Berdasarkan Kategori" << endl;
    cout << "0. Kembali" << endl;
    cout << "----------------------------------------------" << endl;
    cout << "Pilihan: ";
}

void tampilMenuCari() {
/* I.S. : Program akan menampilkan submenu pencarian data.
   F.S. : Pilihan pencarian event atau vendor ditampilkan ke layar. */
    cout << endl;
    cout << "--------- CARI DATA --------" << endl;
    cout << "1. Cari Event" << endl;
    cout << "2. Cari Vendor melalui BST" << endl;
    cout << "0. Kembali" << endl;
    cout << "----------------------------" << endl;
    cout << "Pilihan: ";
}

Event inputEvent() {
/* I.S. : Pengguna akan memasukkan data event.
   F.S. : Data event dikembalikan setelah seluruh atribut diisi. */
    Event e;

    cout << "ID event      : ";
    cin >> e.idEvent;
    cout << "Nama event    : ";
    cin >> e.namaEvent;
    cout << "Tanggal (DD/MM/YYYY): ";
    cin >> e.tanggal;
    cout << "Lokasi        : ";
    cin >> e.lokasi;
    cout << "Budget (Rp)   : ";
    cin >> e.budget;

    return e;
}

Vendor inputVendor() {
/* I.S. : Pengguna akan memasukkan data vendor.
   F.S. : Data vendor dikembalikan setelah seluruh atribut diisi. */
    Vendor v;

    cout << "ID vendor     : ";
    cin >> v.idVendor;
    cout << "Nama vendor   : ";
    cin >> v.namaVendor;
    cout << "Kategori      : ";
    cin >> v.kategori;
    cout << "Tarif (Rp)    : ";
    cin >> v.tarif;

    return v;
}

void isiDataContoh(ListEvent &LE, ListVendor &LV, BST &T) {
/* I.S. : List event, list vendor, dan BST telah diinisialisasi.
   F.S. : Data contoh event, vendor, dan relasinya ditambahkan ke struktur jika ID belum digunakan. */
    Event e1 = {"E01", "HelloWorld2026", "10/09/2026", "TelkomUniversity", 75000000};
    Event e2 = {"E02", "WebinarLab", "04/09/2026", "Bandung", 40000000};
    Event e3 = {"E03", "GatheringFirstMeet", "16/12/2026", "Lembang", 25000000};
    Vendor v1 = {"V03", "Dicikhi", "Catering", 15000000};
    Vendor v2 = {"V01", "CreativeDecoration", "Dekorasi", 12000000};
    Vendor v3 = {"V04", "SoundHorregh", "SoundSystem", 8000000};
    Vendor v4 = {"V02", "ZKRPhotobooth", "Fotografi", 6000000};
    Vendor v5 = {"V05", "MCGO", "MC", 3000000};
    tambahEvent(LE, e1);
    tambahEvent(LE, e2);
    tambahEvent(LE, e3);
    tambahVendor(LV, T, v1);
    tambahVendor(LV, T, v2);
    tambahVendor(LV, T, v3);
    tambahVendor(LV, T, v4);
    tambahVendor(LV, T, v5);
    hubungkan(LE, LV, "E01", "V03");
    hubungkan(LE, LV, "E01", "V01");
    hubungkan(LE, LV, "E01", "V02");
    hubungkan(LE, LV, "E02", "V03");
    hubungkan(LE, LV, "E02", "V04");
    cout << "Data dummy berhasil ditambahkan!" << endl;
}

void lapor(bool status, string pesanOk, string pesanGagal) {
/* I.S. : Status operasi dan dua pesan tersedia.
   F.S. : Pesan keberhasilan ditampilkan jika status true, atau pesan kegagalan jika status false. */
    if (status) {
        cout << pesanOk << endl;
    } else
        cout << pesanGagal << endl;
}

void showVendorKategori(ListVendor LV, string kategori) {
/* I.S. : List vendor LV tersedia.
    F.S. : Seluruh vendor dengan kategori yang sesuai ditampilkan. */
    adrVendor V = LV.first;
    bool found = false;
    while (V != nullptr) {
        if (V->info.kategori == kategori) {
            showInfoVendor(V);
            found = true;
        }
        V = V->next;
    }
    if (!found) {
        cout << "Vendor dengan kategori tersebut tidak ditemukan." << endl;
    }
}

void menuTambah(ListEvent &LE, ListVendor &LV, BST &B) {
/* I.S. : List event LE, list vendor LV, dan BST B tersedia.
   F.S. : Data event atau vendor ditambahkan sesuai pilihan pengguna. */
    int pilihan;
    system("cls");
    tampilMenuTambah();
    cin >> pilihan;
    if (pilihan == 1) {
        Event e;
        system("cls");
        cout << "ID event      : ";
        cin >> e.idEvent;
        if(findEvent(LE, e.idEvent)!= nullptr){
            cout << "\nGagal: ID event sudah digunakan!\n" << endl;
            system("pause");
            system("cls");
        } else {
            cout << "Nama event    : ";
            cin >> e.namaEvent;
            cout << "Tanggal (DD/MM/YYYY): ";
            cin >> e.tanggal;
            cout << "Lokasi        : ";
            cin >> e.lokasi;
            cout << "Budget (Rp)   : ";
            cin >> e.budget;
            tambahEvent(LE, e);
            cout << "\nEvent berhasil ditambahkan!\n" << endl;
            system("pause");
            system("cls");
        }
    } else if (pilihan == 2) {
        Vendor v;
        system("cls");
        cout << "ID vendor     : ";
        cin >> v.idVendor;
         if(findVendor(LV, v.idVendor)!= nullptr){
            cout << "\nGagal: ID vendor sudah digunakan!\n" << endl;
            system("pause");
            system("cls");
         } else {
            cout << "Nama vendor   : ";
            cin >> v.namaVendor;
            cout << "Kategori      : ";
            cin >> v.kategori;
            cout << "Tarif (Rp)    : ";
            cin >> v.tarif;
            tambahVendor(LV, B, v);
            cout << "\nVendor berhasil ditambahkan!\n" << endl;
            system("pause");
            system("cls");
         }
    } else if (pilihan != 0) {
        cout << "Pilihan tidak valid!" << endl;
        system("pause");
        system("cls");
    }
}

void menuHapus(ListEvent &LE, ListVendor &LV, BST &T) {
/* I.S. : List event LE, list vendor LV, dan BST T tersedia.
   F.S. : Submenu hapus data dijalankan sesuai pilihan pengguna. */
    int pilihan;
    string id;
    tampilMenuHapus();
    cin >> pilihan;
    system("cls");
    if (pilihan == 1) {
        Event e;
        system("cls");
        cout << "ID event      : ";
        cin >> e.idEvent;
        if(findEvent(LE, e.idEvent) == nullptr){
            cout << "\nGagal: event tidak ditemukan." << endl;
            system("pause");
            system("cls");
        } else {
            hapusEvent(LE, e.idEvent);
            cout << "\nEvent dihapus (vendor tetap ada).\n" << endl;
            system("pause");
            system("cls");
        }
    } else if (pilihan == 2) {
        Vendor v;
        system("cls");
        cout << "ID vendor     : ";
        cin >> v.idVendor;
        if(findVendor(LV, v.idVendor)== nullptr){
            cout << "\nGagal: vendor tidak ditemukan.\n" << endl;
            system("pause");
            system("cls");
        } else {
            hapusVendor(LE, LV, T, v.idVendor);
            cout << "Vendor dihapus beserta seluruh relasinya.\n" << endl;
            system("pause");
            system("cls");
        }
    } else if (pilihan != 0) {
        cout << "Pilihan tidak valid!" << endl;
        system("pause");
        system("cls");
    }
}

void menuTampilkan(ListEvent LE, ListVendor LV, BST T) {
/* I.S. : List event LE dan list vendor LV tersedia.
   F.S. : Submenu tampilkan data dijalankan sesuai pilihan pengguna. */
    int pilihan;
    string id, kategori;
    tampilMenuTampilkan();
    cin >> pilihan;
    system("cls");
    if (pilihan == 1){
        showSemuaEvent(LE);
    } else if (pilihan == 2) {
        showVendor(LV);
    } else if (pilihan == 3) {
        cout << "ID event : ";
        cin >> id;
        showVendorDiEvent(LE, id);
    } else if (pilihan == 4) {
        cout << "ID vendor : ";
        cin >> id;
        if (findVendor(LV, id) != nullptr){
            showEventDariVendor(LE, id);
        }else{
            cout << "Vendor tidak ditemukan." << endl;
        }
    } else if (pilihan == 5) {
        showEventTanpaVendor(LE);
    } else if (pilihan == 6) {
        showVendorBelumDipakai(LE, LV);
    } else if (pilihan == 7) {
    /*  cout << "Jumlah node: " << countNodeBST(T) << endl;
        cout << "Tinggi tree: " << heightBST(T) << endl; */
        cout << "----------------------- INORDER -----------------------" << endl;
        inorderBST(T);
        cout << "-------------------------------------------------------" << endl;
    } else if (pilihan == 8) {
        cout << "----------------------- PREORDER -----------------------" << endl;
        preorderBST(T);
        cout << "--------------------------------------------------------" << endl;
    } else if (pilihan == 9) {
        cout << "----------------------- POSTORDER -----------------------" << endl;
        postorderBST(T);
        cout << "---------------------------------------------------------" << endl;
    } else if (pilihan == 10) {
        cout << "Kategori vendor : ";
        cin >> kategori;
        showVendorKategori(LV, kategori);
    } else if (pilihan != 0) {
        cout << "Pilihan tidak valid." << endl;
    }
    if (pilihan >= 1 && pilihan <= 10) {
        system("pause");
        system("cls");
    } else if (pilihan != 0) {
        system("cls");
    }
}

void menuCari(ListEvent LE, BST T) {
/* I.S. : List event LE dan BST T tersedia.
   F.S. : Submenu pencarian data dijalankan sesuai pilihan pengguna. */
    int pilihan;
    string id;
    adrEvent E;
    adrNode N;
    tampilMenuCari();
    cin >> pilihan;
    system("cls");
    if (pilihan == 1) {
        cout << "ID event yang dicari : ";
        cin >> id;
        E = findEvent(LE, id);
        if (E != nullptr) {
            cout << "Event ditemukan: ";
            showInfoEvent(E);
        } else {
            cout << "Event tidak ditemukan." << endl;
        }
    } else if (pilihan == 2) {
        cout << "ID vendor yang dicari : ";
        cin >> id;
        N = findBST(T, id);
        if (N != nullptr) {
            cout << "Ditemukan di BST: ";
            showInfoVendor(N->info);
        } else {
            cout << "Vendor tidak ditemukan." << endl;
        }
    } else if (pilihan != 0) {
        cout << "Pilihan tidak valid." << endl;
    }
    if (pilihan == 1 || pilihan == 2) {
        system("pause");
        system("cls");
    } else if (pilihan != 0) {
        system("cls");
    }
}

void menuLaporan(ListEvent LE) {
/* I.S. : List event LE tersedia.
   F.S. : Laporan total biaya vendor dan perbandingannya dengan budget event ditampilkan. */
    int pilihan, total;
    string id;
    adrEvent E;
    cout << "ID event : ";
    cin >> id;
    E = findEvent(LE, id);
    if (hitungBiaya(LE, id, total)) {
        cout << "Total biaya vendor : Rp" << total << endl;
        cout << "Budget event       : Rp" << E->info.budget << endl;
        cout << endl;
        if (total > E->info.budget) {
            cout << "Status: MELEBIHI budget sebesar Rp" << total - E->info.budget << endl;
            cout << endl;
            system("pause");
            system("cls");
        } else {
            cout << "Status: aman, sisa budget Rp" << E->info.budget - total << endl;
            cout << endl;
            system("pause");
            system("cls");
        }
    } else {
        cout << "Event tidak ditemukan." << endl;
        system("pause");
        system("cls");
    }
}

int main() {
/* I.S. : Struktur list event, list vendor, dan BST belum diinisialisasi.
   F.S. : Struktur data diinisialisasi, menu dijalankan sesuai pilihan pengguna, dan program berakhir ketika pengguna memilih 0. */
    ListEvent LE;
    ListVendor LV;
    BST T;
    int pilihan = -1;
    string idE, idV;
    createListEvent(LE);
    createListVendor(LV);
    createBST(T);
    while (pilihan != 0) {
        tampilMenu();
        cin >> pilihan;
        cout << endl;
        system("cls");
        if (pilihan == 1){
            menuTambah(LE, LV, T);
        } else if (pilihan == 2) {
            menuHapus(LE, LV, T);
        } else if (pilihan == 3) {
            cout << "ID event  : ";
            cin >> idE;
            cout << "ID vendor : ";
            cin >> idV;
            system("cls");
            lapor(hubungkan(LE, LV, idE, idV), "Relasi terhubung!", "Gagal: event/vendor tidak ada atau sudah terhubung.");
            system("pause");
            system("cls");
        } else if (pilihan == 4) {
            cout << "ID event  : ";
            cin >> idE;
            cout << "ID vendor : ";
            cin >> idV;
            system("cls");
            lapor(putuskan(LE, idE, idV), "Relasi diputuskan.", "Gagal: relasi tidak ditemukan.");
            system("pause");
            system("cls");
        } else if (pilihan == 5) {
            menuTampilkan(LE, LV, T);
        } else if (pilihan == 6) {
            menuCari(LE, T);
        } else if (pilihan == 7) {
            menuLaporan(LE);
        } else if (pilihan == 8) {
            isiDataContoh(LE, LV, T);
            system("pause");
            system("cls");
        } else if (pilihan == 0) {
            cout << "Terima kasih sudah menggunakan layanan kami!" << endl;
        } else {
            cout << "Pilihan tidak valid." << endl;
            system("pause");
            system("cls");
        }
    }
    return 0;
}
