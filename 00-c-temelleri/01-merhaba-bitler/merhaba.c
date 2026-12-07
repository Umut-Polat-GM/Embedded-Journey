/*
 * merhaba.c — Linux'taki ilk C programın.
 *
 * Derle:   gcc -Wall -Wextra -o merhaba merhaba.c
 * Çalıştır: ./merhaba
 *
 * İçindekiler: printf, sabit genişlikli tipler (uint8_t) ve
 * gömülü sistemlerde her gün kullanacağın bit işlemleri.
 */
#include <stdio.h>
#include <stdint.h>

/* Bir baytı 8 bit olarak ekrana yazar, ör. 0b00100000 */
static void bitleri_yaz(const char *etiket, uint8_t deger)
{
    printf("%-14s 0b", etiket);
    for (int i = 7; i >= 0; i--) {
        putchar((deger >> i) & 1u ? '1' : '0');
    }
    printf("  (0x%02X)\n", deger);
}

int main(void)
{
    printf("Merhaba gömülü dünya!\n\n");

    /* Bir mikrodenetleyicinin GPIO çıkış register'ını taklit ediyoruz. */
    uint8_t port = 0;
    bitleri_yaz("Başlangıç:", port);

    port |= (1u << 5);          /* 5. biti SET et   -> LED yanar   */
    bitleri_yaz("Bit 5 set:", port);

    port |= (1u << 0) | (1u << 3);
    bitleri_yaz("Bit 0,3 set:", port);

    port &= (uint8_t)~(1u << 5); /* 5. biti CLEAR et -> LED söner   */
    bitleri_yaz("Bit 5 clear:", port);

    port ^= (1u << 0);          /* 0. biti TOGGLE et               */
    bitleri_yaz("Bit 0 toggle:", port);

    printf("\nBit 3 durumu: %u\n", (port >> 3) & 1u);
    return 0;
}
