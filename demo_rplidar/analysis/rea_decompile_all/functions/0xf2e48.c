// rea decompile_all
// name: FUN_000f2e48
// address: 0xf2e48
// body: available
// range: 0x18f40-0x18f41 inclusive
// range: 0xf2e48-0xf2e6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000f2e48(int param_1)

{
  char *__format;
  undefined4 uVar1;
  
  if ((param_1 + 1U & 0xfffffffd) == 0) {
    uVar1 = 2;
    __format = "Serialization version number (%d) matched, starting the service.";
    *(undefined4 *)(DAT_004a5d3c + 0xf4) = 2;
  }
  else {
    uVar1 = 1;
    __format = "Serialization version mismatch (%d versus %d), the service is not started.";
  }
  printf(__format,param_1,uVar1);
  return;
}

