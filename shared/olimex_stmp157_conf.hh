#pragma once
#include "drivers/i2c_conf.hh"
#include "drivers/leds.hh"
#include "stm32mp1xx.h"

// Olimex STMP157-BASE-SOM-EXT
// - SoC: STM32MP157DAA1, HSE 24MHz (active oscillator, digital bypass)
// - DDR3L: 32-bit / 1GB (Samsung K4B4G1646E-BYMA0CV x2)
// - PMIC: AXP209 @ I2C addr 0x34. Olimex U-Boot does not drive STPMIC1 either,
//         relying on AXP209 default outputs (DCDC2 = 1.2V VDDCORE).
// - Console: UART4, PB2(RX) / PG11(TX), 115200 8N1 (per Olimex DTS)
// - User LED: PC0, active HIGH (green LED on SOM)
namespace Olimex_STMP157
{

using GreenLED = Led<GPIO::C, PinNum::_0, LedActive::High>;

// Aliases for compatibility with mp1-boot main.cc, which uses OrangeLED.
using OrangeLED = GreenLED;
using RedLED = GreenLED;
using BlueLED = GreenLED;
using RedLED2 = GreenLED;
using GreenLED2 = GreenLED;

constexpr uint32_t ConsoleUART = UART4_BASE;
constexpr PinConf UartRX{GPIO::B, PinNum::_2, PinAF::AF_8};
constexpr PinConf UartTX{GPIO::G, PinNum::_11, PinAF::AF_6};

namespace PMIC
{
constexpr bool HasSTPMIC = false;
constexpr I2C_Config I2C_config{};
} // namespace PMIC

namespace USBC_Interface
{
constexpr bool HasSTUSB1600 = false;
constexpr I2C_Config I2C_config{};
} // namespace USBC_Interface

constexpr uint32_t HSE_Clock_Hz = 24000000;
constexpr uint32_t MPU_MHz = 650;
constexpr bool HSE_BypassDigital = true;

} // namespace Olimex_STMP157
