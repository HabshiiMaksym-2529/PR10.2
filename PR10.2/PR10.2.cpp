#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;

bool OpenFile(ifstream& fin, const string& filename);
size_t CntOfWrds(const string s);
size_t CountWordsInFile(ifstream& fin);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    ifstream fin;
    string filename = "t.txt";

    if (!OpenFile(fin, filename))
    {
        cout << "Не вдалося відкрити файл " << filename << endl;
        return 1;
    }

    cout << "Кількість слів, у яких перший і останній символ однакові: "
        << CountWordsInFile(fin) << endl;

    fin.close();

    return 0;
}

bool OpenFile(ifstream& fin, const string& filename)
{
    fin.open(filename);
    return fin.is_open();
}

size_t CntOfWrds(const string s)
{
    int C = 0;
    size_t start = 0, finish;

    while ((start = s.find_first_not_of(" ", start)) != -1)
    {
        finish = s.find_first_of(" ", start);

        if (finish == -1)
            finish = s.length();

        if (s[start] == s[finish - 1])
            C++;

        start = finish + 1;
    }

    return C;
}

size_t CountWordsInFile(ifstream& fin)
{
    string line;
    size_t count = 0;

    while (getline(fin, line))
    {
        count += CntOfWrds(line);
    }

    return count;
}