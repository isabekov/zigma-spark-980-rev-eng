// rea decompile_all
// name: FUN_0026654c
// address: 0x26654c
// body: available
// range: 0x26654c-0x2665d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026654c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  FUN_002664cc(param_1,param_1[6],param_1[4],0xff,param_1[4]);
  iVar1 = *(int *)(iVar3 + 0x14);
  iVar2 = param_1[4];
  param_1[6] = -1;
  if (iVar2 < iVar1) {
    iVar1 = *(int *)(iVar3 + 0x30);
  }
  else {
    iVar1 = FUN_0025e610(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar3 + 0x30),
                         iVar3 + 0x14,4,0x7fffffff,"opcodes");
    iVar2 = param_1[4];
    *(int *)(iVar3 + 0x30) = iVar1;
  }
  *(undefined4 *)(iVar1 + iVar2 * 4) = param_2;
  iVar1 = param_1[4];
  if (iVar1 < *(int *)(iVar3 + 0x18)) {
    iVar2 = *(int *)(iVar3 + 0x38);
  }
  else {
    iVar2 = FUN_0025e610(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar3 + 0x38),
                         iVar3 + 0x18,4,0x7fffffff,"opcodes");
    iVar1 = param_1[4];
    *(int *)(iVar3 + 0x38) = iVar2;
  }
  *(undefined4 *)(iVar2 + iVar1 * 4) = *(undefined4 *)(param_1[2] + 8);
  param_1[4] = param_1[4] + 1;
  return;
}

