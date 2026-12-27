#pragma once

// Modern replacement for the old macro typedefs:
//   u08  -> std::uint8_t (<cstdint>)
//   MY_PI / TWO_PI -> std::numbers::pi (<numbers>)
#include <cstdint>
#include <numbers>

#define MY_PI std::numbers::pi
#define TWO_PI 2.0 * std::numbers::pi

using u08 = std::uint8_t;
