#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <time.h>


int main(void){
    srand(time(NULL));
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

        printf("Güvenli Şifre Oluşturucuya Hoş Geldiniz!\n");
        printf("Şifrenizin Hangi uzunlukta olacağını yazınız, en az 8 en fazla 20 karakter:\n");
            int uzunlukgirdi;
            scanf("%d", &uzunlukgirdi);
        

            if (uzunlukgirdi > 20 || uzunlukgirdi < 8){
                printf("Aralığın dışında olan bir değer girdiniz!");
                return 0;
            }

            char karakterler[] = "QqWwEeRrTtYyUuIiOoPpAaSsDdFfGgHhJjKkLlZzXxCcVvBbNnMm0123456789.!?#";
            int karakterSayisi = strlen(karakterler);
            char sifre[21];

                for(int i = 0; i < uzunlukgirdi; i++)
                {
                    int rastgeleIndex = rand() % karakterSayisi;
                    sifre[i] = karakterler[rastgeleIndex];
                }
                    sifre[uzunlukgirdi] = '\0';
                    printf("%s\n", sifre);
return 0;
}