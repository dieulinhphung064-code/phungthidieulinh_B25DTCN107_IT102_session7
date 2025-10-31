#include <stdio.h>

int main (){
    int number,charter_number, result = 0 , copy_number;
    printf("Nhap so nguyen :");
    scanf("%d", &number);
    copy_number = number;

    // number = 27625
    while(number != 0){
        charter_number = number % 10;
        result = result * 10 + charter_number;
        number = number / 10; 
    }
    // Lan 1 : charter_number = 5, result =  0 * 10 + 1 = 5, number = 2762
    // Lan 2 : charter_number = 2, result =  1 * 10 + 5 = 52 , number = 276
    // Lan 3 : charter_number = 6, result =  15 * 10 + 7 = 526 , number = 27
    // Lan 4 : charter_number = 7,result =  157 * 10 + 6 = 5267 , number = 2
    // Lan 5 : charter_number = 2,result =  1576 * 10 + 1 = 52672 , number = 0

    // so sanh so dao nguoc voi so nguyen vua nhap vao
    	//In ra man hinh day co phai so dao nguoc khong
    if(copy_number == result) {
        printf("day la so doi xung");
    } else {
        printf("day khong phai so doi xung");
    }

    return 0;
}
