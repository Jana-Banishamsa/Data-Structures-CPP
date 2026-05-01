#include<iostream>
using namespace std;
template <typename jana>
class myvector
{
private:
    jana* a;
    int maxcap;
    int n;

    void resize()
    {
        maxcap *= 2;
        jana* b = new jana[maxcap];
        for (int i = 0; i < n; i++)
            b[i] = a[i];
        delete[] a;
        a = b;
    }


public:


    myvector(int mc = 5)
    {
        maxcap = mc;
        a = new jana[maxcap];
        n = 0;
    }
    ~myvector()
    {
        if (a != NULL)
            delete[]a;
        a = NULL;
    }
    myvector(const myvector& obj)
    {
        cout << "copy constructor";
        maxcap = obj.maxcap;
        a = new jana[maxcap];
        n = obj.n;
        for (int i = 0; i < n; i++)
        {
            a[i] = obj.a[i];
        }
    }
    void add(jana m)
    {
        if (n >= maxcap) resize();
        a[n] = m;
        n++;
    }
    void pushback(jana item)
    {
        add(item);
    }
    myvector& operator= (const myvector& obj)
    {
        cout << "operator==";
        if (this == &obj)return *this;
        if (a != NULL)delete[]a;
        maxcap = obj.maxcap;
        a = new jana[obj.maxcap];
        n = obj.n;
        for (int i = 0; i < n; i++)
        {
            a[i] = obj.a[i];
        }
        return *this;
    }
    myvector operator+(const myvector& v)
    {
        if  (n == v.n)
        {
            myvector result(v.n);
            result.n = n;
            for (int i = 0; i < n; i++)
            {
                result.a[i] = a[i] + v.a[i];
            } 
            return result;
        }

        if (n > v.n)
        {
            myvector result(n);
            for (int i = 0; i < v.n; i++)
                result.a[i] = a[i] + v.a[i];
            for (int i = v.n; i < n; i++)
                result.add(a[i]);
            result.n = n;

        }

        if (v.n > n)
        {
            myvector result(v.n);
            result.n = v.n;
            for (int i = 0; i < n; i++)
                result.a[i] = a[i] + v.a[i];
            for (int i = n; i < v.n; i++)
                result.add(v.a[i]);
            return result;

        }
    }
    jana get(int index)
    {
        if (index < 0 || index >= n) exit;
        return a[index];
    }
    int size()
    {
        return n;
    }
    bool empty()
    {
        return n <= 0;
    }
    void removeall()
    {
        n = 0;
    }
    jana operator[](int index)
    {
        return get(index);
    }
    friend ostream& operator<<(ostream& out, const myvector& v)
    {
        for (int i = 0; i < v.n; i++)
            out << v.a[i] << "  ";
        return out;
    }
    friend istream& operator>>(istream& in, myvector& v)
    {
        for (int i = 0; i < v.maxcap; i++)
        {
            in >> v.a[i];
            v.n++;
        }
        return n;
    }
    bool remove(int index)
    {
        if (index < 0 || index >= n)
            return false;
        for (int i = index; i < n - 1; i++)
            a[i] = a[i + 1];
        n--;
        return true;
    }
    void insertinorder(jana item)
    {
        if (n >= maxcap)resize();
        int insertIndex = 0;
        while (insertIndex < n && a[insertIndex] < item)
        {
            insertIndex++;
        }
        for (int i = n; i > insertIndex; i--)
        {
            a[i] = a[i - 1];
        }
        a[insertIndex] = item;
        n++;
    }
};
int main()
{
    myvector<string>v;
    cout << v.empty() << endl;
    v.insertinorder("aaaa");
    v.insertinorder("bb");
    v.insertinorder("cccc");
   // v.pushback(4);
   /* cout << v.remove(3);
    myvector<int> v1;
    v1 = v;
    cout << v + v1;*/

    cout << v;

    return 0;
} 