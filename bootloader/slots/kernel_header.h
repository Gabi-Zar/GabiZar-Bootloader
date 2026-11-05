#ifndef BOOTLOADER_SLOTS_KERNEL_HEADER_H
#define BOOTLOADER_SLOTS_KERNEL_HEADER_H

#include <stdint.h>
#include <bootloader/utility.h>

namespace Bootloader {

class KernelHeader {
public:
  const char * version() const;
  const char * patchLevel() const;
  const bool isValid() const;
  const bool isSalty() const;
  const bool isAboveVersion16() const;

  const uint32_t* stackPointer() const;
  const void(*startPointer() const)();

private:
  KernelHeader();
  constexpr static uint32_t Magic = 0xDEC00DF0;
  constexpr static uint32_t SaltyMagic = 0x59544C53;
  const uint32_t m_unknown;
  const uint32_t m_signature;
  const uint32_t m_header;
  const char m_version[8];
  const char m_patchLevel[8];
  const uint32_t m_footer;
  const uint32_t* m_stackPointer;
  const void(*m_startPointer)();
  const uint8_t m_reserved[0x200 - 0x28];
  const uint32_t m_saltyHeader;
  const uint32_t m_saltyFooter;
};

}

#endif
