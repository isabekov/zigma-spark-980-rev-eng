// rea decompile_all
// name: FUN_003bd664
// address: 0x3bd664
// body: available
// range: 0x3bd664-0x3bd6d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bd664(undefined1 param_1)

{
  int iVar1;
  undefined4 local_18;
  char local_14;
  undefined1 local_13;
  
  local_18 = 0;
  local_14 = '\0';
  local_13 = param_1;
  iVar1 = FUN_003be244(0,1,&LAB_003bd5c8_1,0);
  if ((iVar1 == 0) || (FUN_003be5a4(iVar1,0,0x3bd4b5,&LAB_003bd5c8_1,&local_18), local_14 == '\0'))
  {
    return;
  }
  FUN_003be2cc(iVar1,0,0x3bd495,&LAB_003bd5c8_1,&local_18);
  return;
}

