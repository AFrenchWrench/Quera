# link https://quera.org/problemset/6192

a, b, c, d, e, f = map(int, input().split())

min_a_b = min(a, b)
max_a_b = max(a, b)

if min(d, e, f) <= min_a_b and min(max(d, e), max(d, f), max(e, f)) <= max_a_b:
    print("zende mimuni")
else:
    print("dari mimiri")
