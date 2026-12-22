// NumMgPuzzle.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <conio.h>
#include <vector>

using namespace std;

class TridirectionalNode
{

public:

    TridirectionalNode()
    {
        num = 0;
        nodeRight = nullptr;
        nodeLeft = nullptr;
        nodeTop = nullptr;
    }

    TridirectionalNode(int pNum)
    {
        num = pNum;
        nodeRight = nullptr;
        nodeLeft = nullptr;
        nodeTop = nullptr;
    }

    int GetNum()
    {
        return num;
    }

    void SetNum(char setIndex)
    {
        num = setIndex;
    }

    TridirectionalNode* GetRight()
    {
        return nodeRight;
    }

    void SetRight(TridirectionalNode* pNode)
    {
        nodeRight = pNode;
    }

    TridirectionalNode* GetTop()
    {
       return nodeTop;
    }

    void SetTop(TridirectionalNode* pNode)
    {
        nodeTop = pNode;
    }

    TridirectionalNode* GetLeft()
    {
        return nodeLeft;
    }

    void SetLeft(TridirectionalNode* pNode)
    {
        nodeLeft = pNode;
    }

    TridirectionalNode* MovePointerToNodeRight(TridirectionalNode* pNode)
    {
        return pNode->nodeRight;
    }

    TridirectionalNode* MovePointerToNodeTop(TridirectionalNode* pNode)
    {
        return pNode->nodeTop;
    }

    TridirectionalNode* MovePointerToNodeLeft(TridirectionalNode* pNode)
    {
        return pNode->nodeLeft;
    }

private:

    char num;
    TridirectionalNode* nodeRight;
    TridirectionalNode* nodeLeft;
    TridirectionalNode* nodeTop;

};

class CombinationTree
{

public:

    CombinationTree(int pNum)
    {
        arrow = new TridirectionalNode(pNum);
    }

    void CreateChild(int pNum)
    {
        arrow->SetRight(new TridirectionalNode(pNum));
        arrow->GetRight()->SetTop(arrow);
    }

    void CreateNeighbour(int pNum)
    {
        arrow->SetLeft(new TridirectionalNode(pNum));
        arrow->GetLeft()->SetTop(arrow);
    }

    void MoveToChild()
    {
        if (arrow->GetRight() != nullptr)
            arrow = arrow->MovePointerToNodeRight(arrow);
    }

    void MoveToNeighbour()
    {
        if (arrow->GetRight() != nullptr)
            arrow = arrow->MovePointerToNodeRight(arrow);
    }

    void BackToParent()
    {
        if (arrow->GetTop() != nullptr)
            arrow = arrow->MovePointerToNodeTop(arrow);
    }

    int GetIndex()
    {
        return arrow->GetNum();
    }

private:

    TridirectionalNode* arrow;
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

        vector<int> tRow;

        for (int i = 0; i < columnSize; i++)
        {
            tRow.push_back(*(&lArr + i) % 100);
        }

        arr.push_back(tRow);

        vector<int> bRow;

        for (int i = 0; i < columnSize; i++)
        {
            bRow.push_back(*(&lArr + i) / 10000);
        }

        arr.push_back(bRow);

        return arr;
    }

    void PrintArray()
    {
        for (int i = 0; i < 2; i++)
        {
            for (int e = 0; e < columnSize; e++)
                cout << sArr[i][e] << "  ";
            cout << endl;
        }
    }

    int GetValue(int rIndex, int cIndex)
    {
        return sArr[rIndex][cIndex];
    }

private:
    int columnSize;
    vector<vector<int>> sArr;
};

class PuzzleProcessor
{

public:

    void Call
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
    cout << sArr.GetValue(0, 3) << endl;


    CombinationTree* tree = new CombinationTree(5);
    tree->CreateChild(10);
    cout << tree->GetIndex() << endl;
    tree->MoveToChild();
    cout << tree->GetIndex() << endl;
    tree->BackToParent();
    cout << tree->GetIndex() << endl;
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
