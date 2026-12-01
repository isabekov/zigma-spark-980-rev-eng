// rea decompile_all
// name: FUN_003c73b4
// address: 0x3c73b4
// body: available
// range: 0x3c73b4-0x3c73fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c73b4(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  
  iVar2 = param_1[9];
  if ((uint)(param_1[1] - (iVar2 - *param_1 >> 2)) < 2) {
    FUN_003c72e0(param_1,1,0);
    iVar2 = param_1[9];
  }
  pvVar1 = operator_new(0x1e0);
  *(void **)(iVar2 + 4) = pvVar1;
  if (param_1[6] != 0) {
    FUN_0018fa90(param_1[6],param_2);
  }
  iVar2 = *(int *)(param_1[9] + 4);
  param_1[9] = param_1[9] + 4;
  param_1[7] = iVar2;
  param_1[6] = iVar2;
  param_1[8] = iVar2 + 0x1e0;
  return;
}

