# link https://quera.org/problemset/178600

sick1 = int(input())
death1 = int(input())
sick2 = int(input())
death2 = int(input())

cured1 = sick1 - death1
cured2 = sick2 - death2

if cured1 > cured2:
    print("Shekarestan")
elif cured1 < cured2:
    print("Namakestan")
else:
    print("Equal")
