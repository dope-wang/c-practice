/*
 * 練什麼：struct 陣列、選擇排序、兩個排序條件。
 * • 定義 student，有 name 和 score 兩個欄位，在程式裡寫死下面 6 筆資料。
 * • 用選擇排序排成：分數高的在前；同分時依名字字母順序。
 * • 把「誰該排在前面」寫成一個函式 bool comes_before(student a, student b)。
 */

#include <cs50.h>
#include <stdio.h>
#include <string.h>

typedef struct
{
    string name;
    int score;
} student;

bool comes_before(student a, student b);

int main(void)
{
    student students[] = {
        {"Alice", 88}, {"Bob", 95}, {"Carol", 88}, {"Dave", 70}, {"Eve", 95}, {"Frank", 60},
    };

    int n = sizeof(students) / sizeof(students[0]);
    for (int i = 0; i < n; i++)
    {
        int best = i;
        for (int j = i + 1; j < n; j++)
        {
            if (comes_before(students[j], students[best]))
            {
                best = j;
            }
        }
        student tmp = students[i];
        students[i] = students[best];
        students[best] = tmp;
    }

    for (int i = 0; i < n; i++)
    {
        printf("%s %d\n", students[i].name, students[i].score);
    }
    return 0;
}

bool comes_before(student a, student b)
{
    if (a.score > b.score)
    {
        return true;
    }
    else if (a.score == b.score && strcmp(a.name, b.name) < 0)
    {
        return true;
    }

    return false;
}

