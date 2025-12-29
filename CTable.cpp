#include "CTable.h"
#include <iostream>
#include <string>

using std::cout;
using std::endl;
using std::string;

//CTable metod gövdeleri

CTable::CTable() {
    s_name = "default";
    i_len  = 5;
    pi_tab = new int[i_len];
    cout << "default constructor: " << s_name << endl;
}

CTable::CTable(string name, int len) {
    s_name = name;
    i_len  = (len > 0 ? len : 5);
    pi_tab = new int[i_len];
    cout << "parameter constructor: " << s_name << endl;
}

CTable::CTable(const CTable &other) {
    s_name = other.s_name + "_copy";
    i_len  = other.i_len;
    pi_tab = new int[i_len];
    for (int i = 0; i < i_len; i++) pi_tab[i] = other.pi_tab[i];
    cout << "copy constructor: " << s_name << endl;
}

CTable::~CTable() {
    cout << "destructor: " << s_name << endl;
    delete[] pi_tab;
}



bool CTable::bSetNewSize(int newSize) {
    if (newSize <= 0) return false;
    int *newTable = new int[newSize];
    int copySize  = (newSize < i_len) ? newSize : i_len;

    for (int i = 0; i < copySize; i++) newTable[i] = pi_tab[i];
    // (isteğe bağlı) kalanları 0’la:
    // for (int i = copySize; i < newSize; i++) newTable[i] = 0;

    delete[] pi_tab;
    pi_tab = newTable;
    i_len  = newSize;
    return true;
}

CTable *CTable::pcClone() { // copy constructor çağrılır
    return new CTable(*this);
}

void CTable::vPrint() {
    cout << s_name << ": [";
    for (int i = 0; i < i_len; i++) {
        cout << pi_tab[i];
        if (i < i_len - 1) cout << ", ";
    }
    cout << "]" << endl;
}

void CTable::vSetName(string newName) { s_name = newName; }

void CTable::vSetValue(int index, int value) {
    if (index >= 0 && index < i_len) pi_tab[index] = value;
}