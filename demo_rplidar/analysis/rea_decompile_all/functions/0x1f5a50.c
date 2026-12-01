// rea decompile_all
// name: FUN_001f5a50
// address: 0x1f5a50
// body: available
// range: 0x1f5a50-0x1f5b05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_001f5a50(uint *param_1)

{
  uint uVar1;
  undefined1 auStack_c [4];
  
  FUN_001e7b34(auStack_c,&DAT_004d5e5c);
  if (((((_DAT_004d5e74 & 0xfff) != 0) || ((_DAT_004d5e74 & 0xf8000000) != 0)) ||
      ((_DAT_004d5e74 & 0x1000000) != 0)) ||
     (((_DAT_004d5e74 & 0x2000000) != 0 || ((_DAT_004d5e74 & 0x4000000) != 0)))) {
    DAT_004d5e7c = _DAT_004d5e74;
    DAT_004d5e80 = CONCAT31(DAT_004d5e80._1_3_,(char)DAT_004d5e80 + '\x01');
    memset(&DAT_004d5e74,0,4);
  }
  uVar1 = DAT_004d5e80;
  *param_1 = DAT_004d5e7c;
  param_1[1] = uVar1;
  FUN_001e7b58(auStack_c);
  return param_1;
}

