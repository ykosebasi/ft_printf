*This project has been created as part of the 42 curriculum by ykosebas.*


## DESCRIPTION

ft_printf projesi, C dilindeki standart printf fonksiyonunun yeniden uygulanmasıdır.
Bu projenin amacı, değişken sayıda argüman alan (variadic) fonksiyonların mantığını anlamak, farklı veri tiplerini format belirteçleri aracılığıyla işlemek ve modüler bir yapı kurarak temiz ve okunabilir C kodu yazabilmektir.

Bu implementasyon aşağıdaki formatları destekler:

%c → karakter yazdırır
%s → string yazdırır
%d / %i → signed integer yazdırır
%u → unsigned integer yazdırır
%x / %X → hexadecimal sayı yazdırır
%p → pointer adresi yazdırır
%% → yüzde işareti yazdırır

Özel durumlar ele alınmıştır.
NULL string gönderildiğinde (null) yazdırılır.
Minimum integer değeri (-2147483648) doğru şekilde işlenir.
Pointer adresleri hexadecimal olarak 0x öneki ile gösterilir.

## INSTRUCTIONS

Projeyi derlemek için Makefile kullanılır.

make komutu libftprintf.a kütüphanesini oluşturur.
make clean object dosyalarını siler.
make fclean object dosyalarını ve kütüphaneyi siler.
make re her şeyi baştan oluşturur.

Kullanım için kendi main dosyanız ile birlikte şu şekilde çalıştırabilirsiniz:

cc main.c libftprintf.a
./a.out

Örnek kullanımda ft_printf fonksiyonu karakter, string, integer, unsigned, hexadecimal ve pointer değerlerini başarıyla yazdırabilir.

## RESOURCES

Proje geliştirilirken aşağıdaki kaynaklardan yararlanılmıştır:

https://youtu.be/oDC208zvsdg?si=fFU3HhJbK6eVcu39
https://www.tutorialspoint.com/cprogramming/c_variadic_functions.htm


## AI USAGE

Yapay zeka aşağıdaki konularda rehberlik amacıyla kullanılmıştır:

Variadic fonksiyonların çalışma mantığını anlamada
Recursive algoritma yaklaşımının planlanmasında
Pointer adreslerinin hexadecimal biçimde yazdırılmasının tasarlanmasında
Fonksiyonların modüler şekilde ayrılması sürecinde

Kod doğrudan yapay zekadan alınmamıştır.
AI yalnızca öğrenme ve mantık oluşturma sürecinde destek amaçlı kullanılmıştır.

## ALGORITHM AND DATA STRUCTURE

Projede recursive algoritma yaklaşımı kullanılmıştır.

Signed integer değerleri yazdırılırken sayı 10’a bölünerek basamaklarına ayrılır ve soldan sağa doğru yazdırılır.

Unsigned integer değerleri aynı mantıkla negatif kontrolü olmadan yazdırılır.

Hexadecimal değerler yazdırılırken sayı 16’ya bölünür ve kalan değerler uygun hexadecimal karaktere dönüştürülür.

Pointer yazdırılırken adres değeri unsigned long tipine dönüştürülür ve hexadecimal olarak 0x öneki ile yazdırılır.

Projede temel C veri tipleri ve pointer yapısı kullanılmıştır.
Dinamik bellek kullanılmadan hafif ve verimli bir yapı sağlanmıştır.
Yazdırılan karakter sayısı size_t pointer üzerinden takip edilmiştir.