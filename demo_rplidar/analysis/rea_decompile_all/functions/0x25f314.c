// rea decompile_all
// name: FUN_0025f314
// address: 0x25f314
// body: available
// range: 0x25f314-0x25f40d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f314(int *param_1,int param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == (int *)0x0) {
    *param_3 = 0;
    param_3[2] = 0;
    param_3[4] = -1;
    param_3[5] = -1;
    return;
  }
  uVar3 = (uint)*(byte *)((int)param_1 + 0x2a);
  iVar4 = uVar3 - 1;
  if (uVar3 != 0) {
    iVar6 = *param_1;
    if (param_2 !=
        *(int *)(*(int *)(iVar6 + 0x3c) +
                *(short *)(**(int **)(param_1[2] + 0x44) + (iVar4 + param_1[9]) * 2) * 0xc)) {
      psVar5 = (short *)(**(int **)(param_1[2] + 0x44) + (uVar3 + param_1[9]) * 2 + -2);
      do {
        bVar7 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        if (bVar7) goto LAB_0025f36e;
        psVar5 = psVar5 + -1;
      } while (param_2 != *(int *)(*(int *)(iVar6 + 0x3c) + *psVar5 * 0xc));
    }
    param_3[2] = iVar4;
    param_3[4] = -1;
    param_3[5] = -1;
    *param_3 = 8;
    if (param_4 != 0) {
      return;
    }
    piVar2 = (int *)param_1[3];
    bVar1 = *(byte *)(piVar2 + 3);
    while (iVar4 < (int)(uint)bVar1) {
      piVar2 = (int *)*piVar2;
      bVar1 = *(byte *)(piVar2 + 3);
    }
    *(undefined1 *)((int)piVar2 + 0xd) = 1;
    return;
  }
  iVar6 = *param_1;
LAB_0025f36e:
  if (*(byte *)((int)param_1 + 0x2b) == 0) {
LAB_0025f398:
    FUN_0025f314(param_1[1],param_2,param_3,0);
    if (*param_3 == 0) {
      return;
    }
    uVar3 = FUN_0025f25c(param_1,param_2,param_3,param_3 + 2);
  }
  else {
    uVar3 = 0;
    iVar4 = **(int **)(iVar6 + 0x40);
    while (param_2 != iVar4) {
      uVar3 = uVar3 + 1;
      if (uVar3 == *(byte *)((int)param_1 + 0x2b)) goto LAB_0025f398;
      iVar4 = (*(int **)(iVar6 + 0x40))[uVar3 * 2];
    }
  }
  param_3[2] = uVar3;
  param_3[4] = -1;
  param_3[5] = -1;
  *param_3 = 9;
  return;
}

