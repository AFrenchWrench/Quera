# link https://quera.org/problemset/2596

from math import lcm

N = 1000

q = int(input())
divisors = list(map(int, input().split()))

print(N // lcm(*divisors))
