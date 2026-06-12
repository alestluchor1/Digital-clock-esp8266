# 🕒 Digital-clock-esp8266

Maturitní projekt **digitální hodiny s modulem ESP8266**, vytvořený na **VOŠ, SPŠ a JŠ Kutná Hora**.

Cílem bylo vytvořit funkční digitální hodiny, které zobrazují přesný čas na čtyřech 7segmentových LED displejích pomocí ESP8266.
Během práce bylo realizováno návrh zapojení v KiCad, vyrobení plošného spoje, osazení plošného spoje, naprogramování ESP8266, návrh krabičky jako 3D model v TinkerCad.

---

## 📌 O projektu

Digitální hodiny jsou řízené vývojovou deskou **NodeMCU ESP8266**, která umožňuje připojení k Wi-Fi. Čas je získáván pomocí internetového protokolu **NTP** a zároveň je ukládán do RTC modulu **DS3231**, aby hodiny mohly fungovat i bez připojení k internetu.

Zobrazování času je řešeno pomocí čtyř 7segmentových LED displejů se společnou anodou. Pro řízení displejů jsou použity dekodéry **4543**, které převádějí BCD kód na signály pro jednotlivé segmenty displeje.

---

## 🎓 Škola

Projekt vznikl jako maturitní práce na škole:

**VOŠ, SPŠ a JŠ Kutná Hora**
🌐 https://www.voskh.cz/

---

## 👤 Autor

**Aleš Tlučhoř**

---

## ⚙️ Použité součástky

* **NodeMCU ESP8266**
* **RTC modul DS3231**
* **dekodéry 4543**
* **4× 7segmentový LED displej se společnou anodou**
* rezistory pro omezení proudu segmentů
* patice pro integrované obvody
* plošný spoj navržený v KiCadu
* 3D tištěná krabička

---

## 🧠 Princip funkce

1. Po zapnutí se ESP8266 připojí k Wi-Fi.
2. Pomocí NTP získá aktuální čas z internetu.
3. Čas se uloží do RTC modulu DS3231.
4. Pokud není dostupná Wi-Fi, čas se čte z RTC modulu.
5. ESP8266 rozdělí čas na jednotlivé číslice.
6. Číslice jsou posílány v BCD kódu do dekodérů 4543.
7. Dekodéry ovládají jednotlivé 7segmentové LED displeje.

---

## 🖼️ Schémata a návrh DPS

### 📘 Schéma zapojení z KiCadu

![Schéma zapojení](docs/images/schema-zapojeni.png)

---

### 🧩 Návrh plošného spoje v KiCadu

![Návrh plošného spoje](docs/images/navrh-dps.png)

---

### 🟩 3D zobrazení plošného spoje

![3D zobrazení DPS](docs/images/3d-dps.png)

---

### 🔧 Osazený plošný spoj

![Osazený plošný spoj](docs/images/osazeny-plosny-spoj.png)

---

## 💻

Použité knihovny:

```cpp
#include <Wire.h>
#include <RTClib.h>
#include <ESP8266WiFi.h>
#include <NTPClient.h>
#include <WiFiUdp.h>
```
## 🛠️ Hardware

Návrh schématu a plošného spoje byl vytvořen v programu **KiCad**.

Repozitář obsahuje:

* schéma zapojení,
* návrh DPS,
* 3D náhled plošného spoje,
* KiCad projektové soubory,
---

## 📦 3D model krabičky

Pro digitální hodiny byla navržena krabička pro 3D tisk. Krabička obsahuje otvor pro čtyři 7segmentové displeje a otvor pro USB konektor modulu ESP8266.

Model byl vytvořen v prostředí **TinkerCad**.

---

## 🚀 Jak projekt spustit

1. Otevři projekt v **Arduino IDE**.
2. Doinstaluj podporu pro desku **ESP8266**.
3. Nainstaluj potřebné knihovny.
4. Uprav název a heslo Wi-Fi.
5. Nahraj program do desky **NodeMCU ESP8266**.
6. Připoj desku k plošnému spoji.
7. Po zapnutí se hodiny připojí k Wi-Fi a synchronizují čas.

---

## 🧾 Dokumentace

Součástí repozitáře je také kompletní dokumentace maturitní práce:

📄 `docs/Dokumentace_Hodiny_Tluchor_Ales.pdf`

Dokumentace obsahuje popis výběru součástek, návrhu schématu, návrhu DPS, výroby plošného spoje, principu I2C sběrnice, NTP synchronizace, softwaru a 3D tisku.

---

## ✅ Výsledek

Výsledkem projektu jsou funkční digitální hodiny s ESP8266, které zobrazují aktuální čas na čtyřech 7segmentových displejích. Čas je synchronizován přes internet pomocí NTP a zároveň uložen v RTC modulu DS3231.

Projekt propojuje oblasti elektroniky, návrhu plošných spojů, programování mikrokontrolérů a 3D modelování.

---

## 📸 Ukázky projektu

### Finální provedení hodin

![Finální hodiny](docs/images/finalni-hodiny.png)

---

## 📜 Licence

Tento projekt slouží především jako školní maturitní práce a ukázka vlastního elektronického projektu.

---

## ⭐ Poznámka

Projekt byl vytvořen jako maturitní práce na **VOŠ, SPŠ a JŠ Kutná Hora**.

Autor: **Aleš Tlučhoř**
