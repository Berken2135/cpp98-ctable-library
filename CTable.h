#ifndef CTABLE_H
#define CTABLE_H

#include <string>

class CTable {
public:
    CTable();
    CTable(std::string name, int len);
    CTable(const CTable& other);
    ~CTable();

    bool bSetNewSize(int newSize);
    CTable* pcClone();
    void vSetName(std::string newName);
    void vSetValue(int index, int value);
    void vPrint();

private:
    // Bunlar CTable.cpp’de kullandığımız yardımcılar:
    void copyFrom(const CTable& other);
    void release();

private:
    std::string s_name;
    int i_len;
    int* pi_tab;
};

#endif // CTABLE_H