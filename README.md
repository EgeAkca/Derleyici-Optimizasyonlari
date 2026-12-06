# Derleyici Optimizasyonları

## Proje Hakkında

Bu projede C dilinde yazdığım bir programı iki farklı optimizasyon seviyesiyle derleyip aralarındaki farkları inceledim.

Program, 0'dan 100'e kadar olan sayıların toplamını hesaplıyor. Aynı kodu önce -O0, sonra -O2 ile derledim.

## Kullandığım Araçlar

- C dili
- GCC
- objdump
- Visual Studio Code

## Yaptığım İşlemler

1. C dilinde toplama işlemi yapan bir program yazdım.
2. Programı -O0 ile derledim.
3. Aynı programı -O2 ile tekrar derledim.
4. Oluşan dosyaların boyutlarını karşılaştırdım.
5. objdump kullanarak makine kodlarını inceledim.

## Sonuçlar

| Özellik         |         -O0 |         -O2 |
| --------------- | ----------: | ----------: |
| Program çıktısı |        5050 |        5050 |
| Dosya boyutu    | 136002 byte | 136038 byte |
| Döngü           |         Var | Kaldırılmış |

## Değerlendirme

İki program da aynı sonucu verdi. Ancak makine kodlarını incelediğimde -O0 seçeneğinde toplama işleminin döngüyle yapıldığını, -O2 seçeneğinde ise derleyicinin döngüyü kaldırıp sonucu doğrudan kullandığını gördüm.

Ayrıca -O2 ile derlenen dosyanın boyutu biraz daha büyük çıktı. Bu deney sayesinde optimizasyonun her zaman dosya boyutunu küçültmediğini ve derleyicinin kod üzerinde farklı değişiklikler yapabildiğini gördüm.
