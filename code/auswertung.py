# auswertung.py - Messdaten einlesen und Mittelwert bilden
import csv

def mittelwert(dateiname, spalte):
    werte = []
    with open(dateiname, newline="") as f:
        for zeile in csv.DictReader(f, delimiter=";"):
            werte.append(float(zeile[spalte]))
    return sum(werte) / len(werte)

if __name__ == "__main__":
    print(mittelwert("messung.csv", "position"))
