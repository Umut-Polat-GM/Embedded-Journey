# Embedded-Journey

Elektrik-elektronik mühendisliği ve yazılım geliştirme geçmişiyle **gömülü sistemlere** geçiş sürecim.
Hedefim **bağlantılı enerji sistemleri**: EV şarj (OCPP), akıllı enerji ölçümü, IoT.

Bu repo öğrenirken yazdığım kodları, alıştırmaları ve projeleri içerir.

## Yol haritası

| Faz | Konu | Durum |
|---|---|---|
| 0 | İlk 30 gün: ortam, C, ilk MCU ve MQTT denemeleri | 🟡 Devam ediyor |
| 1 | C dili, elektronik tazeleme, Linux | ⚪ |
| 2 | STM32 / ESP32 firmware, FreeRTOS, Modbus, CAN | ⚪ |
| 3 | Embedded Linux, OCPP, EVerest | ⚪ |
| 4 | KiCad ile PCB tasarımı | ⚪ |
| 5 | Portföy projesi: akıllı enerji ölçer | ⚪ |

## Klasörler

| Klasör | İçerik |
|---|---|
| [`00-c-temelleri`](00-c-temelleri) | C alıştırmaları (bilgisayarda çalışır) |

## Derleme

Her alıştırma klasöründe bir `Makefile` var:

```bash
cd 00-c-temelleri/01-merhaba-bitler
make        # derle
make run    # derle ve çalıştır
make clean  # temizle
```

Ortam: Ubuntu (WSL2), gcc, make.
