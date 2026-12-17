"""python reorganiser.py data.csv data_reorganise.csv"""
import sys
from collections import Counter

def main(entree, sortie):
    entete = None
    lignes = []
    with open(entree) as f:
        for ligne in f:
            champs = ligne.split()
            if not champs:
                continue
            if champs[0] == "x":
                entete = champs
                continue
            lignes.append(champs)

    if entete is None:
        sys.exit("Erreur : en-tête 'x y z r g b t' introuvable.")

    def bloc(l):
        return tuple(float(v) for v in l[:3])

    def tic(l):
        return int(l[entete.index("t")])

    blocs = {bloc(l) for l in lignes}
    par_tic = Counter(tic(l) for l in lignes)
    uniques = {(tic(l), bloc(l)) for l in lignes}
    if len(uniques) != len(lignes) or any(n != len(blocs) for n in par_tic.values()):
        sys.exit("Erreur : des lignes sont manquantes ou en double pour certains tics.")

    lignes.sort(key=lambda l: (tic(l), bloc(l)))

    with open(sortie, "w") as f:
        for l in [entete] + lignes:
            f.write(" ".join(l) + "\n")

    print(f"{len(blocs)} blocs, {len(par_tic)} tics -> {sortie}")

if __name__ == "__main__":
    if len(sys.argv) != 3:
        sys.exit(__doc__)
    main(sys.argv[1], sys.argv[2])
