#include <stdio.h>
#include <stdlib.h>

//Safa Emre Karaca
//2420161083
//https://www.btkakademi.gov.tr/portal/certificate/validate?certificateId=Bozfx7Jbyw


void dizi_yazdir(int dizi[], int bas_ind, int son_ind) {
    int i;
    for (i = bas_ind; i <= son_ind; i++) {
        printf(" %2d", dizi[i]);
    }
    printf("\n");
}

void arayaeklemeli_sirala(int dizi[], int BOYUT) {
    int i, j;      
    int anahtar;   
    
    for (i = 1; i <= BOYUT - 1; i++) { 
        anahtar = dizi[i]; 
        
        for (j = i - 1; j >= 0 && anahtar < dizi[j]; j--) {
            dizi[j + 1] = dizi[j]; 
        }
        dizi[j + 1] = anahtar;
        printf("iter.%2d: ", i);
        dizi_yazdir(dizi, 0, BOYUT - 1);
    }
}

int ikili_arama(int dizi[], int BOYUT, int search, int ilk_ind, int son_ind){
    int orta_ind = (ilk_ind + son_ind) / 2;

    if(search == dizi[orta_ind]){
        return orta_ind;
    }
    else if(search > dizi[orta_ind] && (son_ind - ilk_ind) > 0){
        return ikili_arama(dizi, BOYUT, search, orta_ind + 1, son_ind);
    }
    else if(search < dizi[orta_ind] && (son_ind - ilk_ind) > 0){
        return ikili_arama(dizi, BOYUT, search, ilk_ind, orta_ind - 1);
    }
    else{
        return -1;
    }
}
    
int main() {
    int A[] = {58, 34, 61, 18, 3, 7, 23, 78, 12, 52};
    int N = sizeof(A) / sizeof(A[0]);
    int aranan_sayi, sonuc_indis;

    dizi_yazdir(A, 0, N - 1);

    arayaeklemeli_sirala(A, N);

    dizi_yazdir(A, 0, N - 1);

    printf("Dizide aramak istediginiz sayiyi giriniz:\n");
    scanf("%d", &aranan_sayi);

    sonuc_indis = ikili_arama(A, N, aranan_sayi, 0, N-1);

    if (sonuc_indis != -1) {
        printf("Basarili: %d sayisi dizinin %d. indisinde bulundu.\n", aranan_sayi, sonuc_indis);
    } else {
        printf("Hata: %d sayisi dizi icerisinde bulunamadi.\n", aranan_sayi);
    }

    return 0;
}

