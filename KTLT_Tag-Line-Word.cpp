//Nhóm: 20
//Trưởng nhóm: Nguyễn Phụ Mạnh - 7060323
//Thành viên:
//1. Hoàng Thành Đạt    - 7060523 
//2. Phương Hoàng Yến   - 7060099
//3. Đỗ Hương Giang     - 7060489
//4. Ngô Bảo Lâm        - 7060369
//5. Bùi Huy Nam        - 7060306
//Lop: K70CNTTA
#include<iostream>
#include<stdio.h> 

using namespace std;

//chuong trinh chinh
int main()
{
    //khai bao bien
    int n[3], donVi[3], mu[3];
    int N, C, T, L, W;

    //ten chuong trinh
    printf("Chuong trinh tim Tag, Line, Word cua anh xa truc tiep\n");

    //bang don vi tang dan
    printf("\nDon vi:\n");
    printf("(1). Bit\n");
    printf("(2). Byte\n");
    printf("(3). KB\n");
    printf("(4). MB\n");
    printf("(5). GB\n");
    printf("(6). TB\n");

    //giao dien nhap du lieu
    printf("\nNhap Bo nho chinh: ");
    scanf("%d", &n[0]);
    printf("Chon don vi (chon so tren bang don vi) :  ");
    scanf("%d", &donVi[0]);

    printf("\nNhap Cache: ");
    scanf("%d", &n[1]);
    printf("Chon don vi (chon so tren bang don vi) :  ");
    scanf("%d", &donVi[1]);

    printf("\nNhap kich thuoc Line: ");
    scanf("%d", &n[2]);
    printf("Chon don vi (chon so tren bang don vi) :  ");
    scanf("%d", &donVi[2]);

    //tinh so mu byte = 2^n
    for (int i = 0; i < 3; i++)
    {
        //tim so mu
        mu[i] = 0;
        while (n[i] > 1)
        {
            n[i] = n[i] / 2;
            mu[i] = mu[i] + 1;
        }

        // doi don vi ve byte
        switch (donVi[i])
        {
            case 1:
                //1 bit = 1/8 byte = 2^-3 bit
                mu[i] = mu[i] - 3;      
                break;
            case 2:
                mu[i] = mu[i] + 0;      
                break;
            case 3:
                mu[i] = mu[i] + 10;    
                break;
            case 4:
                mu[i] = mu[i] + 20;     
                break;
            case 5:
                mu[i] = mu[i] + 30;     
                break;
            case 6:
                mu[i] = mu[i] + 40;     
                break;
            default:
                printf("Don vi khong hop le!\n");
                break;
        }
    }

    //lay ket qua ra cac ky tu
    N = mu[0];
    C = mu[1];
    W = mu[2];

    //cong thuc
    L = C - W;         
    T = N - (L + W);

    //in ra ket qua
    printf("\n\n===== KET QUA =====\n");
    printf("Tag  = %d bit\n", T);
    printf("Line = %d bit\n", L);
    printf("Word = %d bit\n\n", W);

    cout<<endl;
    return 0;
}
