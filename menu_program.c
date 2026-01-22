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

/* 특정 위치 삽입 */
int insertAt(ArrayList* list, int index, int value)
{
    if (list->size >= MAX)
    {
        printf("리스트가 가득 찼습니다.\n");
        return 0;
    }

    if (index < 0 || index > list->size)
    {
        printf("잘못된 위치입니다.\n");
        return 0;
    }

    for (int i = list->size; i > index; i--)
        list->data[i] = list->data[i - 1];

    list->data[index] = value;
    list->size++;

    return 1;
}

/* 특정 위치 삭제 */
int deleteAt(ArrayList* list, int index)
{
    if (list->size == 0)
    {
        printf("리스트가 비어 있습니다.\n");
        return 0;
    }

    if (index < 0 || index >= list->size)
    {
        printf("잘못된 위치입니다.\n");
        return 0;
    }

    for (int i = index; i < list->size - 1; i++)
        list->data[i] = list->data[i + 1];

    list->size--;
    return 1;
}

/* 리스트 출력 */
void printList(ArrayList* list)
{
    if (list->size == 0)
    {
        printf("리스트가 비어 있습니다.\n");
        return;
    }

    printf("리스트: ");
    for (int i = 0; i < list->size; i++)
        printf("%d ", list->data[i]);
    printf("\n");
}


void menu()
{
    printf("1.데이터 삽입\n");
    printf("2.데이터 삭제\n");
    printf("3.리스트 출력\n");
    printf("4.종료\n");
}

int menu_program_main()
{
    ArrayList list;
    initList(&list);

    int n;
    int index;
    int value;

    while (1)
    {
        menu();
        printf("번호를 입력하시오: ");
        scanf("%d", &n);

        if (n == 1)
        {
            printf("삽입 위치: ");
            scanf("%d", &index);
            printf("삽입 값: ");
            scanf("%d", &value);

            if (insertAt(&list, index, value))
                printf("삽입 완료\n");
            else
                printf("삽입 실패\n");
        }
        else if (n == 2)
        {
            printf("삭제 위치: ");
            scanf("%d", &index);

            if (deleteAt(&list, index))
                printf("삭제 완료\n");
            else
                printf("삭제 실패\n");
        }
        else if (n == 3)
        {
            printList(&list);
        }
        else if (n == 4)
        {
            printf("프로그램 종료\n");
            break;
        }
        else
        {
            printf("잘못된 번호입니다.\n");
        }
    }

    return 0;
}
