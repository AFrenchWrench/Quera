# https://quera.org/problemset/44080

n, x = map(int, input().split())
prices = list(map(int, input().split()))
prices.sort()

curr_max = 1

for i in range(2, n + 1):
    if prices[i - 1] + prices[i - 2] > x:
        break
    curr_max = i

print(curr_max)
