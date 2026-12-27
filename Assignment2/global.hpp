#pragma once

// This header used to define MY_PI / TWO_PI macros. Use <numbers> instead:
//   std::numbers::pi, 2.0 * std::numbers::pi

#include <numbers>

#define MY_PI std::numbers::pi
#define TWO_PI 2.0 * std::numbers::pi