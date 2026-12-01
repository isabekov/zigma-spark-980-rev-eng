// rea decompile_all
// name: FUN_0026792c
// address: 0x26792c
// body: available
// range: 0x26792c-0x267983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026792c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x34);
  iVar1 = FUN_002615fc(iVar6);
  piVar5 = *(int **)(iVar6 + 0xc);
  *(int **)(iVar6 + 0xc) = piVar5 + 4;
  *piVar5 = iVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  piVar5[2] = *(byte *)(iVar1 + 4) | 0x40;
  puVar2 = (undefined4 *)FUN_0026200c(iVar6,uVar3,piVar5,piVar5,param_4);
  if (puVar2[2] != 0) {
    iVar1 = puVar2[4];
    *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + -0x10;
    return iVar1;
  }
  *puVar2 = 1;
  iVar4 = *(int *)(iVar6 + 0x10);
  puVar2[2] = 1;
  if (0 < *(int *)(iVar4 + 0xc)) {
    FUN_0025e440(iVar6);
  }
  *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + -0x10;
  return iVar1;
}

