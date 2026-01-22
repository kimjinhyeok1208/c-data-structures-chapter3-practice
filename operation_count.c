#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAX 100

/* 순차 리스트 ADT */
typedef struct {
    int data[MAX];
    int size;
} ArrayList;

/* 초기화 */
void initList(ArrayList* list)
{
    list->size = 0;
}

/* 맨 뒤 삽입 */
int insertLast(ArrayList* list, int value)
{
    list->data[list->size++] = value;
    return 0;
}

/* 특정 위치 삽입 */
int insertAt(ArrayList* list, int index, int value)
{
    int moveCount = 0;

    for (int i = list->size; i > index; i--)
    {
        list->data[i] = list->data[i - 1];
        moveCount++;
    }

    list->data[index] = value;
    list->size++;

    return moveCount;
}

/* 특정 위치 삭제 */
int deleteAt(ArrayList* list, int index)
{
    int moveCount = 0;

    for (int i = index; i < list->size - 1; i++)
    {
        list->data[i] = list->data[i + 1];
        moveCount++;
    }

    list->size--;
    return moveCount;
}

/* 리스트 출력 */
void printList(const ArrayList* list)
{
    for (int i = 0; i < list->size; i++)
        printf("%d ", list->data[i]);
    printf("\n");
}


int operation_count_main()
{
    ArrayList list;
    int move;

    initList(&list);

    for (int i = 0; i < 10; i++)
        insertLast(&list, i + 1);

    printf("초기 리스트:");
    printList(&list);

    /* 앞 삽입 */
    move = insertAt(&list, 0, 100);
    printf("앞 삽입 이동 횟수(100 삽입): %d\n", move);

    printf("삽입 후 리스트:"); printList(&list);

    /* 중간 삽입 */
    move = insertAt(&list, list.size / 2, 200);
    printf("중간 삽입 이동 횟수(200 삽입): %d\n", move);

    printf("삽입 후 리스트:"); printList(&list);

    /* 뒤 삽입 */
    move = insertAt(&list, list.size, 300);
    printf("뒤 삽입 이동 횟수(300 삽입): %d\n", move);

    printf("삽입 후 리스트:"); printList(&list);

    /* 삭제 (앞) */
    move = deleteAt(&list, 0);
    printf("앞 삭제 이동 횟수: %d\n", move);

    return 0;
}
