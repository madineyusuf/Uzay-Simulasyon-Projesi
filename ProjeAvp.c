#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
// Madina Yusupova
// 24360859922

// bekleme ayarı 
#ifdef _WIN32
        #include <windows.h>
        void saniye_bekle(int saniye) {
            Sleep(saniye * 1000); // Windows icin milisaniye      
        }
#else
    #include <unistd.h>
    void saniye_bekle(int saniye) {
        sleep(saniye); // Mac ve Linux icin saniye
    }
#endif


double *yercekimleri;       // yercekimi dizisi isaretcisi
char *gezegen_isimleri[8];  // isim dizisi isaretcileri

// veri baslatma 
void veri_baslat() {
    yercekimleri = (double *)malloc(8 * sizeof(double));
    if (yercekimleri == NULL) {
        printf("Hafiza hatasi!\n");
        exit(1);
    }
    // pointerla atama
    *(yercekimleri + 0) = 3.7;   // Merkur
    *(yercekimleri + 1) = 8.87;  // Venus
    *(yercekimleri + 2) = 9.81;  // Dunya
    *(yercekimleri + 3) = 3.71;  // Mars
    *(yercekimleri + 4) = 24.79; // Jupiter
    *(yercekimleri + 5) = 10.44; // Saturn
    *(yercekimleri + 6) = 8.69;  // Uranus
    *(yercekimleri + 7) = 11.15; // Neptun

    gezegen_isimleri[0] = "Merkur";
    gezegen_isimleri[1] = "Venus";
    gezegen_isimleri[2] = "Dunya";
    gezegen_isimleri[3] = "Mars";
    gezegen_isimleri[4] = "Jupiter";
    gezegen_isimleri[5] = "Saturn";
    gezegen_isimleri[6] = "Uranus";
    gezegen_isimleri[7] = "Neptun";
}

void temizle() {
    free(yercekimleri);
}

// Geri Sayim Fonksiyonu 
void geri_sayim_yap() {
    printf("\n⏳ Deney hazirlaniyor...\n");
    for (int i = 3; i > 0; i--) {
        printf("%d...\n", i);
        saniye_bekle(1); // 1 saniye bekle
    }
    printf("🚀 Buyurun!\n\n");
}

// Deney 1: Serbest dusme 
void serbest_dusme_simule_et(double *g_dizisi) {
    double t_giris;
    printf("Bu deneyi yapmak icin luften Zaman t'yi girin (saniye): ");
    scanf("%lf", &t_giris);
    // Ternary operator ile negatif kontrolu
    t_giris = (t_giris < 0) ? -t_giris : t_giris;
    
    geri_sayim_yap(); // Geri sayim

    printf("🌌 Serbest Dusme Sonuclari (t = %.2f s) 🌌\n", t_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double h = 0.5 * *(g_dizisi + i) * t_giris * t_giris;
        printf("│ %-8s │ Yukseklik: %.2f m 🪐\n", gezegen_isimleri[i], h);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 2: Yukari Atis 
void yukari_atis_simule_et(double *g_dizisi) {
    double v0_giris;
    printf("Bu deneyi yapmak icin luften Baslangic hizi v0'yi girin (m/s): ");
    scanf("%lf", &v0_giris);
    v0_giris = (v0_giris < 0) ? -v0_giris : v0_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("🚀 Yukari Atis Sonuclari (v0 = %.2f m/s) 🚀\n", v0_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double h_max = (v0_giris * v0_giris) / (2 * *(g_dizisi + i));
        printf("│ %-8s │ Maksimum Yukseklik: %.2f m 🪐\n", gezegen_isimleri[i], h_max);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 3: Agirlik (G = m * g)
void agirlik_simule_et(double *g_dizisi) {
    double m_giris;
    printf("Bu deneyi yapmak icin lutfen Kutle m'yi girin (kg): ");
    scanf("%lf", &m_giris);
    m_giris = (m_giris < 0) ? -m_giris : m_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("⚖️ Agirlik Sonuclari (m = %.2f kg) ⚖️\n", m_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double G = m_giris * *(g_dizisi + i);
        printf("│ %-8s │ Agirlik: %.2f N 🪐\n", gezegen_isimleri[i], G);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 4: Yercekimi potansiyel enerjisi (Ep = m * g * h)
void potansiyel_enerji_simule_et(double *g_dizisi) {
    double m_giris, h_giris;
    printf("Bu deneyi yapmak icin lutfen Kutle m'yi girin (kg): ");
    scanf("%lf", &m_giris);
    m_giris = (m_giris < 0) ? -m_giris : m_giris;
    
    printf("Yukseklik h'yi girin (m): ");
    scanf("%lf", &h_giris);
    h_giris = (h_giris < 0) ? -h_giris : h_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("⚡ Potansiyel Enerji Sonuclari (m = %.2f kg, h = %.2f m) ⚡\n", m_giris, h_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double Ep = m_giris * *(g_dizisi + i) * h_giris;
        printf("│ %-8s │ Enerji: %.2f J 🪐\n", gezegen_isimleri[i], Ep);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 5: Hidrostatik Basinc (P = rho * g * h)
void hidrostatik_basinc_simule_et(double *g_dizisi) {
    double rho_giris, h_giris;
    printf("Bu deneyi yapmak icin lutfen Yogunluk rho'yu girin (kg/m³): ");
    scanf("%lf", &rho_giris);
    rho_giris = (rho_giris < 0) ? -rho_giris : rho_giris;
    
    printf("Derinlik h'yi girin (m): ");
    scanf("%lf", &h_giris);
    h_giris = (h_giris < 0) ? -h_giris : h_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("💧 Hidrostatik Basinc Sonuclari (rho = %.2f kg/m³, h = %.2f m) 💧\n", rho_giris, h_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double P = rho_giris * *(g_dizisi + i) * h_giris;
        printf("│ %-8s │ Basinc: %.2f Pa 🪐\n", gezegen_isimleri[i], P);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 6: Arsimet kuvveti (Fk = rho * g * V)
void arsimet_kuvveti_simule_et(double *g_dizisi) {
    double rho_giris, V_giris;
    printf("Bu deneyi yapmak icin lutfen Yogunluk rho'yu girin (kg/m³): ");
    scanf("%lf", &rho_giris);
    rho_giris = (rho_giris < 0) ? -rho_giris : rho_giris;
    
    printf("Hacim V'yi girin (m³): ");
    scanf("%lf", &V_giris);
    V_giris = (V_giris < 0) ? -V_giris : V_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("🌊 Arsimet Kuvveti Sonuclari (rho = %.2f kg/m³, V = %.2f m³) 🌊\n", rho_giris, V_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double Fk = rho_giris * *(g_dizisi + i) * V_giris;
        printf("│ %-8s │ Kuvvet: %.2f N 🪐\n", gezegen_isimleri[i], Fk);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 7: Sarkac periyodu (T = 2 * pi * sqrt(L / g))
void sarkac_periyodu_simule_et(double *g_dizisi) {
    double L_giris;
    printf("Bu deneyi yapmak icin lutfen Uzunluk L'yi girin (m): ");
    scanf("%lf", &L_giris);
    L_giris = (L_giris < 0) ? -L_giris : L_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("⏳ Sarkac Periyodu Sonuclari (L = %.2f m) ⏳\n", L_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double T = 2 * M_PI * sqrt(L_giris / *(g_dizisi + i));
        printf("│ %-8s │ Periyod: %.2f s 🪐\n", gezegen_isimleri[i], T);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 8: İp gerilmesi (T = m * g)
void ip_gerilmesi_simule_et(double *g_dizisi) {
    double m_giris;
    printf("Bu deneyi yapmak icin lutfen Kutle m'yi girin (kg): ");
    scanf("%lf", &m_giris);
    m_giris = (m_giris < 0) ? -m_giris : m_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("🪢 İp Gerilmesi Sonuclari (m = %.2f kg) 🪢\n", m_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        double T = m_giris * *(g_dizisi + i);
        printf("│ %-8s │ Gerilme: %.2f N 🪐\n", gezegen_isimleri[i], T);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Deney 9: Asansorde etkin Agirlik
void asansor_agirlik_simule_et(double *g_dizisi) {
    double a_giris, m_giris;
    printf("Bu deneyi yapmak icin lutfen Asansor ivmesi a'yi girin (m/s²).\n(Yukari hizlanma/Asagi yavaslama icin POZITIF, aksi icin NEGATIF girin): ");
    scanf("%lf", &a_giris);
    
    printf("Kutle m'yi girin (kg): ");
    scanf("%lf", &m_giris);
    m_giris = (m_giris < 0) ? -m_giris : m_giris;

    geri_sayim_yap();

    printf("\n═══════════════════════════════════════════════\n");
    printf("🏢 Asansor Etkin Agirlik Sonuclari (a = %.2f m/s², m = %.2f kg) 🏢\n", a_giris, m_giris);
    printf("═══════════════════════════════════════════════\n");
    for (int i = 0; i < 8; i++) {
        // Formül: N = m * (g + a)
        // Eger ivme negatifse (asagi hizlanma vb.) formül matematigi dogru calisir (g - a olur).
        double N = m_giris * (*(g_dizisi + i) + a_giris);
        printf("│ %-8s │ Etkin Agirlik: %.2f N 🪐\n", gezegen_isimleri[i], N);
    }
    printf("═══════════════════════════════════════════════\n");
}

// Ana fonksiyon
int main() {
    veri_baslat();  
    char bilim_insani_ismi[100];
    
    printf("🌌 Uzay Arastirma Programina Hos Geldiniz! 🌌\nBaslamadan once kendinizi tanitin lutfen. Adiniz nedir? ");
    
    scanf(" %[^\n]s", bilim_insani_ismi);

    printf("Merhaba🍀, %s! Deneylere basliyoruz ⚙️.\n", bilim_insani_ismi);

    int secim;
    do {
        printf("\n═══════════════════════════════════════════════\n");
        printf("Yapmak istediginiz deneyi secin (1-9 numara girin) veya cikmak istiyorsaniz -1 girin:\n");
        printf("1. Serbest Dusme\n2. Yukari Atis\n3. Agirlik\n4. Potansiyel Enerji\n");
        printf("5. Hidrostatik Basinc\n6. Arsimet Kuvveti\n7. Sarkac Periyodu\n");
        printf("8. İp Gerilmesi\n9. Asansor Etkin Agirlik\n");
        printf("═══════════════════════════════════════════════\n");
        printf("Seciminiz: ");
        
        // GUNCELLEME: Hata kontrolu (harf girilirse sonsuz donguye girmez)
        if (scanf("%d", &secim) != 1) {
            printf("❌ Giris hatasi! Lutfen 1-9 arasi bir sayi girin.\n");
            // Tampon temizleme (Buffer clearing)
            while (getchar() != '\n'); 
            secim = 0; // Secimi sifirla ki dongu kirilmasin
            continue;
        }

        if (secim == 1) serbest_dusme_simule_et(yercekimleri);
        else if (secim == 2) yukari_atis_simule_et(yercekimleri);
        else if (secim == 3) agirlik_simule_et(yercekimleri);
        else if (secim == 4) potansiyel_enerji_simule_et(yercekimleri);
        else if (secim == 5) hidrostatik_basinc_simule_et(yercekimleri);
        else if (secim == 6) arsimet_kuvveti_simule_et(yercekimleri);
        else if (secim == 7) sarkac_periyodu_simule_et(yercekimleri);
        else if (secim == 8) ip_gerilmesi_simule_et(yercekimleri);
        else if (secim == 9) asansor_agirlik_simule_et(yercekimleri);
        else if (secim != -1) printf("❌ Gecersiz secim! Tekrar deneyin.\n");

    } while (secim != -1);

    printf("Tesekkurler 🙏🏻, %s! Deneyinizi basariyla tamamladiniz✅ \n", bilim_insani_ismi);
    temizle();  
    return 0;
}