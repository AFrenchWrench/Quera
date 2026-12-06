# https://quera.org/problemset/6375

a, b, c = sorted(map(int, input().split()))

if a == c:
    print(0)
elif 2 * b == a + c:
    print(1)
else:
    print(2)
