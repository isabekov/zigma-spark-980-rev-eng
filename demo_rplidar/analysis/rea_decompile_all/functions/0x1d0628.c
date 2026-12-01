// rea decompile_all
// name: FUN_001d0628
// address: 0x1d0628
// body: available
// range: 0x1d0628-0x1d069b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0628(float *param_1,undefined2 param_2)

{
  float fVar1;
  undefined1 auStack_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_001f4d90(auStack_14);
  fVar1 = (float)FUN_001d0570(local_c);
  DAT_004d1a6c = fVar1 + param_1[1];
  fVar1 = (float)FUN_001d0570(local_10);
  DAT_004d1a68 = fVar1 + *param_1;
  DAT_004d1a70 = param_2;
  FUN_001d5b56(0x1d059d,0,1);
  return;
}

