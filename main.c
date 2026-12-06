#include <stdio.h>

#include <string.h>

#define MAX 20

struct Barang
{
    char nama[50];
    char merek[50];
    int tanggalPembelian;
    long long harga;
    int tanggalAkhirGaransi;
};

struct Barang dataBarang[MAX];
int jumlahBarang = 0;

// Fungsi tambah data
void tambahData()
{
    if (jumlahBarang >= MAX)
    {
        printf("\nKapasitas data sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH DATA BARANG ===\n");

    printf("Nama barang: ");
    scanf(" %49[^\n]", dataBarang[jumlahBarang].nama);

    printf("Merek: ");
    scanf(" %49[^\n]", dataBarang[jumlahBarang].merek);

    printf("Tanggal pembelian (YYYYMMDD): ");
    scanf("%d", &dataBarang[jumlahBarang].tanggalPembelian);

    printf("Harga barang: ");
    scanf("%lld", &dataBarang[jumlahBarang].harga);

    printf("Tanggal akhir garansi (YYYYMMDD): ");
    scanf("%d", &dataBarang[jumlahBarang].tanggalAkhirGaransi);

    jumlahBarang++;

    printf("\nData barang berhasil ditambahkan!\n");
}

// Fungsi tampilkan data
void tampilkanData()
{
    int i;

    printf("\n=== DAFTAR BARANG ===\n");

    if (jumlahBarang == 0)
    {
        printf("Belum ada data barang.\n");
        return;
    }

    for (i = 0; i < jumlahBarang; i++)
    {
        printf("\nBarang ke-%d\n", i + 1);
        printf("Nama: %s\n", dataBarang[i].nama);
        printf("Merek: %s\n", dataBarang[i].merek);
        printf("Tanggal pembelian: %d\n",
               dataBarang[i].tanggalPembelian);
        printf("Harga: Rp%lld\n", dataBarang[i].harga);
        printf("Akhir garansi: %d\n",
               dataBarang[i].tanggalAkhirGaransi);
    }
}

// Fungsi cek status garansi

void cekStatusGaransi()
{
    int tanggalHariIni;
    int i;

    printf("\n=== CEK STATUS GARANSI ===\n");

    if (jumlahBarang == 0)
    {
        printf("Belum ada data barang.\n");
        return;
    }

    printf("Masukkan tanggal hari ini (YYYYMMDD): ");
    scanf("%d", &tanggalHariIni);

    printf("\n=== HASIL PEMERIKSAAN ===\n");

    for (i = 0; i < jumlahBarang; i++)
    {
        printf("\nNama barang: %s\n", dataBarang[i].nama);
        printf("Merek: %s\n", dataBarang[i].merek);

        if (tanggalHariIni <= dataBarang[i].tanggalAkhirGaransi)
        {
            printf("Status: Garansi masih berlaku\n");
        }
        else
        {
            printf("Status: Garansi sudah berakhir\n");
        }
    }
}

// Fungsi urutkan data berdasarkan tanggal akhir garansi

void urutkanData()
{
    int i, j;
    struct Barang sementara;

    if (jumlahBarang == 0)
    {
        printf("\nBelum ada data barang untuk diurutkan.\n");
        return;
    }

    for (i = 0; i < jumlahBarang - 1; i++)
    {
        for (j = 0; j < jumlahBarang - i - 1; j++)
        {

            if (dataBarang[j].tanggalAkhirGaransi >
                dataBarang[j + 1].tanggalAkhirGaransi)
            {

                sementara = dataBarang[j];

                dataBarang[j] = dataBarang[j + 1];

                dataBarang[j + 1] = sementara;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan akhir garansi!\n");

    tampilkanData();
}

// Cari data barang berdasarkan nama

void cariData()
{
    char namaCari[50];
    int i;
    int ditemukan = 0;

    if (jumlahBarang == 0)
    {
        printf("\nBelum ada data barang untuk dicari.\n");
        return;
    }

    printf("\nMasukkan nama barang yang ingin dicari: ");
    scanf(" %49[^\n]", namaCari);

    for (i = 0; i < jumlahBarang; i++)
    {
        if (strcmp(dataBarang[i].nama, namaCari) == 0)
        {
            printf("\nBarang ditemukan!\n");
            printf("Nama Barang       : %s\n", dataBarang[i].nama);
            printf("Merek             : %s\n", dataBarang[i].merek);
            printf("Tanggal Pembelian : %d\n", dataBarang[i].tanggalPembelian);
            printf("Harga             : %lld\n", dataBarang[i].harga);
            printf("Akhir Garansi     : %d\n", dataBarang[i].tanggalAkhirGaransi);

            ditemukan = 1;
            break;
        }
    }

    if (ditemukan == 0)
    {
        printf("\nBarang tidak ditemukan.\n");
    }
}

// Fungsi menu
void tampilkanMenu()
{
    printf("\n==============================\n");
    printf("       WARRANTYTRACK\n");
    printf("==============================\n");
    printf("1. Tambah Data Barang\n");
    printf("2. Tampilkan Semua Barang\n");
    printf("3. Cek Status Garansi\n");
    printf("4. Urutkan Masa Garansi\n");
    printf("5. Cari Barang\n");
    printf("6. Keluar\n");
    printf("==============================\n");
    printf("Masukkan pilihan: ");
}

int main()
{
    int pilihan;

    do
    {
        tampilkanMenu();
        scanf("%d", &pilihan);

        switch (pilihan)
        {
        case 1:
            tambahData();
            break;

        case 2:
            tampilkanData();
            break;

        case 3:
            cekStatusGaransi();
            break;

        case 4:
            urutkanData();
            break;

        case 5:
            cariData();
            break;

        case 6:
            printf("\nTerima kasih telah menggunakan WarrantyTrack!\n");
            break;

        default:
            printf("\nPilihan tidak valid!\n");
        }

    } while (pilihan != 6);

    return 0;
}
