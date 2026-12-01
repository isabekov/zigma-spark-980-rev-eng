// rea decompile_all
// name: FUN_001c8b28
// address: 0x1c8b28
// body: available
// range: 0x1c8b28-0x1c8b43 inclusive
// range: 0x1c8b98-0x1c8c25 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c8b28(int param_1)

{
  undefined4 local_c;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    if (param_1 - 2U < 2) {
      FUN_001cf8d0(8);
    }
    if (param_1 - 5U < 2) {
      FUN_001cf8d0(4);
    }
    local_c = 9;
    break;
  default:
    local_c = 1;
    break;
  case 9:
    FUN_001cf8d0(0x10);
    local_c = 8;
    break;
  case 10:
    local_c = 10;
    break;
  case 0xb:
    local_c = 0xb;
    break;
  case 0xc:
    local_c = 0xc;
    break;
  case 0xe:
    local_c = 0xe;
    break;
  case 0xf:
    local_c = 0x11;
    break;
  case 0x11:
    local_c = 0x12;
    break;
  case 0x12:
    local_c = 0x16;
    break;
  case 0x13:
    local_c = 0x17;
    break;
  case 0x14:
    local_c = 0x15;
  }
  return local_c;
}

