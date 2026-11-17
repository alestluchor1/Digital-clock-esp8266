
<div align="center">

# 🕒 Digitální hodiny ESP8266

**Maturitní projekt | 2023**

Digitální hodiny s automatickou synchronizací času přes Wi-Fi a čtyřmi 7segmentovými LED displeji.

**Aleš Tlučhoř**  
VOŠ, SPŠ a JŠ Kutná Hora  
Elektrotechnika – automatizace

</div>

---

## 📖 O projektu

Cílem projektu bylo navrhnout a sestavit digitální hodiny řízené mikrokontrolérem **NodeMCU ESP8266**. Aktuální čas se získává prostřednictvím Wi-Fi pomocí protokolu NTP a zobrazuje se na čtyřech červených 7segmentových displejích.

Součástí projektu je vlastní elektrické schéma, návrh a výroba plošného spoje, programování mikrokontroléru a 3D návrh krabičky.

## ⚙️ Použité součástky

| Počet | Součástka |
|:---:|---|
| 1× | NodeMCU ESP8266 (ESP-12E) |
| 1× | RTC modul DS3231 se záložní baterií |
| 4× | Dekodér BCD 4543 |
| 4× | 7segmentový LED displej SA15-11SRWA |
| 28× | Rezistor 220 Ω |
| 1× | Rezistor 10 kΩ |
| 4× | Patice pro integrované obvody |

## 💡 Princip fungování

1. ESP8266 se připojí k Wi-Fi síti.
2. Pomocí NTP získá aktuální čas z internetového serveru.
3. Čas rozdělí na jednotlivé číslice hodin a minut.
4. Číslice převede do BCD kódu.
5. Dekodéry 4543 převedou BCD hodnoty na signály pro jednotlivé segmenty displejů.

## 🌐 Použité technologie

- **I2C** – dvouvodičová sériová sběrnice využívající signály SDA (data) a SCL (hodinový signál). V projektu slouží pro komunikaci s RTC modulem DS3231.
- **NTP (Network Time Protocol)** – protokol pro synchronizaci času přes internet. ESP8266 získává čas ze serveru `pool.ntp.org`.
- **Wi-Fi** – bezdrátové připojení mikrokontroléru k internetu.

## 💻 Program a knihovny

Program je napsán v jazyce **C++** v prostředí Arduino IDE.

Použité knihovny:

| Knihovna | Využití |
|---|---|
| `Wire.h` | Komunikace přes I2C. |
| `RTClib.h` | Práce s RTC modulem DS3231. |
| `ESP8266WiFi.h` | Připojení k Wi-Fi. |
| `NTPClient.h` | Získávání aktuálního času přes NTP. |
| `WiFiUdp.h` | UDP komunikace pro NTP. |

### Hlavní části programu

- **`setup()`** – nastavení výstupních pinů, inicializace RTC, připojení k Wi-Fi a spuštění NTP klienta.
- **`loop()`** – pravidelná aktualizace času a jeho zobrazování na displejích.
- **BCD převod** – rozdělení hodin a minut na čtyři samostatné číslice.
- **Řízení displejů** – pomocí pinů C0–C3 se odesílá BCD hodnota a signály LE1–LE4 vybírají příslušný displej.

## 🔧 Návrh a výroba

Elektrické schéma a plošný spoj byly navrženy v programu **KiCad**. DPS byla vyrobena fotocestou, vyvrtána a osazena součástkami.

Krabička byla navržena v programu Tinkercad a vyrobena pomocí 3D tisku.

## 📸 Fotogalerie

### Finální podoba hodin

<p align="center">
  <img src="images/hodiny.png" width="75%" alt="Finální digitální hodiny">
</p>

### Elektrické schéma a návrh DPS

<p align="center">
  <img src="images/schema_kicad.png" width="90%" alt="Elektrické schéma">
  <br><em>Elektrické schéma zapojení</em>
</p>

<p align="center">
  <img src="images/schema_kicad2.png" width="90%" alt="Návrh DPS">
  <br><em>Návrh plošného spoje</em>
</p>

<p align="center">
  <img src="images/schema_kicad3.png" width="90%" alt="Vodivé cesty DPS">
  <br><em>Rozložení vodivých cest</em>
</p>

<p align="center">
  <img src="images/schema_kicad4.png" width="90%" alt="3D návrh DPS">
  <br><em>3D náhled plošného spoje</em>
</p>

<p align="center">
  <img src="images/schema_kicad5.png" width="90%" alt="Rozmístění součástek">
  <br><em>Rozmístění součástek na DPS</em>
</p>

### Výroba a osazení

<p align="center">
  <img src="images/plosny_spoj.jpeg" width="90%" alt="Vyrobený plošný spoj">
  <br><em>Vyrobený plošný spoj</em>
</p>

<p align="center">
  <img src="images/osazeny_plosny_spoj.png" width="90%" alt="Osazený plošný spoj">
  <br><em>Osazená elektronika a displeje</em>
</p>

---

## 👨‍🎓 Autor

**Aleš Tlučhoř**

VOŠ, SPŠ a JŠ Kutná Hora  
Obor: Elektrotechnika – automatizace  
Rok: 2023

