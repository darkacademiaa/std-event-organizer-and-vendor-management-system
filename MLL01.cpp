#include "MLL01.h"

// ===== 1. LIST VENDOR =====
void createListVendor(ListVendor &L) {
/* I.S. : List vendor belum diinisialisasi.
   F.S. : List vendor kosong dengan first = nullptr. */
    L.first = nullptr;
}

adrVendor createElmVendor(Vendor data) {
/* I.S. : Data vendor tersedia.
   F.S. : Terbentuk elemen vendor baru dengan next = nullptr. */
    adrVendor P = new elmVendor;
    P->info = data;
    P->next = nullptr;
    return P;
}

void insertFirstVendor(ListVendor &L, adrVendor P) {
/* I.S. : Elemen P tersedia.
   F.S. : P menjadi elemen pertama list vendor. */
    P->next = L.first;
    L.first = P;
}

void deleteVendor(ListVendor &L, string idVendor, adrVendor &P) {
/* I.S. : List vendor mungkin kosong atau berisi elemen.
   F.S. : Elemen dengan ID yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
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

adrVendor findVendor(ListVendor L, string idVendor) {
/* I.S. : List vendor tersedia.
   F.S. : Menghasilkan alamat vendor dengan ID yang dicari atau nullptr jika tidak ditemukan. */
    adrVendor P = L.first;
    while (P != nullptr && P->info.idVendor != idVendor) {
        P = P->next;
    }
    return P;
}

int countVendor(ListVendor L) {
/* I.S. : List vendor tersedia.
   F.S. : Menghasilkan jumlah elemen vendor dalam list. */
    int n = 0;
    adrVendor P = L.first;
    while (P != nullptr) {
        n = n + 1;
        P = P->next;
    }
    return n;
}

void showInfoVendor(adrVendor P) {
/* I.S. : Alamat elemen vendor P tersedia.
   F.S. : Informasi vendor ditampilkan ke layar. */
    cout << "[" << P->info.idVendor << "] " << P->info.namaVendor << " ("
    << P->info.kategori << ") - Rp" << P->info.tarif << endl;
}

void showVendor(ListVendor L) {
/* I.S. : List vendor mungkin kosong atau berisi elemen.
   F.S. : Seluruh informasi vendor ditampilkan ke layar. */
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
void createListRelasi(ListRelasi &L) {
/* I.S. : List relasi belum diinisialisasi.
   F.S. : List relasi kosong dengan first = nullptr. */
    L.first = nullptr;
}

adrRelasi createElmRelasi(adrVendor V) {
/* I.S. : Alamat elemen vendor V tersedia.
   F.S. : Terbentuk elemen relasi baru yang menunjuk ke V. */
    adrRelasi P = new elmRelasi;
    P->child = V;
    P->next = nullptr;
    return P;
}

void insertFirstRelasi(ListRelasi &L, adrRelasi P) {
/* I.S. : Elemen relasi P tersedia.
   F.S. : P menjadi elemen pertama list relasi. */
    P->next = L.first;
    L.first = P;
}

void deleteFirstRelasi(ListRelasi &L, adrRelasi &P) {
/* I.S. : List relasi mungkin kosong atau berisi elemen.
   F.S. : Elemen pertama dilepaskan dari list dan alamatnya disimpan pada P. */
    P = L.first;
    if (P != nullptr) {
        L.first = P->next;
        P->next = nullptr;
    }
}

void deleteRelasi(ListRelasi &L, string idVendor, adrRelasi &P) {
/* I.S. : List relasi mungkin kosong atau berisi elemen.
   F.S. : Relasi dengan ID vendor yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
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

adrRelasi findRelasi(ListRelasi L, string idVendor) {
/* I.S. : List relasi tersedia.
   F.S. : Menghasilkan alamat relasi dengan ID vendor yang dicari atau nullptr jika tidak ditemukan. */
    adrRelasi P = L.first;
    while (P != nullptr && P->child->info.idVendor != idVendor) {
        P = P->next;
    }
    return P;
}

int countRelasi(ListRelasi L) {
/* I.S. : List relasi tersedia.
   F.S. : Menghasilkan jumlah elemen relasi dalam list. */
    int n = 0;
    adrRelasi P = L.first;
    while (P != nullptr) {
        n = n + 1;
        P = P->next;
    }
    return n;
}

// ===== 3. LIST EVENT =====
void createListEvent(ListEvent &L) {
/* I.S. : List event belum diinisialisasi.
   F.S. : List event kosong dengan first dan last = nullptr. */
    L.first = nullptr;
    L.last = nullptr;
}

adrEvent createElmEvent(Event data) {
/* I.S. : Data event tersedia.
   F.S. : Terbentuk elemen event baru dengan list relasi kosong. */
    adrEvent P = new elmEvent;
    P->info = data;
    P->next = nullptr;
    P->prev = nullptr;
    createListRelasi(P->relasi);
    return P;
}

void insertLastEvent(ListEvent &L, adrEvent P) {
/* I.S. : Elemen event P tersedia.
   F.S. : P ditambahkan pada posisi terakhir list event. */
    if (L.first == nullptr) {
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}

adrEvent findEvent(ListEvent L, string idEvent) {
/* I.S. : List event tersedia.
   F.S. : Menghasilkan alamat event dengan ID yang dicari atau nullptr jika tidak ditemukan. */
    adrEvent P = L.first;
    while (P != nullptr && P->info.idEvent != idEvent) {
        P = P->next;
    }
    return P;
}

void deleteEvent(ListEvent &L, string idEvent, adrEvent &P) {
/* I.S. : List event mungkin kosong atau berisi elemen.
   F.S. : Event dengan ID yang dicari dilepaskan dari list dan alamatnya disimpan pada P. */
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

void showInfoEvent(adrEvent P) {
/* I.S. : Alamat elemen event P tersedia.
   F.S. : Informasi event ditampilkan ke layar. */
    cout << "[" << P->info.idEvent << "] " << P->info.namaEvent << " | " << P->info.tanggal
    << " | " << P->info.lokasi << " | Budget: Rp" << P->info.budget << endl;
}

// ===== 4. BINARY SEARCH TREE =====
string keyNode(adrNode P) {
/* I.S. : Alamat node BST P tersedia.
   F.S. : Menghasilkan ID vendor sebagai kunci node P. */
    return P->info->info.idVendor;
}

void insertNode(adrNode &root, adrNode P) {
/* I.S. : Root menunjuk akar BST atau nullptr dan node P tersedia.
   F.S. : Node P dimasukkan ke BST berdasarkan urutan ID vendor. */
    if (root == nullptr) {
        root = P;
    } else if (keyNode(P) < keyNode(root)) {
        insertNode(root->left, P);
    } else if (keyNode(P) > keyNode(root)) {
        insertNode(root->right, P);
    }
}

adrNode minNode(adrNode root) {
/* I.S. : Root menunjuk akar subtree BST yang tidak kosong.
   F.S. : Menghasilkan alamat node dengan ID terkecil. */
    adrNode P = root;
    while (P->left != nullptr) {
        P = P->left;
    }
    return P;
}

void deleteNode(adrNode &root, string id) {
/* I.S. : Root menunjuk akar BST atau nullptr.
   F.S. : Node dengan ID yang dicari dihapus secara logis dari BST jika ditemukan. */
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

void inorder(adrNode root) {
/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal inorder. */
    if (root != nullptr) {
        inorder(root->left);
        showInfoVendor(root->info);
        inorder(root->right);
    }
}

void preorder(adrNode root) {
/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal preorder. */
    if (root != nullptr) {
        showInfoVendor(root->info);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(adrNode root) {
/* I.S. : Root menunjuk akar subtree BST atau nullptr.
   F.S. : Informasi vendor ditampilkan dengan traversal postorder. */
    if (root != nullptr) {
        postorder(root->left);
        postorder(root->right);
        showInfoVendor(root->info);
    }
}

void createBST(BST &T) {
/* I.S. : BST belum diinisialisasi.
   F.S. : BST kosong dengan root = nullptr. */
    T.root = nullptr;
}

adrNode createNodeBST(adrVendor V) {
/* I.S. : Alamat elemen vendor V tersedia.
   F.S. : Terbentuk node BST baru yang menunjuk ke V. */
    adrNode P = new nodeBST;
    P->info = V;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

void insertBST(BST &T, adrNode P) {
/* I.S. : BST T dan node P tersedia.
   F.S. : Node P dimasukkan ke BST berdasarkan ID vendor. */
    insertNode(T.root, P);
}

adrNode findBST(BST T, string idVendor) {
/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Menghasilkan alamat node dengan ID vendor yang dicari atau nullptr jika tidak ditemukan. */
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

void deleteBST(BST &T, string idVendor) {
/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Node dengan ID vendor yang dicari dihapus secara logis jika ditemukan. */
    deleteNode(T.root, idVendor);
}

void inorderBST(BST T) {
/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal inorder. */
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    inorder(T.root);
}

void preorderBST(BST T) {
/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal preorder. */
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    preorder(T.root);
}

void postorderBST(BST T) {
/* I.S. : BST T mungkin kosong atau berisi node.
   F.S. : Seluruh node BST ditampilkan dengan traversal postorder. */
    if (T.root == nullptr) {
        cout << "(Tree kosong)" << endl;
    }
    postorder(T.root);
}

// ===== 5. OPERASI MLL =====
bool tambahEvent(ListEvent &LE, Event data) {
/* I.S. : List event LE tersedia dan data event akan ditambahkan.
   F.S. : Event ditambahkan jika ID belum digunakan. Menghasilkan true jika berhasil. */
    bool berhasil = false;
    if (findEvent(LE, data.idEvent) == nullptr) {
        insertLastEvent(LE, createElmEvent(data));
        berhasil = true;
    }
    return berhasil;
}

bool tambahVendor(ListVendor &LV, BST &T, Vendor data) {
/* I.S. : List vendor LV dan BST T tersedia.
   F.S. : Vendor ditambahkan ke list dan BST jika ID belum digunakan. */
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

bool hapusEvent(ListEvent &LE, string idEvent) {
/* I.S. : List event LE mungkin kosong atau berisi event.
   F.S. : Event beserta seluruh relasinya dilepaskan dari list. */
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

bool hapusVendor(ListEvent &LE, ListVendor &LV, BST &T, string idVendor) {
/* I.S. : List event LE, list vendor LV, dan BST T tersedia.
   F.S. : Vendor beserta seluruh relasinya dilepaskan dari MLL dan dihapus secara logis dari BST. */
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

bool hubungkan(ListEvent &LE, ListVendor LV, string idEvent, string idVendor) {
/* I.S. : List event LE dan list vendor LV tersedia.
   F.S. : Relasi dibuat jika event dan vendor ditemukan serta belum terhubung. */
    bool berhasil = false;
    adrEvent E = findEvent(LE, idEvent);
    adrVendor V = findVendor(LV, idVendor);
    if (E != nullptr && V != nullptr && findRelasi(E->relasi, idVendor) == nullptr) {
        insertFirstRelasi(E->relasi, createElmRelasi(V));
        berhasil = true;
    }
    return berhasil;
}

bool putuskan(ListEvent &LE, string idEvent, string idVendor) {
/* I.S. : List event LE tersedia.
   F.S. : Relasi event dan vendor dilepaskan jika ditemukan. */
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

int countEventDariVendor(ListEvent LE, string idVendor) {
/* I.S. : List event LE tersedia.
   F.S. : Menghasilkan jumlah event yang terhubung dengan vendor berdasarkan ID. */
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

bool hitungBiaya(ListEvent LE, string idEvent, int &total) {
/* I.S. : List event LE tersedia dan variabel total disediakan.
   F.S. : Menghasilkan total tarif vendor jika event ditemukan, atau false jika tidak ditemukan. */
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

void showSemuaEvent(ListEvent LE) {
/* I.S. : List event LE mungkin kosong atau berisi event beserta relasinya.
   F.S. : Seluruh event beserta vendor yang terhubung ditampilkan. */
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

void showVendorDiEvent(ListEvent LE, string idEvent) {
/* I.S. : List event LE tersedia.
   F.S. : Event dan seluruh vendor yang terhubung ditampilkan jika event ditemukan. */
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

void showEventDariVendor(ListEvent LE, string idVendor) {
/* I.S. : List event LE tersedia.
   F.S. : Seluruh event yang terhubung dengan vendor berdasarkan ID ditampilkan. */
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

void showEventTanpaVendor(ListEvent LE) {
/* I.S. : List event LE tersedia.
   F.S. : Seluruh event yang belum memiliki vendor ditampilkan. */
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

void showVendorBelumDipakai(ListEvent LE, ListVendor LV) {
/* I.S. : List event LE dan list vendor LV tersedia.
   F.S. : Seluruh vendor yang belum terhubung dengan event ditampilkan. */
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
