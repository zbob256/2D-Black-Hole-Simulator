import matplotlib.pyplot as plt
import numpy as np
from constants import *

OFFSET_LABEL = 50

def calculate_r_s(kg):
    return (2 * G * kg) / C**2

def plot_black_hole(black_hole):
    plt.scatter(black_hole_masses_kg[black_hole], calculate_r_s(black_hole_masses_kg[black_hole]), color="red")
    plt.text(25 + OFFSET_LABEL, calculate_r_s(black_hole_masses_kg[black_hole]), black_hole)


x = np.linspace(0, 1.3 * calculate_r_s(10**41), 400)
y = calculate_r_s(x)

plt.plot(x, y)
plt.title("Schwarzschild Radius")

plot_black_hole("Sagittarius A*")
plot_black_hole("TON 618")

plt.show()