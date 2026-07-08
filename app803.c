#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(65001);
    int number;

    printf("กรุณากรอกเลขจำนวนเต็ม: ");
    scanf("%d", &number);

    if(number % 2 == 0){
        printf("เป็นจำนวนคู่\n");
    } else {
        printf("เป็นจำนวนคี่\n");
    }
    return 0;
}