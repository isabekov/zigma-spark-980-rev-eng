// rea decompile_all
// name: FUN_00206d0c
// address: 0x206d0c
// body: available
// range: 0x206d0c-0x206d4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00206d0c(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = FUN_002036c4();
  *(undefined1 *)(*(int *)(param_1 + 0x60) + iVar1) = param_3;
  iVar1 = *param_2;
  if (*(int *)(param_1 + 0x6c) <= *param_2) {
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  *(int *)(param_1 + 0x6c) = iVar1;
  iVar1 = *(int *)(param_1 + 0x70);
  if (param_2[1] <= *(int *)(param_1 + 0x70)) {
    iVar1 = param_2[1];
  }
  *(int *)(param_1 + 0x70) = iVar1;
  iVar1 = *(int *)(param_1 + 0x74);
  if (*(int *)(param_1 + 0x74) < *param_2) {
    iVar1 = *param_2;
  }
  *(int *)(param_1 + 0x74) = iVar1;
  iVar1 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x78) < param_2[1]) {
    iVar1 = param_2[1];
  }
  *(int *)(param_1 + 0x78) = iVar1;
  return;
}

