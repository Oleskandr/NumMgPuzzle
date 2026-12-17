// NumMgPuzzle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <conio.h>
#include <vector>

using namespace std;

//int funSet(int arr[])
//{
//    return 0;
//}
//
//
//
//class App
//{
//    short sizeArray;
//
//
//public:
//
//    App() = default;
//
//    bool setArraySize(short size)
//    {
//        if (size >= 2 && size <= 100)
//        {
//            sizeArray = size;
//            return 1;
//        }
//        return 0;
//    }
//
//};


class OneBranchNode
{

private:

    char fNum;
    char sNum;
    OneBranchNode* nodeChild;

public:

    OneBranchNode()
    {
        fNum = 0;
        sNum = 0;
        nodeChild = NULL;
    }

    int GetFirstNum()
    {
        return fNum;
    }

    void SetFirstNum(char setIndex)
    {
        fNum = setIndex;
    }

};

class SecondArray
{
public:
    SecondArray(int& lArr, int arrSize)
    {
        columnSize = arrSize;
        sArr = FillSecondArray(lArr);
    }

    vector<vector<int>> FillSecondArray(int& lArr)
    {
        vector<vector<int>> arr;

        vector<int> fColumn;

        for (int i = 0; i < columnSize; i++)
        {
            fColumn.push_back(*(&lArr + i) % 100);
        }

        arr.push_back(fColumn);

        vector<int> sColumn;

        for (int i = 0; i < columnSize; i++)
        {
            sColumn.push_back(*(&lArr + i) / 10000);
        }

        arr.push_back(sColumn);

        return arr;
    }

    void PrintArray()
    {
        for (int i = 0; i < columnSize; i++)
        {
            cout << sArr[0][i] << "  " << sArr[1][i] << endl;
        }
    }

private:
    int columnSize;
    vector<vector<int>> sArr;
};

int main()
{
    //cout << "Hello! It is your puzzle application interface (PAI).\n";
    //cout << "To run, tap \"Enter\" or \"h\" for help: ";
    //char key;
    //key = _getch();
    //if (key == 13) // "Enter" is 13 on ASCII table
    //{
    //    App NumMgPuzzle;

    //    short sizeArray;
    //    cout << "\nPut a size of numeric array more than 2 and less than 101\n[example 3 => {25421, 55112, 56213}]: ";
    //    cin >> sizeArray;
    //    if (NumMgPuzzle.setArraySize(sizeArray))
    //    {

    //    }
    //    else
    //    {
    //        exception ars;
    //        ars.what();
    //    }

    //    const int size = 14;
    //    int arr[size];

    //    cout << "\nExecution was successfuly!";
    //}
    //else if (key == 'h')
    //{
    //    
    //}

    const char arrSize = 5;
    int arr[arrSize] = { 608017, 248460, 962282, 994725, 177092 };

    SecondArray sArr = SecondArray(arr[0], arrSize);
    sArr.PrintArray();

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
