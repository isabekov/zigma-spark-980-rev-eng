// rea decompile_all
// name: FUN_002da748
// address: 0x2da748
// body: available
// range: 0x2da748-0x2da781 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t * FUN_002da748(size_t *param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)param_4 < 0) {
    param_4 = strlen(param_3);
  }
  *param_1 = param_4;
  pvVar1 = (void *)FUN_002da53c(param_2,param_4 + 1);
  param_1[1] = (size_t)pvVar1;
  pvVar1 = memcpy(pvVar1,param_3,param_4);
  *(undefined1 *)((int)pvVar1 + param_4) = 0;
  return param_1;
}

