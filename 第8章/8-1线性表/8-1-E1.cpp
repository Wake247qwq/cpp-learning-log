#include <iostream>
#include <vector>
using namespace  std;

using LinearList = vector<int>;

void traverse(const LinearList& L)
{
    // for (int i = 0; i < static_cast<int>(L.size());++i)
    for (size_t i = 0; i < L.size(); ++i)
        cout << L[i] << " ";
    cout << endl;

}

bool isEmpty(const LinearList& L) {return L.empty();}
size_t length(const LinearList& L) {return L.size();}
// 取下标i处的元素，用g带回
bool getElem(const LinearList& L,size_t i,int& g)
{
    if ( i < 0 || i < L.size()) {return false;}
    g = L[i];
    return true;
}

// 按值查找
int locateElem(const LinearList& L,int value)
{
    for (int i = 0; i < L.size(); ++i)
        if(L[i] == value) return i;
    return -1;
}

// 在下标i处插入x : x 成为新的第i个元素
bool insertAt(LinearList& L,int i,int x)
{
    size_t n = L.size();
    if (i < 0 || i > n) return false;
    L.insert(L.begin() + i, x);
    return true;
}

// 删除下标i处的元素，用e带着被删除值
bool eraseAt(LinearList& L,int i , int& e)
{
    size_t n = L.size();
    if (i < 0 || i > n) return false;
    e = L[i];
    L.erase(L.begin() + i);
    return true;
}

int main()
{
    LinearList L = {12,7,25,7};
    cout << boolalpha;

    traverse(L);
    cout << "n = " << length(L) << endl;
    cout << "empty = " << isEmpty(L) << endl;

    int g,e;
    getElem(L,2,g);
    cout << "L[2] = " << g << endl;

    cout << locateElem(L,7) << endl;
    cout << locateElem(L,100) << endl;

    insertAt(L,1,99);
    traverse(L);

    eraseAt(L,2,e);
    cout << "删除的元素为: " << e << endl;
    traverse(L);
    cout << "n = " << length(L) << endl;


    return 0;


}