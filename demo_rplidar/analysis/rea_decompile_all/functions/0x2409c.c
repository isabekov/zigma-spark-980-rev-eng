// rea decompile_all
// name: FUN_0002409c
// address: 0x2409c
// body: available
// range: 0x2409c-0x241af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0002409c(char param_1)

{
  int iVar1;
  bool local_9;
  
  iVar1 = FUN_00023fb4(*(undefined1 *)(DAT_00474d84 + 0x12),*(undefined1 *)(DAT_00474d84 + 10));
  local_9 = iVar1 != 0 && param_1 == '\x02';
  iVar1 = FUN_00023fb4(*(undefined1 *)(DAT_00474d84 + 0x12),*(undefined1 *)(DAT_00474d84 + 9));
  if (iVar1 != 0) {
    if ((local_9) || (param_1 == '\x01')) {
      local_9 = true;
    }
    else {
      local_9 = false;
    }
  }
  iVar1 = FUN_00023fb4(*(undefined1 *)(DAT_00474d84 + 0x12),*(undefined1 *)(DAT_00474d84 + 8));
  if (iVar1 != 0) {
    if ((local_9 == false) && (param_1 != '\0')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  iVar1 = FUN_00023fb4(*(undefined1 *)(DAT_00474d84 + 0x12),
                       *(byte *)(DAT_00474d84 + 10) | *(byte *)(DAT_00474d84 + 9));
  if (iVar1 != 0) {
    if ((local_9 == false) && (param_1 != '\x04')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  iVar1 = FUN_00023fb4(*(undefined1 *)(DAT_00474d84 + 0x12),*(undefined1 *)(DAT_00474d84 + 0xb));
  if (iVar1 != 0) {
    if ((local_9 == false) && (param_1 != '\x04')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  return local_9;
}

