#pragma once

#include <cmath>

constexpr long double G = 6.67430e-11;
constexpr long double C = 299792458.L;
constexpr long double SOLAR_MASS = 1.98847e30;
constexpr long double ACCRETION_DISK_CUTOFF = 20.0L;

inline long double calculateSchwarzschildRadius(long double m) {
    long double meters = (2.L * G * m) / (C * C);
    return meters / 1000.L;
}

inline long double caclulateOuterAccretionDisk(long double r_s, long double m) {
    return ACCRETION_DISK_CUTOFF * r_s * pow(m / (1e8L * SOLAR_MASS), -2.0L / 9.0L);
}