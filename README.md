# C ile Güvenli Şifre Üretici

C dili ile yazılmış, kullanıcının belirlediği uzunlukta rastgele şifre üreten basit bir konsol uygulaması.

## Özellikler

- 8 ile 20 karakter arasında şifre uzunluğu belirleme
- Büyük harf, küçük harf, rakam ve özel karakterlerden (`.`, `!`, `?`, `#`) oluşan karakter havuzu
- Geçersiz uzunluk girişi kontrolü
- Windows konsolunda Türkçe karakter (UTF-8) desteği

## Derleme ve Çalıştırma

Proje `<windows.h>` kütüphanesini kullandığı için Windows ortamında derlenmelidir (ör. MinGW / GCC):

```bash
gcc main.c -o main.exe
./main.exe
```

## Örnek Kullanım

```text
Güvenli Şifre Oluşturucuya Hoş Geldiniz!
Şifrenizin Hangi uzunlukta olacağını yazınız, en az 8 en fazla 20 karakter:
12
K9#mP2!xQ7.a
```
