#pragma once
#pragma GCC system_header

// Workaround for GCC 13+ libstdc++: hosted-only headers (e.g. <cmath>,
// <random>, <functional>) are now guarded by bits/requires_hosted.h, which
// hard-errors when __STDC_HOSTED__ == 0. The arm-none-eabi toolchain defaults
// to freestanding, so we lie to libstdc++ here while keeping -ffreestanding
// for the actual code-generation behaviour (e.g. allowing void main()).
#undef __STDC_HOSTED__
#define __STDC_HOSTED__ 1
