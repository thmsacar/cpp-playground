================================================================================
          C & JAVA BİLENLER İÇİN MODERN C++ (C++20) USTALIK ROADMAP'İ
================================================================================

[SEVİYE 1: TERMİNAL KASLARINI GELİŞTİRME] (1. Gün)
--------------------------------------------------------------------------------
* Amaç: IDE ameleliğinden kurtulmak, g++ derleyicisine ve syntax farklarına alışmak.
* Odaklanılacak Konular:
  - C'deki printf / Java'daki System.out.println yerine -> std::cout <<
  - Giriş işlemleri için -> std::cin >>
  - İsim uzayları -> 'using namespace std;' çakallığından kaçın, 'std::' kullan.
* Terminal İcraati:
  - Bir tane 'main.cpp' aç, metin editöründe kodunu yaz.
  - Derleme Komutu: g++ -std=c++20 main.cpp -o program && ./program


[SEVİYE 2: C VE JAVA KAFASINI BİRLEŞTİRME] (2-3. Gün)
--------------------------------------------------------------------------------
* Amaç: Java'nın OOP rahatlığı ile C'nin bellek yönetimini hibritlemek.
* Odaklanılacak Konular:
  - Stack vs Heap Sınırı: 
    -> 'Nesne n;' dersen Stack'tedir (Scope bitince otomatik ölür).
    -> 'Nesne* n = new Nesne();' dersen Heap'tedir (Amele gibi delete n; yapman gerekir).
  - Header (.hpp) ve Kaynak (.cpp) ayrımı. C'deki mantığın aynısı.
  - Pass by Reference (&): 
    -> Java'da her şey referansla geçer. C++'ta bunu elle belirtmen lazım.
    -> 'void islem(BuyukSinif& obj)' -> Kopyalama yapmaz, doğrudan nesneye erişir.
  - const Gücü: Değişmeyecek her parametrenin ve fonksiyonun arkasına 'const' çak.


[SEVİYE 3: BELLEK YÖNETİMİNDE EVRİM (SMART POINTERS)] (4-5. Gün)
--------------------------------------------------------------------------------
* Amaç: 'new' ve 'delete' kelimelerini tamamen unutmak, memory leak olayını bitirmek.
* Odaklanılacak Konular:
  - RAII Prensibi: Kaynak yönetimi nesnenin yaşam ömrüne bağlıdır.
  - #include <memory> kütüphanesi.
  - std::unique_ptr: Sadece tek bir değişkenin sahiplenebileceği pointer. 
    -> Süslü parantez '}' bittiği an hafızayı kendi temizler (Java GC'si gibi ama sıfır yük).
  - std::shared_ptr: Birden fazla referansı olabilen, referans sayacı sıfırlanınca silinen yapı.


[SEVİYE 4: STL (STANDARD TEMPLATE LIBRARY) USTALIĞI] (1. Hafta)
--------------------------------------------------------------------------------
* Amaç: C'deki veri yapıları ameleliğine son vermek, Java'daki Collections rahatlığına geçmek.
* Odaklanılacak Konular:
  - std::string -> char[] işkencesine son. İki string'i '+' ile topla, '==' ile kıyasla.
  - std::vector -> Java'daki ArrayList. Arkada dinamik büyüyen dizi.
  - std::unordered_map -> Java'daki HashMap. Key-value canavarı.
  - auto anahtar kelimesi -> Uzun veri tiplerini yazmaktan kurtul, derleyici tipi çözsün.


[SEVİYE 5: C++'I C++ YAPAN İLERİ SEVİYE FANTAZİLER] (2. Hafta)
--------------------------------------------------------------------------------
* Amaç: "C++ biliyorum" diyenden sıyrılıp "C++ Ustası (Senior)" seviyesine geçmek.
* Odaklanılacak Konular:
  - Move Semantics (&& ve std::move): Büyük verileri kopyalamak yerine bellekteki
    adres sahipliğini başka değişkene "taşıma" olayı. Sıfır maliyet, maksimum hız.
  - Templates (Şablonlar): Java Generics'in çok daha güçlüsü. Derleme zamanında
    (compile-time) kod üreten yapılar.
  - Rule of 3 / 5 / 0: Destructor, Copy/Move Constructor ve Assignment Operator'ların
    yönetim mantığı.


--------------------------------------------------------------------------------
PROJE ÖDEVİ (Terminalde Patlatılacak)
--------------------------------------------------------------------------------
* Adı: Terminal Tabanlı Öğrenci Kayıt ve Not Sistemi
* Şartlar:
  1. 'Student' sınıfı olacak (std::string name ve std::vector<int> grades tutacak).
  2. 'Database' sınıfı öğrencileri std::unordered_map içinde saklayacak.
  3. Projede bir tane bile çıplak pointer (Student*) veya 'delete' kelimesi olmayacak.
  4. Bütün yönetim std::unique_ptr ile dönecek.
  5. g++ -std=c++20 ile terminalden derlenip çalıştırılacak.
================================================================================