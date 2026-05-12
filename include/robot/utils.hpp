#pragma once

double degToRad(double degrees);
double radToDeg(double radians);
double clamp(double value, double min, double max);
double inchesToTicks(double inches, double wheelDiameterIn);
double ticksToInches(double ticks, double wheelDiameterIn);
double angleWrapDeg(double angle);