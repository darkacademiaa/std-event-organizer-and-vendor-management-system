#include "MLL01.h"

// ===== 1. LIST VENDOR =====

/* I.S. : List vendor belum diinisialisasi.
   F.S. : List vendor kosong dengan first = nullptr. */
void createListVendor(ListVendor &L) {
    L.first = nullptr;
}

/* I.S. : Data vendor tersedia.
   F.S. : Terbentuk elemen vendor baru dengan next = nullptr. */
adrVendor createElmVendor(Vendor data) {
    adrVendor P = new elmVendor;
    P->info = data;
    P->next = nullptr;
    return P;
}

/* I.S. : Elemen P tersedia.
   F.S. : P menjadi elemen pertama list vendor. */
void insertFirstVendor(ListVendor &L, adrVendor P) {
    P->next = L.first;
    L.first = P;
}

/* I.S. : List vendor mungkin kosong atau berisi elemen.
   F.S. : Elemen dengan ID yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
void deleteVendor(ListVendor &L, string idVendor, adrVendor &P) {
    adrVendor Q;
    P = nullptr;
    if (L.first != nullptr) {
        if (L.first->info.idVendor == idVendor) {
            P = L.first;
            L.first = P->next;
            P->next = nullptr;
        } else {
            Q = L.first;
            while (Q->next != nullptr && Q->next->info.idVendor != idVendor) {
                Q = Q->next;
            }
            if (Q->next != nullptr) {
                P = Q->next;
                Q->next = P->next;
                P->next = nullptr;
            }
        }
    }
}

/* I.S. : List vendor tersedia.
   F.S. : Menghasilkan alamat vendor dengan ID yang dicari atau nullptr jika tidak ditemukan. */
adrVendor findVendor(ListVendor L, string idVendor) {
    adrVendor P = L.first;
    while (P != nullptr && P->info.idVendor != idVendor) {
        P = P->next;
    }
    return P;
}

/* I.S. : List vendor tersedia.
   F.S. : Menghasilkan jumlah elemen vendor dalam list. */
int countVendor(ListVendor L) {
    int n = 0;
    adrVendor P = L.first;
    while (P != nullptr) {
        n = n + 1;
        P = P->next;
    }
    return n;
}

/* I.S. : Alamat elemen vendor P tersedia.
   F.S. : Informasi vendor ditampilkan ke layar. */
void showInfoVendor(adrVendor P) {
    cout << "[" << P->info.idVendor << "] "
         << P->info.namaVendor << " (" << P->info.kategori
         << ") - Rp" << P->info.tarif << endl;
}

/* I.S. : List vendor mungkin kosong atau berisi elemen.
   F.S. : Seluruh informasi vendor ditampilkan ke layar. */
void showVendor(ListVendor L) {
    adrVendor P = L.first;
    if (P == nullptr) {
        cout << "(Belum ada vendor)" << endl;
    }
    while (P != nullptr) {
        showInfoVendor(P);
        P = P->next;
    }
}

// ===== 2. LIST RELASI =====

/* I.S. : List relasi belum diinisialisasi.
   F.S. : List relasi kosong dengan first = nullptr. */
void createListRelasi(ListRelasi &L) {
    L.first = nullptr;
}

/* I.S. : Alamat elemen vendor V tersedia.
   F.S. : Terbentuk elemen relasi baru yang menunjuk ke V. */
adrRelasi createElmRelasi(adrVendor V) {
    adrRelasi P = new elmRelasi;
    P->child = V;
    P->next = nullptr;
    return P;
}

/* I.S. : Elemen relasi P tersedia.
   F.S. : P menjadi elemen pertama list relasi. */
void insertFirstRelasi(ListRelasi &L, adrRelasi P) {
    P->next = L.first;
    L.first = P;
}

/* I.S. : List relasi mungkin kosong atau berisi elemen.
   F.S. : Elemen pertama dilepaskan dari list dan alamatnya disimpan pada P. */
void deleteFirstRelasi(ListRelasi &L, adrRelasi &P) {
    P = L.first;
    if (P != nullptr) {
        L.first = P->next;
        P->next = nullptr;
    }
}

/* I.S. : List relasi mungkin kosong atau berisi elemen.
   F.S. : Relasi dengan ID vendor yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
void deleteRelasi(ListRelasi &L, string idVendor, adrRelasi &P) {
    adrRelasi Q;
    P = nullptr;
    if (L.first != nullptr) {
        if (L.first->child->info.idVendor == idVendor) {
            deleteFirstRelasi(L, P);
        } else {
            Q = L.first;
            while (Q->next != nullptr && Q->next->child->info.idVendor != idVendor) {
                Q = Q->next;
            }
            if (Q->next != nullptr) {
                P = Q->next;
                Q->next = P->next;
                P->next = nullptr;
            }
        }
    }
}

/* I.S. : List relasi tersedia.
   F.S. : Menghasilkan alamat relasi dengan ID vendor yang dicari atau nullptr jika tidak ditemukan. */
adrRelasi findRelasi(ListRelasi L, string idVendor) {
    adrRelasi P = L.first;
    while (P != nullptr && P->child->info.idVendor != idVendor) {
        P = P->next;
    }
    return P;
}

/* I.S. : List relasi tersedia.
   F.S. : Menghasilkan jumlah elemen relasi dalam list. */
int countRelasi(ListRelasi L) {
    int n = 0;
    adrRelasi P = L.first;
    while (P != nullptr) {
        n = n + 1;
        P = P->next;
    }
    return n;
}

// ===== 3. LIST EVENT =====

/* I.S. : List event belum diinisialisasi.
   F.S. : List event kosong dengan first dan last = nullptr. */
void createListEvent(ListEvent &L) {
    L.first = nullptr;
    L.last = nullptr;
}

/* I.S. : Data event tersedia.
   F.S. : Terbentuk elemen event baru dengan list relasi kosong. */
adrEvent createElmEvent(Event data) {
    adrEvent P = new elmEvent;
    P->info = data;
    P->next = nullptr;
    P->prev = nullptr;
    createListRelasi(P->relasi);
    return P;
}

/* I.S. : Elemen event P tersedia.
   F.S. : P ditambahkan pada posisi terakhir list event. */
void insertLastEvent(ListEvent &L, adrEvent P) {
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}

/* I.S. : List event tersedia.
   F.S. : Menghasilkan alamat event dengan ID yang dicari atau nullptr jika tidak ditemukan. */
adrEvent findEvent(ListEvent L, string idEvent) {
    adrEvent P = L.first;
    while (P != nullptr && P->info.idEvent != idEvent) {
        P = P->next;
    }
    return P;
}

/* I.S. : List event mungkin kosong atau berisi elemen.
   F.S. : Event dengan ID yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
void deleteEvent(ListEvent &L, string idEvent, adrEvent &P) {
    P = findEvent(L, idEvent);
    if (P != nullptr) {
        if (P == L.first && P == L.last) {
            L.first = nullptr;
            L.last = nullptr;
        } else if (P == L.first) {
            L.first = P->next;
            L.first->prev = nullptr;
        } else if (P == L.last) {
            L.last = P->prev;
            L.last->next = nullptr;
        } else {
            P->prev->next = P->next;
            P->next->prev = P->prev;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}

/* I.S. : Alamat elemen event P tersedia.
   F.S. : Informasi event ditampilkan ke layar. */
void showInfoEvent(adrEvent P) {
    cout << "[" << P->info.idEvent << "] " << P->info.namaEvent << " | " << P->info.tanggal
    << " | " << P->info.lokasi << " | Budget: Rp" << P->info.budget << endl;
}

// ===== 4. BINARY SEARCH TREE =====

/* I.S. : Alamat node BST P tersedia.
   F.S. : Menghasilkan ID vendor sebagai kunci node P. */
string keyNode(adrNode P) {
    return P->info->info.idVendor;
}

/* I.S. : Root menunjuk akar BST atau nullptr dan node P tersedia.
   F.S. : Node P dimasukkan ke BST berdasarkan urutan ID vendor. */
void insertNode(adrNode &root, adrNode P) {
    if (root == nullptr) {
        root = P;
    } else if (keyNode(P) < keyNode(root)) {
        insertNode(root->left, P);
    } else if (keyNode(P) > keyNode(root)) {
        insertNode(root->right, P);
    }
}

/* I.S. : Root menunjuk akar subtree BST yang tidak kosong.
   F.S. : Menghasilkan alamat node dengan ID terkecil. */
adrNode minNode(adrNode root) {
    adrNode P = root;
    while (P->left != nullptr) {
        P = P->left;
    }
    return P;
}

/* I.S. : Root menunjuk akar BST atau nullptr.
   F.S. : Node dengan ID yang dicari dihapus secara logis dari BST jika ditemukan. */
void deleteNode(adrNode &root, string id) {
    adrNode P, S;
    if (root != nullptr) {
        if (id < keyNode(root)) {
            deleteNode(root->left, id);
        } else if (id > keyNode(root)) {
            deleteNode(root->right, id);
        } else {
            P = root;
            if (P->left == nullptr && P->right == nullptr) {
                root = nullptr;
            } else if (P->left == nullptr) {
                root = P->right;
            } else if (P->right == nullptr) {
                root = P->left;
            } else {
                S = minNode(P->right);
                P->info = S->info;
                deleteNode(P->right, keyNode(S));
            }
        }
    }
}

/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal inorder. */
void inorder(adrNode root) {
    if (root != nullptr) {
        inorder(root->left);
        showInfoVendor(root->info);
        inorder(root->right);
    }
}

/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal preorder. */
void preorder(adrNode root) {
    if (root != nullptr) {
        showInfoVendor(root->info);
        preorder(root->left);
        preorder(root->right);
    }
}

/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal postorder. */
void postorder(adrNode root) {
    if (root != nullptr) {
        postorder(root->left);
        postorder(root->right);
        showInfoVendor(root->info);
    }
}

/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Menghasilkan jumlah node pada subtree BST. */
int countNode(adrNode root) {
    int n = 0;
    if (root != nullptr) {
        n = 1 + countNode(root->left) + countNode(root->right);
    }
    return n;
}

/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Menghasilkan tinggi subtree BST. */
int height(adrNode root) {
    int h = 0;
    int hl, hr;
    if (root != nullptr) {
        hl = height(root->left);
        hr = height(root->right);
        if (hl > hr) {
            h = 1 + hl;
        } else {
            h = 1 + hr;
        }
    }
    return h;
}

/* I.S. : BST belum diinisialisasi.
   F.S. : BST kosong dengan root = nullptr. */
void createBST(BST &T) {
    T.root = nullptr;
}

/* I.S. : Alamat elemen vendor V tersedia.
   F.S. : Terbentuk node BST baru yang menunjuk ke V. */
adrNode createNodeBST(adrVendor V) {
    adrNode P = new nodeBST;
    P->info = V;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

/* I.S. : BST T dan node P tersedia.
   F.S. : Node P dimasukkan ke BST berdasarkan ID vendor. */
void insertBST(BST &T, adrNode P) {
    insertNode(T.root, P);
}

/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Menghasilkan alamat node dengan ID vendor yang dicari atau nullptr jika tidak ditemukan. */
adrNode findBST(BST T, string idVendor) {
    adrNode P = T.root;
    while (P != nullptr && keyNode(P) != idVendor) {
        if (idVendor < keyNode(P)) {
            P = P->left;
        } else {
            P = P->right;
        }
    }
    return P;
}

/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Node dengan ID vendor yang dicari dihapus secara logis jika ditemukan. */
void deleteBST(BST &T, string idVendor) {
    deleteNode(T.root, idVendor);
}

/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal inorder. */
void inorderBST(BST T) {
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    inorder(T.root);
}

/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal preorder. */
void preorderBST(BST T) {
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    preorder(T.root);
}

/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal postorder. */
void postorderBST(BST T) {
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    postorder(T.root);
}

/* I.S. : BST T tersedia.
   F.S. : Menghasilkan jumlah seluruh node BST. */
int countNodeBST(BST T) {
    return countNode(T.root);
}

/* I.S. : BST T tersedia.
   F.S. : Menghasilkan tinggi BST. */
int heightBST(BST T) {
    return height(T.root);
}

// ===== 5. OPERASI MLL =====

/* I.S. : List event LE tersedia dan data event akan ditambahkan.
   F.S. : Event ditambahkan jika ID belum digunakan. Menghasilkan true jika berhasil. */
bool tambahEvent(ListEvent &LE, Event data) {
    bool berhasil = false;
    if (findEvent(LE, data.idEvent) == nullptr) {
        insertLastEvent(LE, createElmEvent(data));
        berhasil = true;
    }
    return berhasil;
}

/* I.S. : List vendor LV dan BST T tersedia.
   F.S. : Vendor ditambahkan ke list dan BST jika ID belum digunakan. */
bool tambahVendor(ListVendor &LV, BST &T, Vendor data) {
    bool berhasil = false;
    adrVendor V;
    if (findVendor(LV, data.idVendor) == nullptr) {
        V = createElmVendor(data);
        insertFirstVendor(LV, V);
        insertBST(T, createNodeBST(V));
        berhasil = true;
    }
    return berhasil;
}

/* I.S. : List event LE mungkin kosong atau berisi event.
   F.S. : Event beserta seluruh relasinya dilepaskan dari list. */
bool hapusEvent(ListEvent &LE, string idEvent) {
    bool berhasil = false;
    adrEvent E = nullptr;
    adrRelasi R = nullptr;
    deleteEvent(LE, idEvent, E);
    if (E != nullptr) {
        while (E->relasi.first != nullptr) {
            deleteFirstRelasi(E->relasi, R);
        }
        berhasil = true;
    }
    return berhasil;
}

/* I.S. : List event LE, list vendor LV, dan BST T tersedia.
   F.S. : Vendor beserta seluruh relasinya dilepaskan dari MLL dan dihapus secara logis dari BST. */
bool hapusVendor(ListEvent &LE, ListVendor &LV, BST &T, string idVendor) {
    bool berhasil = false;
    adrEvent E = LE.first;
    adrRelasi R = nullptr;
    adrVendor V = nullptr;
    if (findVendor(LV, idVendor) != nullptr) {
        while (E != nullptr) {
            deleteRelasi(E->relasi, idVendor, R);
            E = E->next;
        }
        deleteBST(T, idVendor);
        deleteVendor(LV, idVendor, V);
        berhasil = true;
    }
    return berhasil;
}

/* I.S. : List event LE dan list vendor LV tersedia.
   F.S. : Relasi dibuat jika event dan vendor ditemukan serta belum terhubung. */
bool hubungkan(ListEvent &LE, ListVendor LV, string idEvent, string idVendor) {
    bool berhasil = false;
    adrEvent E = findEvent(LE, idEvent);
    adrVendor V = findVendor(LV, idVendor);
    if (E != nullptr && V != nullptr && findRelasi(E->relasi, idVendor) == nullptr) {
        insertFirstRelasi(E->relasi, createElmRelasi(V));
        berhasil = true;
    }
    return berhasil;
}

/* I.S. : List event LE tersedia.
   F.S. : Relasi event dan vendor dilepaskan jika ditemukan. */
bool putuskan(ListEvent &LE, string idEvent, string idVendor) {
    bool berhasil = false;
    adrEvent E = findEvent(LE, idEvent);
    adrRelasi R = nullptr;
    if (E != nullptr) {
        deleteRelasi(E->relasi, idVendor, R);
        if (R != nullptr) {
            berhasil = true;
        }
    }
    return berhasil;
}

/* I.S. : List event LE tersedia.
   F.S. : Menghasilkan jumlah event yang terhubung dengan vendor berdasarkan ID. */
int countEventDariVendor(ListEvent LE, string idVendor) {
    int n = 0;
    adrEvent E = LE.first;
    while (E != nullptr) {
        if (findRelasi(E->relasi, idVendor) != nullptr) {
            n = n + 1;
        }
        E = E->next;
    }
    return n;
}

/* I.S. : List event LE tersedia dan variabel total disediakan.
   F.S. : Menghasilkan total tarif vendor jika event ditemukan, atau false jika tidak ditemukan. */
bool hitungBiaya(ListEvent LE, string idEvent, int &total) {
    bool ada = false;
    adrEvent E = findEvent(LE, idEvent);
    adrRelasi R;
    total = 0;
    if (E != nullptr) {
        ada = true;
        R = E->relasi.first;
        while (R != nullptr) {
            total = total + R->child->info.tarif;
            R = R->next;
        }
    }
    return ada;
}

/* I.S. : List event LE mungkin kosong atau berisi event beserta relasinya.
   F.S. : Seluruh event beserta vendor yang terhubung ditampilkan. */
void showSemuaEvent(ListEvent LE) {
    adrEvent E = LE.first;
    adrRelasi R;
    if (E == nullptr) {
        cout << "(Belum ada event)" << endl;
    }
    while (E != nullptr) {
        showInfoEvent(E);
        R = E->relasi.first;
        if (R == nullptr) {
            cout << "     (belum ada vendor)" << endl;
        }
        while (R != nullptr) {
            cout << "     - ";
            showInfoVendor(R->child);
            R = R->next;
        }
        cout << endl;
        E = E->next;
    }
}

/* I.S. : List event LE tersedia.
   F.S. : Event dan seluruh vendor yang terhubung ditampilkan jika event ditemukan. */
void showVendorDiEvent(ListEvent LE, string idEvent) {
    adrEvent E = findEvent(LE, idEvent);
    adrRelasi R;
    if (E == nullptr) {
        cout << "Event tidak ditemukan." << endl;
    } else {
        showInfoEvent(E);
        R = E->relasi.first;
        if (R == nullptr) {
            cout << "     (belum ada vendor)" << endl;
        }
        while (R != nullptr) {
            cout << "     - ";
            showInfoVendor(R->child);
            R = R->next;
        }
    }
}

/* I.S. : List event LE tersedia.
   F.S. : Seluruh event yang terhubung dengan vendor berdasarkan ID ditampilkan. */
void showEventDariVendor(ListEvent LE, string idVendor) {
    adrEvent E = LE.first;
    int n = 0;
    while (E != nullptr) {
        if (findRelasi(E->relasi, idVendor) != nullptr) {
            cout << "  - ";
            showInfoEvent(E);
            n = n + 1;
        }
        E = E->next;
    }
    if (n == 0) {
        cout << "  (vendor ini belum dipakai event mana pun)" << endl;
    }
}

/* I.S. : List event LE tersedia.
   F.S. : Seluruh event yang belum memiliki vendor ditampilkan. */
void showEventTanpaVendor(ListEvent LE) {
    adrEvent E = LE.first;
    int n = 0;
    while (E != nullptr) {
        if (E->relasi.first == nullptr) {
            cout << "  - ";
            showInfoEvent(E);
            n = n + 1;
        }
        E = E->next;
    }
    if (n == 0) {
        cout << "  (semua event sudah punya vendor)" << endl;
    }
}

/* I.S. : List event LE dan list vendor LV tersedia.
   F.S. : Seluruh vendor yang belum terhubung dengan event ditampilkan. */
void showVendorBelumDipakai(ListEvent LE, ListVendor LV) {
    adrVendor V = LV.first;
    int n = 0;
    while (V != nullptr) {
        if (countEventDariVendor(LE, V->info.idVendor) == 0) {
            cout << "  - ";
            showInfoVendor(V);
            n = n + 1;
        }
        V = V->next;
    }
    if (n == 0) {
        cout << "  (semua vendor sudah dipakai)" << endl;
    }
}
