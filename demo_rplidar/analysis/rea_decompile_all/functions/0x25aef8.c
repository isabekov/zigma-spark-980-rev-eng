// rea decompile_all
// name: FUN_0025aef8
// address: 0x25aef8
// body: available
// range: 0x25aef8-0x25af39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025aef8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)FUN_0025a0f8();
  iVar4 = *(int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  uVar5 = *(undefined4 *)(iVar4 + -0xc);
  iVar3 = *(int *)(iVar4 + -8);
  *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar4 + -0x10);
  *(undefined4 *)(iVar2 + 0x14) = uVar5;
  *(char *)(iVar2 + 6) = (char)iVar3;
  if (((iVar3 << 0x19 < 0) && ((int)((uint)*(byte *)(iVar2 + 5) << 0x1d) < 0)) &&
     ((*(byte *)(*(int *)(iVar4 + -0x10) + 5) & 3) != 0)) {
    FUN_0025e24c(param_1);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
    return;
  }
  *(int *)(param_1 + 0xc) = iVar4 + -0x10;
  return;
}

