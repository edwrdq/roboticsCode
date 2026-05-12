#include "robot/utils.hpp"
#include <cmath>

double degToRad(double degrees) {
  return degrees * M_PI / 180.0;
}

double radToDeg(double radians) {
  return radians * 180.0 / M_PI;
}

double clamp(double value, double min, double max) {
  if (value < min) return min;
  if (value > max) return max;
  return value;
}

double inchesToTicks(double inches, double wheelDiameterIn) {
  const double circumference = wheelDiameterIn * M_PI;
  return (inches / circumference) * 36000.0; // V5 rotation sensor centidegrees
}

double ticksToInches(double ticks, double wheelDiameterIn) {
  const double circumference = wheelDiameterIn * M_PI;
  return (ticks / 36000.0) * circumference;
}

double angleWrapDeg(double angle) {
  while (angle > 180.0) angle -= 360.0;
  while (angle <= -180.0) angle += 360.0;
  return angle;
}