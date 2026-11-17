
# 🕒 Digitální hodiny s ESP8266

Maturitní projekt zaměřený na návrh a výrobu digitálních hodin s využitím mikrokontroléru **NodeMCU ESP8266**, Wi-Fi připojení a čtyř velkých 7segmentových LED displejů.

<p align="center">
  <img src="images/hodiny.png" alt="Finální podoba digitálních hodin" width="600">
</p>

<p align="center">
  <strong>Maturitní projekt 2023</strong><br>
  VOŠ, SPŠ a JŠ Kutná Hora
</p>

---

## 📖 O projektu

Cílem projektu bylo navrhnout a sestavit funkční digitální hodiny, které získávají aktuální čas z internetu pomocí protokolu NTP a použití RTC DS3231.

Hodiny jsou řízeny vývojovou deskou **NodeMCU ESP8266**, která se připojuje k Wi-Fi síti. Čas je zobrazován na čtyřech červených 7segmentových LED displejích se společnou anodou.

Součástí projektu bylo také vytvoření elektrického schématu, návrh a výroba plošného spoje (DPS), naprogramování mikrokontroléru a návrh vlastní krabičky pro 3D tisk.

## ⚙️ Použité součástky

| Počet | Součástka |
|:---:|---|
| 1× | NodeMCU ESP8266 (ESP-12E) |
| 1× | RTC modul DS3231 se záložní baterií |
| 4× | Dekodér BCD na 7segmentový kód 4543 |
| 4× | 7segmentový LED displej SA15-11SRWA, společná anoda |
| 28× | Rezistor 220 Ω |
| 1× | Rezistor 10 kΩ |
| 4× | Patice pro integrované obvody |
| 1× | Vlastní plošný spoj |
| 1× | 3D tištěná krabička |

## 🧠 Princip fungování

1. ESP8266 se připojí k Wi-Fi síti.
2. Pomocí NTP získá aktuální čas ze serveru `pool.ntp.org`.
3. Program rozdělí čas na jednotlivé číslice hodin a minut.
4. Jednotlivé číslice převede do BCD kódu.
5. Dekodéry 4543 převedou BCD kód na signály pro jednotlivé segmenty displejů.
6. Na displejích se zobrazí aktuální čas ve formátu HH:MM.

## 🌐 Použité technologie a protokoly

### I2C – Inter-Integrated Circuit

I2C je sériová komunikační sběrnice určená pro komunikaci mezi mikrokontrolérem a periferními zařízeními.

Pro přenos dat využívá pouze dva signální vodiče:

- **SDA** – přenos dat.
- **SCL** – hodinový signál.

ESP8266 vystupuje v roli hlavního zařízení (Master) a RTC DS3231 jako podřízené zařízení (Slave). Kromě signálních vodičů je potřeba také napájení a GND.

### NTP – Network Time Protocol

NTP je síťový protokol, který slouží k synchronizaci času zařízení prostřednictvím internetu.

ESP8266 se připojí k Wi-Fi a prostřednictvím NTP klienta získává aktuální čas z internetového časového serveru. V projektu je využit server `pool.ntp.org`.

## 💻 Programové vybavení

Program je vytvořen v jazyce C++ pro prostředí **Arduino IDE**.

Použité knihovny:

- `Wire.h` – komunikace po I2C.
- `RTClib.h` – komunikace s RTC modulem DS3231.
- `ESP8266WiFi.h` – připojení k Wi-Fi.
- `NTPClient.h` – získávání času pomocí NTP.
- `WiFiUdp.h` – UDP komunikace.

### Nahrání programu

1. Otevři soubor `Program_Hodiny/Program_Hodiny.ino` v Arduino IDE.
2. Nainstaluj podporu desek ESP8266 a potřebné knihovny.
3. Uprav název a heslo Wi-Fi v proměnných `ssid` a `password`.
4. Vyber desku NodeMCU 1.0 (ESP-12E Module).
5. Připoj ESP8266 přes USB a nahraj program.

## 🔧 Návrh a výroba

Elektrické schéma a návrh plošného spoje byly vytvořeny v programu **KiCad**.

Plošný spoj byl vyroben fotocestou, následně vyvrtán a osazen jednotlivými součástkami.

Pro výsledné zařízení byla v programu **Tinkercad** navržena vlastní krabička, která byla následně vyrobena pomocí 3D tisku.

### Schéma a návrh DPS v KiCadu

<details>
<summary>📐 Zobrazit schéma a návrhy plošného spoje</summary>

**Elektrické schéma zapojení**

<p align="center">
  <img src="images/schema_kicad.png" alt="Schéma zapojení v KiCadu" width="850">
</p>

**Návrh plošného spoje**

<p align="center">
  <img src="images/schema_kicad2.png" alt="Návrh DPS v KiCadu" width="850">
</p>

**Vrstvy a vodivé spoje**

<p align="center">
  <img src="images/schema_kicad3.png" alt="Návrh vodivých cest DPS" width="850">
</p>

**3D návrh plošného spoje**

<p align="center">
  <img src="images/schema_kicad4.png" alt="3D návrh DPS v KiCadu" width="850">
</p>

**Osazení součástek – návrh**

<p align="center">
  <img src="images/schema_kicad5.png" alt="Rozmístění součástek na DPS" width="850">
</p>

</details>

### Výroba plošného spoje

<p align="center">
  <img src="images/plosny_spoj.jpeg" alt="Vyrobený plošný spoj" width="550">
</p>

### Osazená elektronika

<p align="center">
  <img src="images/osazeny_plosny_spoj.png" alt="Osazený plošný spoj s displeji a ESP8266" width="850">
</p>

## 🏁 Výsledek projektu

Výsledkem je vlastní sestavené zařízení se čtyřmi velkými červenými 7segmentovými displeji, řídicí deskou ESP8266 a bezdrátovým získáváním času.

Projekt propojuje znalosti z oblasti elektroniky, číslicové techniky, programování mikrokontrolérů, návrhu plošných spojů a 3D modelování.

---

## 👨‍🎓 Autor

**Aleš Tlučhoř**

- **Škola:** VOŠ, SPŠ a JŠ Kutná Hora
- **Obor:** Elektrotechnika – automatizace
- **Rok:** 2023

---
