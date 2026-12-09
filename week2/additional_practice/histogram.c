/*
 * 練什麼：把陣列當計數器、用整數除法算索引、平均值的型別轉換。
 * • 讀入人數 n（至少 1），再讀 n 個 0～100 的分數，超出範圍就重新輸入。
 * • 分成 10 組：0–9、10–19、…、80–89、90–100，每組印一行，人數用 * 表示。
 * • 最後印出平均，取到小數第一位。
 */

#include <cs50.h>
#include <stdio.h>

#define RANGE 10

void print_sign(int arr[], int n);
float avg_score(int arr[], int n);

int main(void)
{
    int students = 0;

    do
    {
        students = get_int("Number of students: ");
    }
    while (students < 1);
    
    int scores[students];
    int score = 0;

    for (int i = 0; i < students; i++)
    {
        do
        {
            score = get_int("Score: ");
        }
        while (score < 0 || score > 100);

        scores[i] = score;
    }

    print_sign(scores, students);
    printf("AVG: %.1f\n", avg_score(scores, students));

    return 0;
}

void print_sign(int arr[], int n)
{
    int record[RANGE] = {0};
    
    for (int i = 0; i < n; i++)
    {
        if (arr[i] / 10 == 10)
        {
            record[RANGE - 1]++;
        }
        else
        {
            record[arr[i] / 10]++;
        }
    }

    for (int i = 0; i < RANGE; i++)
    {
        if (i == RANGE - 1)
        {
            printf("%d-%d: ", i * 10, i * 10 + 10);
        }
        else
        {
            printf("%d-%d: ", i * 10, i * 10 + 9);
        }
        for (int j = 0; j < record[i]; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}

float avg_score(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    
    return sum / (float) n;
}
