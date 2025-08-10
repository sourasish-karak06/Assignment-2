def read_poly():
    n = int(input("Enter number of terms: "))
    poly = {}
    for _ in range(n):
        coeff, exp = map(int, input().split())
        poly[exp] = poly.get(exp, 0) + coeff
    return poly

a = read_poly()
b = read_poly()

for exp in b:
    a[exp] = a.get(exp, 0) + b[exp]

for exp in sorted(a.keys(), reverse=True):
    coeff = a[exp]
    if coeff != 0:
        print(f"{coeff}x^{exp}", end=' + ' if exp != min(a) else '\n')
