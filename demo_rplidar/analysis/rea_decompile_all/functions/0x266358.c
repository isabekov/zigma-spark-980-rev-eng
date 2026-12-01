// rea decompile_all
// name: FUN_00266358
// address: 0x266358
// body: available
// range: 0x266358-0x266449 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00266358(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar7 = *param_1;
  uVar8 = *(undefined4 *)(param_1[2] + 0x34);
  piVar1 = (int *)FUN_0026200c(uVar8,*(undefined4 *)(param_1[2] + 0x40),param_2);
  if (piVar1[2] == 0x13) {
    iVar3 = *piVar1;
    iVar6 = param_1[7];
    iVar9 = *(int *)(iVar7 + 0x2c);
    if ((iVar6 <= iVar3) ||
       (iVar5 = iVar9 + iVar3 * 0x10, ((*(uint *)(iVar5 + 8) ^ param_3[2]) & 0x3f) != 0))
    goto LAB_00266384;
    iVar9 = FUN_00263148(0,iVar5,param_3);
    if (iVar9 != 0) {
      return iVar3;
    }
  }
  iVar6 = param_1[7];
  iVar9 = *(int *)(iVar7 + 0x2c);
LAB_00266384:
  iVar5 = *(int *)(iVar7 + 0x10);
  *piVar1 = iVar6;
  piVar1[1] = iVar6 >> 0x1f;
  piVar1[2] = 0x13;
  iVar3 = iVar6;
  if (iVar5 <= iVar6) {
    iVar9 = FUN_0025e610(uVar8,iVar9,iVar7 + 0x10,0x10,0x3ffffff,"constants");
    iVar3 = *(int *)(iVar7 + 0x10);
    *(int *)(iVar7 + 0x2c) = iVar9;
    if (iVar5 < iVar3) {
      iVar5 = iVar9 + iVar5 * 0x10;
      do {
        *(undefined4 *)(iVar5 + 8) = 0;
        iVar5 = iVar5 + 0x10;
      } while (iVar9 + iVar3 * 0x10 != iVar5);
    }
    iVar3 = param_1[7];
  }
  iVar5 = param_3[1];
  iVar2 = param_3[2];
  iVar4 = param_3[3];
  piVar1 = (int *)(iVar9 + iVar6 * 0x10);
  *piVar1 = *param_3;
  piVar1[1] = iVar5;
  piVar1[2] = iVar2;
  piVar1[3] = iVar4;
  iVar9 = param_3[2];
  param_1[7] = iVar3 + 1;
  if (((iVar9 << 0x19 < 0) && ((int)((uint)*(byte *)(iVar7 + 5) << 0x1d) < 0)) &&
     ((*(byte *)(*param_3 + 5) & 3) != 0)) {
    FUN_0025e24c(uVar8,iVar7);
    return iVar6;
  }
  return iVar6;
}

