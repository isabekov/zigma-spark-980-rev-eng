// rea decompile_all
// name: FUN_0025a8a4
// address: 0x25a8a4
// body: available
// range: 0x25a8a4-0x25a8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025a8a4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    piVar2 = *(int **)(param_1 + 0xc);
    piVar2[2] = 0;
    iVar3 = 0;
  }
  else {
    iVar1 = FUN_00261628();
    piVar2 = *(int **)(param_1 + 0xc);
    iVar3 = iVar1 + 0x10;
    *piVar2 = iVar1;
    piVar2[2] = *(byte *)(iVar1 + 4) | 0x40;
  }
  *(int **)(param_1 + 0xc) = piVar2 + 4;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    FUN_0025e440(param_1);
  }
  return iVar3;
}

