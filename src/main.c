#include <stdio.h>
#include <string.h>

struct Pengeluaran{
    char keterangan [50];
    char kategori [25];
    int nominal;
};
int aturAnggaran(){
    int nominal;

    do{
        printf("Masukkan Anggaran Bulanan (Rp): ");
        scanf("%d", &nominal);

        if(nominal <= 0){
            printf("Anggaran harus lebih dari Rp0! Masukkan lagi.\n");
        }
    }
    while(nominal <= 0);

    printf("Anggaran bulan ini berhasil diatur sebesar Rp%d!\n", nominal);
    return nominal;
}
int tambahPengeluaran(struct Pengeluaran daftar[], int jumlahData){
    if(jumlahData >= 100){
        printf("Kapasitas catatan sudah penuh!\n");
        return jumlahData;
    }

    printf("Masukkan Keterangan Pengeluaran: ");
    scanf(" %[^\n]", daftar[jumlahData].keterangan);

    printf("Masukkan Kategori Pengeluaran (Makan/Kos/Transportasi/Lainnya): ");
    scanf(" %[^\n]", daftar[jumlahData].kategori);
    do{
        printf("Tambah Pengeluaran (Rp): ");
        scanf("%d", &daftar[jumlahData].nominal);

        if(daftar[jumlahData].nominal<=0){
            printf("Pengeluaran harus lebih dari Rp0! Masukkan lagi.\n");
        }
    }

    while(daftar[jumlahData].nominal <= 0);
    jumlahData++;
    printf("Pengeluaran telah ditambahkan!\n");

    return jumlahData;
}
int hitungTotalPengeluaran(struct Pengeluaran daftar[], int jumlahData){
    int total = 0;
    struct Pengeluaran *ptr = daftar;

    for(int i=0; i < jumlahData; i++){
        total = total + ptr->nominal;
        ptr++;
    }
    return total;
}
void tampilkanLaporan(struct Pengeluaran daftar[], int jumlahData, int anggaran){
    printf("\n====== LAPORAN PENGELUARAN & SISA SALDO ======\n");

    if(jumlahData == 0){
        printf("Belum ada pengeluaran yang dicatat.\n");
    }
    else{
        printf("%-4s | %-25s | %-15s | %s\n", "No", "Keterangan", "Kategori", "Nominal");
        printf("------------------------------------------------------------\n");
        for(int i=0; i < jumlahData; i++){
            printf("%-4d | %-25s | %-15s | Rp%d\n", i+1, daftar[i].keterangan, daftar[i].kategori, daftar[i].nominal);
        }
        printf("------------------------------------------------------------\n");
    }
    int totalPengeluaran = hitungTotalPengeluaran(daftar, jumlahData);
    int sisaSaldo = anggaran - totalPengeluaran;

    printf("Anggaran Awal     : Rp%d\n", anggaran);
    printf("Total Pengeluaran : Rp%d\n", totalPengeluaran);
    printf("Sisa Saldo        : Rp%d\n", sisaSaldo);

    if(anggaran > 0){
        if(sisaSaldo < 0){
            printf("Status: PERINGATAN! Pengeluaran melebihi anggaran (Defisit).\n");
        }
        else if(sisaSaldo == 0){
            printf("Status: PERHATIAN! Anggaran bulan ini sudah habis terpakai (Rp0).\n");
        }
        else if(sisaSaldo < anggaran / 5){
            printf("Status: HATI-HATI! Sisa anggaran sudah menipis (Dibawah 20%%).\n");
        }
        else{
            printf("Status: Aman, masih di dalam batas anggaran.\n");
        }
    }
}
void cariPengeluaran(struct Pengeluaran daftar[], int jumlahData){
     printf("\n====== CARI PENGELUARAN ======\n");
     if(jumlahData == 0){
        printf("Belum ada pengeluaran tercatat.\n");
        return;
     }

     int pilihanCari;
     char kataKunci[50];
     printf("1. Cari berdasarkan Kategori\n");
     printf("2. Cari berdasarkan Keterangan\n");
     printf("Pilih metode pencarian (1-2): ");
     scanf("%d", &pilihanCari);

     if(pilihanCari!=1 && pilihanCari!=2){
        printf("Pilihan pencarian tidak valid!\n");
        return;
     }
     printf("Masukkan kata kunci: ");
     scanf(" %[^\n]", kataKunci);

     int ditemukan = 0;
     int totalCari = 0;
     printf("\nHasil pencarian untuk \"%s\":\n", kataKunci);
     for(int i=0; i<jumlahData; i++){
        int cocok = 0;
        if(pilihanCari == 1 && strstr(daftar[i].kategori, kataKunci)!=NULL){
            cocok = 1;
        }
        else if(pilihanCari == 2 && strstr(daftar[i].keterangan, kataKunci)!=NULL){
            cocok = 1;
        }

        if(cocok == 1){
            if(ditemukan == 0){
                printf("%-4s | %-25s | %-15s | %s\n", "No","Keterangan", "Kategori" , "Nominal");
                printf("------------------------------------------------------------\n");
            }
            printf("%-4d | %-25s | %-15s | Rp%d\n", i+1, daftar[i].keterangan, daftar[i].kategori, daftar[i].nominal);
            ditemukan++;
            totalCari+=daftar[i].nominal;
        }
    }
    if(ditemukan ==0){
        printf("Data tidak ditemukan.\n");
    }
    else{
        printf("------------------------------------------------------------\n");
        printf("Ditemukan %d transaksi | Total: Rp%d\n", ditemukan, totalCari);
    }
}
void urutkanPengeluaran(struct Pengeluaran daftar[], int jumlahData){
    printf("\n====== URUTKAN PENGELUARAN ======\n");

    if(jumlahData == 0){
        printf("Belum ada data pengeluaran untuk diurutkan.\n");
        return;
    }

    int metode;
    printf("1. Nominal Terbesar ke Terkecil\n");
    printf("2. Nominal Terkecil ke Terbesar\n");
    printf("Pilih urutan (1-2): ");
    scanf("%d", &metode);

    if(metode!=1 && metode!=2){
        printf("Pilihan urutan tidak valid!\n");
        return;
    }

    //Bubble Sort//
    for(int i=0; i<jumlahData-1; i++){
        for(int j=0; j<jumlahData-1-i; j++){
            int perluTukar = 0;

            if(metode == 1 && daftar[j].nominal < daftar[j+1].nominal){
                perluTukar = 1;
            }
            else if(metode == 2 && daftar[j].nominal > daftar[j+1].nominal){
                perluTukar = 1;
            }
            if(perluTukar == 1){
                struct Pengeluaran temp = daftar[j];
                daftar[j] = daftar[j+1];
                daftar[j+1] = temp;
            }
        }
    }

     printf("\nData berhasil diurutkan!\n");
     printf("%-4s | %-25s | %-15s | %s\n", "No", "Keterangan", "Kategori", "Nominal");
     printf("------------------------------------------------------------\n");
     for(int i=0; i<jumlahData; i++){
        printf("%-4d | %-25s | %-15s | Rp%d\n", i+1, daftar[i].keterangan, daftar[i].kategori, daftar[i].nominal);
     }
     printf("------------------------------------------------------------\n");
}
int main (){
     struct Pengeluaran daftar[100];
    int jumlahData = 0;
    int anggaran = 0;
    int pilihan;

    do {
        printf("\n====== CATATAN PENGELUARAN ANAK KOS ======\n");
        printf("1. Atur Anggaran Bulanan\n");
        printf("2. Tambah Pengeluaran\n");
        printf("3. Lihat Daftar & Sisa Saldo\n");
        printf("4. Cari Pengeluaran\n");
        printf("5. Urutkan Pengeluaran\n");
        printf("6. Keluar\n");

        printf("Pilih Menu (1-6): ");
        scanf("%d", &pilihan);

        if(pilihan == 1){
            anggaran = aturAnggaran();
        }
        else if(pilihan == 2){
            jumlahData = tambahPengeluaran(daftar, jumlahData);
        }
        else if(pilihan == 3){
            tampilkanLaporan(daftar, jumlahData, anggaran);
        }
        else if(pilihan == 4){
            cariPengeluaran(daftar, jumlahData);
        }
        else if(pilihan == 5){
            urutkanPengeluaran(daftar, jumlahData);
        }
        else if(pilihan == 6){
            printf("Terima kasih telah menggunakan program!\n");
        }
        else{
            printf("Pilihan tidak valid. Coba lagi.\n");
        }
    }
    while(pilihan!=6);

    return 0;
}
