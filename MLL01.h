#ifndef MLL01_H_INCLUDED
#define MLL01_H_INCLUDED

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

/* ===== TIPE DATA ===== */
struct Vendor {
    string idVendor;
    string namaVendor;
    string kategori;
    int tarif;
};

struct Event {
    string idEvent;
    string namaEvent;
    string tanggal;
    string lokasi;
    int budget;
};

/* List child : Vendor */
typedef struct elmVendor *adrVendor;

struct elmVendor {
    Vendor info;
    adrVendor next;
};

struct ListVendor {
    adrVendor first;
};

/* List relasi */
typedef struct elmRelasi *adrRelasi;

struct elmRelasi {
    adrVendor child;
    adrRelasi next;
};

struct ListRelasi {
    adrRelasi first;
};

/* List parent : Event */
typedef struct elmEvent *adrEvent;

struct elmEvent {
    Event info;
    adrEvent next;
    adrEvent prev;
    ListRelasi relasi;
};

struct ListEvent {
    adrEvent first;
    adrEvent last;
};

/* Binary Search Tree */
typedef struct nodeBST *adrNode;

struct nodeBST {
    adrVendor info;
    adrNode left;
    adrNode right;
};

struct BST {
    adrNode root;
};

/* ===== LIST VENDOR ===== */
void createListVendor(ListVendor &L);
adrVendor createElmVendor(Vendor data);
void insertFirstVendor(ListVendor &L, adrVendor P);
void deleteVendor(ListVendor &L, string idVendor, adrVendor &P);
adrVendor findVendor(ListVendor L, string idVendor);
int countVendor(ListVendor L);
void showInfoVendor(adrVendor P);
void showVendor(ListVendor L);

/* ===== LIST RELASI ===== */
void createListRelasi(ListRelasi &L);
adrRelasi createElmRelasi(adrVendor V);
void insertFirstRelasi(ListRelasi &L, adrRelasi P);
void deleteFirstRelasi(ListRelasi &L, adrRelasi &P);
void deleteRelasi(ListRelasi &L, string idVendor, adrRelasi &P);
adrRelasi findRelasi(ListRelasi L, string idVendor);
int countRelasi(ListRelasi L);

/* ===== LIST EVENT ===== */
void createListEvent(ListEvent &L);
adrEvent createElmEvent(Event data);
void insertLastEvent(ListEvent &L, adrEvent P);
adrEvent findEvent(ListEvent L, string idEvent);
void deleteEvent(ListEvent &L, string idEvent, adrEvent &P);
void showInfoEvent(adrEvent P);

/* ===== BST ===== */
void createBST(BST &T);
adrNode createNodeBST(adrVendor V);
void insertBST(BST &T, adrNode P);
adrNode findBST(BST T, string idVendor);
void deleteBST(BST &T, string idVendor);
void inorderBST(BST T);
void preorderBST(BST T);
void postorderBST(BST T);
int countNodeBST(BST T);
int heightBST(BST T);

/* ===== OPERASI MLL ===== */
bool tambahEvent(ListEvent &LE, Event data);
bool tambahVendor(ListVendor &LV, BST &T, Vendor data);
bool hapusEvent(ListEvent &LE, string idEvent);
bool hapusVendor(ListEvent &LE, ListVendor &LV, BST &T, string idVendor);
bool hubungkan(ListEvent &LE, ListVendor LV, string idEvent, string idVendor);
bool putuskan(ListEvent &LE, string idEvent, string idVendor);
int countEventDariVendor(ListEvent LE, string idVendor);
bool hitungBiaya(ListEvent LE, string idEvent, int &total);
void showSemuaEvent(ListEvent LE);
void showVendorDiEvent(ListEvent LE, string idEvent);
void showEventDariVendor(ListEvent LE, string idVendor);
void showEventTanpaVendor(ListEvent LE);
void showVendorBelumDipakai(ListEvent LE, ListVendor LV);

#endif
