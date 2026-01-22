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
    if (list->size >= MAX)
        return 0;

    list->data[list->size++] = value;
    return 1;
}

/* 특정 위치 삽입 */
int insertAt(ArrayList* list, int index, int value)
{
    if (list->size >= MAX || index < 0 || index > list->size)
        return 0;

    for (int i = list->size; i > index; i--)
        list->data[i] = list->data[i - 1];

    list->data[index] = value;
    list->size++;
    return 1;
}

/* 특정 위치 삭제 */
int deleteAt(ArrayList* list, int index, int* removed)
{
    if (list->size == 0 || index < 0 || index >= list->size)
        return 0;

    *removed = list->data[index];

    for (int i = index; i < list->size - 1; i++)
        list->data[i] = list->data[i + 1];

    list->size--;
    return 1; 
}

/* 리스트 출력 */
void printList(const ArrayList* list)
{
    printf("리스트 요소: ");
    for (int i = 0; i < list->size; i++)
        printf("%d ", list->data[i]);
    printf("\n");
}


int array_list_adt_main()
{
    ArrayList list;
    int removed;

    initList(&list);

    insertLast(&list, 10);
    insertLast(&list, 20);
    insertLast(&list, 30);

    printList(&list);

    insertAt(&list, 1, 99);
    printList(&list);

    if (deleteAt(&list, 2, &removed))
        printf("삭제된 값: %d\n", removed);

    printList(&list);

    return 0;
}
