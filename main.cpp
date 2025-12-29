#include <iostream>
using namespace std;
#include "CTable.h"
//Tek boyutlu (1D) bir dizi oluşturup, tüm elemanlarına 34 değerini atamak.
void v_alloc_table_fill_34(int iSize) {
    if (iSize <= 0) {
        cout << "Invalid size" << endl;
        return;
    }
    int *pi_table = new int [iSize];
    for (int i = 0; i < iSize; i++)
        pi_table[i]=34; //her elemana 34 ata demek bu
    cout << "Tablo";
    for (int i = 0; i < iSize; i++)
        cout << pi_table[i] << "" ;
    cout << endl;
    delete[] pi_table;

}

//1 tabloyu oluşturur Dinamik olarak iki boyutlu (2D) bir tablo (yani matris) oluşturmak
bool b_alloc_table_2_dim(int ***piTable, int iRow, int iCol) {
    if (piTable == nullptr || iRow <= 0 || iCol <= 0)
        return false;

    *piTable = new int*[iRow];         // satır adresleri
    for (int i = 0; i < iRow; i++) {
        (*piTable)[i] = new int[iCol]; // her satıra sütunlar
        for (int j = 0; j < iCol; j++)
            (*piTable)[i][j] = 0;      // sıfırla
    }
    return true;
}

//2— tabloyu serbest bırakır 2D tabloyu serbest bırakmak (delete etmek)
bool b_dealloc_table_2_dim(int ***piTable, int iRow) {
    if (piTable == nullptr || *piTable == nullptr || iRow <= 0)
        return false;

    for (int i = 0; i < iRow; i++)
        delete[] (*piTable)[i];   // her satırı sil
    delete[] *piTable;            // satır adreslerini sil
    *piTable = nullptr;           // sarkık pointer olmasın
    return true;
}
int main() {
        CTable a;                    // default constructor
        CTable b("grades", 3);       // parametreli
        b.vSetValue(0, 10);
        b.vSetValue(1, 20);
        b.vSetValue(2, 30);
        b.vPrint();

        CTable c = b;                // copy constructor çağrılır
        c.vSetName("copy_b");
        c.vPrint();

        CTable *d = b.pcClone();     // clone oluşturur (heap)
        d->vSetName("heap_clone");
        d->bSetNewSize(5);
        d->vSetValue(4, 99);
        d->vPrint();

        delete d;                    // destructor çağrılır
        cout << "Program is odnee" << endl;

    int **piTable; //henüz boş
    if (b_alloc_table_2_dim(&piTable, 3, 4)) {
        cout << "martix is ready" << endl;
    }
    // bir eleman ata
    piTable[1][2]=42;
    cout << "tablo[1][2] = "<< piTable[1][2] << endl;
    return 0;
}
