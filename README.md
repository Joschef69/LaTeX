# LaTeX-Praesentation: Code, Abbildungen und Tabellen einbinden, Minipages

Gruppe Lindner, Handler, Schober - 5BHETs, Praesentation am 16.12.

## Dateien

```
main.tex                  Hauptdatei (report, a4paper, twoside, 12pt)
praeambel.tex             alle Pakete und Einstellungen, kommentiert
kapitel/abbildungen.tex   Kapitel 1: Bilder einbinden, Platzierung, Teilbilder
kapitel/tabellen.tex      Kapitel 2: tabular, booktabs, multirow, longtable
kapitel/code.tex          Kapitel 3: listings, lstinputlisting, Optionen
kapitel/minipages.tex     Kapitel 4: Text/Bild/Code/Tabelle nebeneinander
bilder/*.png              drei Beispielbilder
code/regelung.c           C-Beispiel, wird mit lstinputlisting eingebunden
code/auswertung.py        Python-Beispiel, nur Zeilen 4-10 eingebunden
```

## Kompilieren

Overleaf: Ordner als ZIP hochladen, `main.tex` als Hauptdatei setzen, Compiler
pdfLaTeX. Fertig.

Lokal (VS Code mit LaTeX Workshop oder Terminal):

```
pdflatex main.tex
pdflatex main.tex
```

`pdflatex` uebersetzt die .tex-Dateien in ein PDF. Der zweite Durchlauf ist
noetig, weil beim ersten Lauf die Nummern erst in die Hilfsdateien (.aux, .toc,
.lof, .lot, .lol) geschrieben werden. Ohne zweiten Lauf stehen im Dokument
Fragezeichen statt der Verweisnummern und die Verzeichnisse bleiben leer.

Falls babel meldet `Unknown option 'ngerman'`, fehlt das deutsche Sprachpaket.
Unter Debian/Ubuntu: `sudo apt install texlive-lang-german` (installiert die
deutschen Trennmuster und Bezeichnungen). Unter Windows mit MiKTeX wird das
Paket beim Kompilieren automatisch nachinstalliert.

## Vorschlag fuer die Aufteilung (Zielzeit 5-8 Minuten)

| Zeit     | Thema                                   | Wer |
|----------|-----------------------------------------|-----|
| 0:00-0:30| Einstieg, Aufbau des Beispieldokuments  | 1   |
| 0:30-2:30| Abbildungen (Kapitel 1)                 | 1   |
| 2:30-4:30| Tabellen (Kapitel 2)                    | 2   |
| 4:30-6:30| Quellcode (Kapitel 3)                   | 3   |
| 6:30-7:30| Minipages (Kapitel 4), alle vier Varianten | alle drei, je eine |
| 7:30-8:00| Stolperfallen und Zusammenfassung       | 1   |

Blick in den Code ist verpflichtend: immer PDF und Quelltext nebeneinander
zeigen (in Overleaf oder VS Code getrennte Fenster).

## Die Punkte, die in der Praesentation sicher vorkommen muessen

1. Gleitobjekt (`figure`, `table`) ist die Verpackung, `includegraphics` bzw.
   `tabular` der Inhalt.
2. `\label` steht immer NACH `\caption`, sonst zeigt der Verweis auf die
   falsche Nummer. Das ist der haeufigste Fehler.
3. Beschriftung bei Abbildungen unten, bei Tabellen oben.
4. Verweise mit `\cref` statt mit haendisch getippten Nummern. Nummerierung
   bleibt dann auch nach dem Umstellen von Kapiteln korrekt.
5. Einheitliche Praefixe bei Labels: `abb:`, `tab:`, `lst:`, `kap:`.
6. `\lstinputlisting` statt Code kopieren: der Code bleibt in der echten
   Quelldatei und ist in der Arbeit immer aktuell.
7. Minipage: Summe der Breiten unter `\textwidth` halten und keine Leerzeile
   zwischen den Minipages.
8. Zweimal kompilieren.

## Abgabe

Code an die Gliederungsgruppe (Kohlbacher, Wimmer, Stuphan) bis Freitag 11.12.
Fuer das Zusammenfuegen brauchen sie:

- `praeambel.tex` (unsere Pakete und die listings-Konfiguration)
- die vier Kapiteldateien aus `kapitel/`
- die Ordner `bilder/` und `code/`

Hinweis an sie: Die Praeambel enthaelt `\graphicspath{{bilder/}}`. Liegt der
Bilderordner im Gesamtdokument woanders, muss nur diese eine Zeile angepasst
werden.
