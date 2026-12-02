import sys
import math
from collections import Counter

numbers = [int(line.strip()) for line in sys.stdin]
num_freq_pairs = sorted(Counter(numbers).items(), key=lambda x: x[1])
top3 = [number[0] for number in num_freq_pairs[-1:-4:-1]]
bottom3 = [number[0] for number in num_freq_pairs[:3]]
top_prod = math.prod(top3)
bottom_prod = math.prod(bottom3)
print(f"Top 3 product: {top_prod}")
print(f"Bottom 3 product: {bottom_prod}")
