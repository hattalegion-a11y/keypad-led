graph TD
    subgraph Setup [Alur Setup Awal]
        A(Mulai) --> B[Inisialisasi Pin, LCD, Keypad];
        B --> C[Matikan semua LED];
        C --> D[Tampilkan pesan awal di LCD];
        D --> E(Masuk ke Loop Utama);
    end

    subgraph Loop Utama [Alur Loop - Berulang]
        E --> F{Cek Keypad. <br/> Ada tombol ditekan?};
        
        F -- Tidak --> L{Cek Mode Saat Ini?};

        F -- Ya --> G{Tombol 'D'?};
        G -- Ya --> H[Ganti Mode (0-1-2-0). <br/> Matikan semua LED];
        H --> L;

        G -- Tidak --> I{Mode == 0 (Normal)?};
        I -- Tidak --> L;
        I -- Ya --> J[Proses TomCodebol Mode Normal <br/> (Nyalakan/Matikan LED)];
        J --> L;

        L -- Mode 0 --> M[Cek Status LED. <br/> Susun Pesan Dinamis];
        L -- Mode 1 --> N[Jalankan modeBlinkAll(). <br/> Set Pesan 'BERKEDIP'];
        L -- Mode 2 --> O[Jalankan modeRunningLed(). <br/> Set Pesan 'RUNNING'];

        M --> P{Pesan LCD Berubah?};
        N --> P;
        O --> P;

        P -- Ya --> Q[Update Tampilan LCD];
        P -- Tidak --> R(Akhir Loop);
        Q --> R;
        R --> F;
    end
