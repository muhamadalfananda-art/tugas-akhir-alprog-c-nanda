# LAPORAN AKHIR PROYEK WARRANT YTRACK

## 1. Pendahuluan

### 1.1 Latar Belakang

Perkembangan teknologi membuat penggunaan barang elektronik semakin meningkat dalam kehidupan sehari-hari. Barang seperti laptop, handphone, charger, dan perangkat lainnya umumnya memiliki masa garansi yang perlu diperhatikan.

Namun, informasi mengenai masa garansi sering kali terlupakan atau sulit ditemukan karena kartu garansi hilang dan pengguna tidak mencatat tanggal berakhirnya garansi. Hal tersebut juga dialami oleh penulis ketika menggunakan beberapa barang elektronik.

Berdasarkan permasalahan tersebut, dibuat program WarrantyTrack sebagai aplikasi berbasis terminal menggunakan bahasa C untuk membantu mencatat informasi barang elektronik dan memantau status masa garansinya.

### 1.2 Tujuan Program

Program WarrantyTrack dibuat dengan tujuan:
1. Memudahkan pencatatan informasi barang elektronik.
2. Menampilkan seluruh data barang yang telah dimasukkan.
3. Mengetahui status masa garansi barang.
4. Mengurutkan barang berdasarkan tanggal akhir garansi.
5. Memudahkan pencarian barang berdasarkan nama.

## 2. Implementasi Program

### 2.1 Bahasa Pemrograman dan Struktur Data

Program WarrantyTrack dibuat menggunakan bahasa pemrograman C dan dijalankan melalui terminal. Bahasa C digunakan karena mendukung penerapan konsep dasar algoritma dan pemrograman yang dipelajari dalam perkuliahan.

Dalam program ini, digunakan beberapa konsep pemrograman, yaitu:

1. Variabel: Menyimpan informasi barang seperti nama, merek, tanggal pembelian, harga, dan tanggal akhir garansi.
2. Operator: Digunakan  untuk melakukan operasi perbandingan  dan pengolahan  data, seperti membanfingkan tanggal garansi dan menentukan kondisi barang.
3. Struct: Mengelompokkan beberapa informasi yang berkaitan dengan satu barang elektronik.
4. Array: Menyimpan beberapa data barang dalam satu kumpulan dengan kapasitas maksimal 20 barang.
5. Percabangan: Menggunakan "if", "else", dan "switch" untuk menentukan proses berdasarkan kondisi dan pilihan menu.
6. Perulangan: Menggunakan perulangan untuk menampilkan data, memproses barang, dan menjalankan menu secara berulang.
7. Fungsi: Membagi program menjadi beberapa bagian agar setiap fitur memiliki tugas masing-masing.

### 2.2 Fitur Program

Program WarrantyTrack memiliki beberapa fitur utama, yaitu:

1. Tambah Data: Memasukkan informasi barang elektronik ke dalam program, meliputi nama barang, merek, tanggal pembelian, harga, dan tanggal akhir garansi.
2. Tampilkan Data: Menampilkan seluruh data barang yang telah dimasukkan.
3. Cek Status Garansi: Membandingkan tanggal saat ini dengan tanggal akhir garansi untuk mengetahui apakah garansi masih berlaku atau sudah berakhir.
4. Urutkan Data: Mengurutkan barang berdasarkan tanggal akhir garansi menggunakan algoritma Bubble Sort.
5. Cari Data: Mencari barang berdasarkan nama menggunakan algoritma Linear Search.
6. Keluar: Mengakhiri program melalui pilihan menu.

## 3. Kesimpulan

Program WarrantyTrack dirancang sebagai program berbasis terminal menggunakan bahasa C untuk membantu pengguna mencatat dan memantau masa garansi barang elektronik.

Program ini menerapkan konsep dasar pemrograman C, seperti penggunaan variabel, struct, array, percabangan, perulangan, dan fungsi. Selain itu, program menggunakan algoritma Bubble Sort untuk mengurutkan data serta Linear Search untuk mencari barang berdasarkan nama.

Dengan adanya program ini, pencatatan informasi barang elektronik diharapkan menjadi lebih teratur dan memudahkan pengguna dalam mengetahui status masa garansi setiap barang.