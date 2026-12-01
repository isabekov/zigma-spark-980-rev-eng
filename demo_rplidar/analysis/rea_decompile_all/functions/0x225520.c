// rea decompile_all
// name: FUN_00225520
// address: 0x225520
// body: available
// range: 0x225520-0x225587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225520(undefined4 param_1,undefined4 param_2,int param_3)

{
  void *pvVar1;
  float *pfVar2;
  float *__dest;
  float local_14 [2];
  
  pfVar2 = *(float **)(param_3 + 0x5b4);
  local_14[0] = (float)(double)CONCAT44(param_2,param_1);
  if (pfVar2 == *(float **)(param_3 + 0x5b8)) {
    FUN_000347ac(param_3 + 0x5b0,local_14);
    pfVar2 = *(float **)(param_3 + 0x5b4);
  }
  else {
    if (pfVar2 != (float *)0x0) {
      *pfVar2 = local_14[0];
    }
    pfVar2 = pfVar2 + 1;
    *(float **)(param_3 + 0x5b4) = pfVar2;
  }
  __dest = *(float **)(param_3 + 0x5b0);
  if (((uint)((int)pfVar2 - (int)__dest) < 0x2c) || (pfVar2 = pfVar2 + -10, __dest == pfVar2)) {
    return;
  }
  pvVar1 = memmove(__dest,pfVar2,0x28);
  *(int *)(param_3 + 0x5b4) = (int)pvVar1 + (*(int *)(param_3 + 0x5b4) - (int)pfVar2);
  return;
}

