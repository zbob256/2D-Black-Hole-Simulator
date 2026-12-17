#pragma once

#include "physics.hpp"
#include <cmath>

struct BlackHole {
    float distance;
    float angle;
    long double mass;
    long double schwarzschildRadius;
    long double photonSphere;
    long double accretionDisk;
    long double outerAccretionDisk;
    bool visible;
    bool supermassive;
    long double solarMass;

    inline static const int concentricRings = 5;

    BlackHole(float distance, float angle, long double solarMass, bool visible) {
        this->distance = distance;
        this->angle = angle * (M_PI / 180);
        this->solarMass = solarMass;
        this->mass = solarMass * SOLAR_MASS;
        this->schwarzschildRadius = calculateSchwarzschildRadius(mass);
        this->photonSphere = schwarzschildRadius * 1.5L;
        this->accretionDisk = schwarzschildRadius * 3.L;
        this->outerAccretionDisk = caclulateOuterAccretionDisk(schwarzschildRadius, mass);
        this->visible = visible;
    }
};