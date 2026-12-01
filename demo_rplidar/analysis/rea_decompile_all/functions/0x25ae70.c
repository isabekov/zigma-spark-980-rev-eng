// rea decompile_all
// name: FUN_0025ae70
// address: 0x25ae70
// body: available
// range: 0x25ae70-0x25aef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025ae70(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0025a0f8();
  iVar3 = *(int *)(param_1 + 0xc);
  uVar2 = piVar1[2];
  if (*(int *)(iVar3 + -8) == 0) {
    if ((uVar2 & 0xf) == 5) {
      *(undefined4 *)(*piVar1 + 0x18) = 0;
    }
    else {
      iVar4 = 0;
      if ((uVar2 & 0xf) != 7) goto LAB_0025aee2;
      *(undefined4 *)(*piVar1 + 8) = 0;
    }
  }
  else {
    iVar4 = *(int *)(iVar3 + -0x10);
    if ((uVar2 & 0xf) == 5) {
      *(int *)(*piVar1 + 0x18) = iVar4;
    }
    else {
      if ((uVar2 & 0xf) != 7) {
LAB_0025aee2:
        *(int *)(*(int *)(param_1 + 0x10) + ((uVar2 & 0xf) + 0x3a) * 4) = iVar4;
        *(int *)(param_1 + 0xc) = iVar3 + -0x10;
        return 1;
      }
      *(int *)(*piVar1 + 8) = iVar4;
    }
    if (iVar4 != 0) {
      iVar3 = *piVar1;
      if (((int)((uint)*(byte *)(iVar3 + 5) << 0x1d) < 0) && ((*(byte *)(iVar4 + 5) & 3) != 0)) {
        FUN_0025e24c(param_1,iVar3,iVar4);
        iVar3 = *piVar1;
      }
      FUN_0025e304(param_1,iVar3,iVar4);
      iVar3 = *(int *)(param_1 + 0xc);
      goto LAB_0025aeb8;
    }
  }
  iVar3 = *(int *)(param_1 + 0xc);
LAB_0025aeb8:
  *(int *)(param_1 + 0xc) = iVar3 + -0x10;
  return 1;
}

