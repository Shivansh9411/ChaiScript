#include <stdexcept>
#include <cstdlib>
// //////////////////////////////////////////////////////////
// sha3.cpp
// Copyright (c) 2014,2015 Stephan Brumme. All rights reserved.
// see http://create.stephan-brumme.com/disclaimer.html
//

#include "sha3.h"

// big endian architectures need #define __BYTE_ORDER __BIG_ENDIAN
#ifndef _MSC_VER
#include <endian.h>
#endif

/// same as reset()
SHA3::SHA3(Bits bits)
    : m_blockSize(200 - 2 * (bits / 8))
    , m_bits(bits) {
    __builtin_trap() /* STUB: not implemented */;
}

/// restart
void SHA3::reset() {
    __builtin_trap() /* STUB: not implemented */;
}

/// constants and local helper functions
namespace {
  const unsigned int Rounds = 24;
  const uint64_t XorMasks[Rounds]
      = {0x0000000000000001ULL, 0x0000000000008082ULL, 0x800000000000808aULL, 0x8000000080008000ULL, 0x000000000000808bULL, 0x0000000080000001ULL, 0x8000000080008081ULL, 0x8000000000008009ULL, 0x000000000000008aULL, 0x0000000000000088ULL, 0x0000000080008009ULL, 0x000000008000000aULL, 0x000000008000808bULL, 0x800000000000008bULL, 0x8000000000008089ULL, 0x8000000000008003ULL, 0x8000000000008002ULL, 0x8000000000000080ULL, 0x000000000000800aULL, 0x800000008000000aULL, 0x8000000080008081ULL, 0x8000000000008080ULL, 0x0000000080000001ULL, 0x8000000080008008ULL};

  /// rotate left and wrap around to the right
  inline uint64_t rotateLeft(uint64_t x, uint8_t numBits) {
    __builtin_trap() /* STUB: not implemented */;
}

  /// convert litte vs big endian
  inline uint64_t swap(uint64_t x) {
    __builtin_trap() /* STUB: not implemented */;
}

  /// return x % 5 for 0 <= x <= 9
  unsigned int mod5(unsigned int x) {
    __builtin_trap() /* STUB: not implemented */;
}
} // namespace

/// process a full block
void SHA3::processBlock(const void *data) {
    __builtin_trap() /* STUB: not implemented */;
}

/// add arbitrary number of bytes
void SHA3::add(const void *data, size_t numBytes) {
    __builtin_trap() /* STUB: not implemented */;
}

/// process everything left in the internal buffer
void SHA3::processBuffer() {
    __builtin_trap() /* STUB: not implemented */;
}

/// return latest hash as 16 hex characters
std::string SHA3::getHash() {
    __builtin_trap() /* STUB: not implemented */;
}

/// compute SHA3 of a memory block
std::string SHA3::operator()(const void *data, size_t numBytes) {
    __builtin_trap() /* STUB: not implemented */;
}

/// compute SHA3 of a string, excluding final zero
std::string SHA3::operator()(const std::string &text) {
    __builtin_trap() /* STUB: not implemented */;
}
