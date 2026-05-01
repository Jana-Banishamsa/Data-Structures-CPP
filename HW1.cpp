#include <iostream>
#include <chrono>
using namespace std::chrono;
using namespace std;

void InsertionSort(int A[], int n)
{
    for (int j = 1; j < n; j++)
    {
        int key = A[j];
        int i = j - 1;
        while (i >= 0 && A[i] > key)
        {
            A[i + 1] = A[i];
            i--;
        }
        A[i + 1] = key;
    }
}

void siftdown(int v[], int i, int n)
{
    int temp = v[i];
    int child;

    while (2 * i + 1 < n)
    {
        child = 2 * i + 1;
        if (child + 1 < n && v[child + 1] > v[child])
            child = child + 1;

        if (v[child] > temp)
        {
            v[i] = v[child];
            i = child;
        }
        else
        {
            break;
        }
    }
    v[i] = temp;
}

void heapify(int v[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        siftdown(v, i, n);
    }
}

void heapsort(int v[], int n)
{
    heapify(v, n);
    for (int i = n - 1; i > 0; i--)
    {
        swap(v[0], v[i]);
        siftdown(v, 0, i);
    }
}

int* generateRandomArray(int n)
{
    int* arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        arr[i] = rand() % 100000;
    }
    return arr;
}

int* generateSortedArray(int n)
{
    int* arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        arr[i] = i;
    }
    return arr;
}

int* copyArray(int* original, int n)
{
    int* copy = new int[n];
    for (int i = 0; i < n; i++)
    {
        copy[i] = original[i];
    }
    return copy;
}

int main()
{
    cout << "hello" << endl;
    cout << "note : any time you want to stop the program just enter the size 0 . " << endl;
    int n;

    do
    {
        cout << endl << "enter the size of the array you want to find sorted time: ";
        cin >> n;

        if (n == 0)
        {
            cout << "thank you" << endl;
            break;
        }



        cout << endl << endl << "random array : " << endl << endl;
        int* randomArray = generateRandomArray(n);


        int* array0 = copyArray(randomArray, n);
        auto start0 = high_resolution_clock::now();
        InsertionSort(array0, n);
        auto stop0 = high_resolution_clock::now();
        delete[] array0;

        int* array1 = copyArray(randomArray, n);
        auto start1 = high_resolution_clock::now();
        heapsort(array1, n);
        auto stop1 = high_resolution_clock::now();
        delete[] array1;
        delete[] randomArray;

        auto duration0 = duration_cast<microseconds>(stop0 - start0);
        cout << "Time taken by insertion sort: " << duration0.count() << " microseconds" << endl;

        auto duration1 = duration_cast<microseconds>(stop1 - start1);
        cout << "Time taken by heap sort: " << duration1.count() << " microseconds" << endl;






        cout << endl << endl << "sorted array : " << endl << endl;
        int* sortedArray = generateSortedArray(n);


        int* array2 = copyArray(sortedArray, n);
        auto start2 = high_resolution_clock::now();
        InsertionSort(array2, n);
        auto stop2 = high_resolution_clock::now();
        delete[] array2;

        int* array3 = copyArray(sortedArray, n);
        auto start3 = high_resolution_clock::now();
        heapsort(array3, n);
        auto stop3 = high_resolution_clock::now();
        delete[] array3;
        delete[] sortedArray;

        auto duration2 = duration_cast<microseconds>(stop2 - start2);
        cout << "Time taken by insertion sort: " << duration2.count() << " microseconds" << endl;

        auto duration3 = duration_cast<microseconds>(stop3 - start3);
        cout << "Time taken by heap sort: " << duration3.count() << " microseconds" << endl;





    } while (n != 0);

    return 0;
}
