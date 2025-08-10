def read_poly():
    n = int(input("Enter number of terms: "))
    poly = {}
    for _ in range(n):
        coeff, exp = map(int, input().split())
        poly[exp] = poly.get(exp, 0) + coeff
    return poly

a = read_poly()
b = read_poly()

result = {}

for e1 in a:
    for e2 in b:
        exp = e1 + e2
        coeff = a[e1] * b[e2]
        result[exp] = result.get(exp, 0) + coeff

for exp in sorted(result.keys(), reverse=True):
    coeff = result[exp]
    if coeff != 0:
        print(f"{coeff}x^{exp}", end=' + ' if exp != min(result) else '\n')
