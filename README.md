# Projekt Hotel

Arina Maslovata · B-MPM · OOP · 2026/2027

Projekt je rezervačný systém pre hotel v C++ a Qt.

## Použitie ChatGPT

ChatGPT som použila pri návrhu rozhrania, výbere farieb, písaní štýlov QSS a tvorbe testovacích údajov pre súbor `pouzivatelia.txt`.

ChatGPT som sa tiež spýtala, ako môže program otvoriť súbor `pouzivatelia.txt` na inom počítači bez ručného zadávania cesty. ChatGPT mi odporučil použiť CMake, ktorý pri zostavení projektu automaticky určí cestu k priečinku so súborom.

## Súbor `pouzivatelia.txt`

Každý riadok patrí jednému používateľovi. Údaje oddeľuje bodkočiarka (`;`).

Riadok sa začína typom používateľa, prihlasovacím menom a heslom. Potom nasledujú ďalšie údaje podľa typu používateľa.

- `osoba` – meno, priezvisko a fakturačná adresa hosťa.
- `firma` – rovnaké údaje ako pri osobe, potom názov firmy a údaj o DPH. Platiteľ DPH má hodnotu `1`, neplatiteľ `0`.
- `zamestnanec` – pracovná pozícia (`recepcny` alebo `administrator`).
