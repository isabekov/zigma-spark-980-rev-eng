// rea decompile_all
// name: FUN_00059a18
// address: 0x59a18
// body: available
// range: 0x59a18-0x59b7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00059a18(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)param_1[2]) {
    puVar11 = puVar2 + -3;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = puVar2[-2];
      uVar1 = puVar2[-3];
      puVar2[-2] = 0;
      puVar2[-3] = 0;
      *puVar2 = uVar1;
      puVar2[1] = uVar3;
      puVar2[2] = puVar2[-1];
      puVar2[-1] = 0;
    }
    iVar9 = ((int)puVar11 - (int)param_2 >> 2) * -0x55555555;
    param_1[1] = (int)(puVar2 + 3);
    if (0 < iVar9) {
      do {
        pvVar4 = (void *)*puVar11;
        puVar11[1] = puVar11[-2];
        *puVar11 = puVar11[-3];
        puVar11[-3] = 0;
        puVar11[-2] = 0;
        puVar11[2] = puVar11[-1];
        puVar11[-1] = 0;
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
        iVar9 = iVar9 + -1;
        puVar11 = puVar11 + -3;
      } while (iVar9 != 0);
    }
    uVar3 = *param_3;
    uVar8 = param_3[1];
    uVar1 = param_3[2];
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    pvVar4 = (void *)*param_2;
    param_2[1] = uVar8;
    param_2[2] = uVar1;
    *param_2 = uVar3;
    if (pvVar4 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar4);
    return;
  }
  iVar9 = *param_1;
  iVar5 = (int)puVar2 - iVar9 >> 2;
  uVar6 = iVar5 * -0x55555555;
  if (uVar6 == 0) {
    iVar5 = (int)param_2 - iVar9;
    uVar12 = 1;
LAB_00059ada:
    uVar12 = uVar12 * 0xc;
  }
  else {
    uVar12 = iVar5 * 0x55555556;
    if ((!CARRY4(uVar6,uVar6)) && (uVar12 < 0x15555556)) {
      iVar5 = (int)param_2 - iVar9;
      if (uVar12 == 0) {
        iVar13 = 0;
        pvVar4 = (void *)0x0;
        goto LAB_00059af0;
      }
      goto LAB_00059ada;
    }
    iVar5 = (int)param_2 - iVar9;
    uVar12 = 0xfffffffc;
  }
  pvVar4 = operator_new(uVar12);
  iVar9 = *param_1;
  iVar13 = uVar12 + (int)pvVar4;
LAB_00059af0:
  iVar10 = (int)pvVar4 + iVar5;
  if (iVar10 != 0) {
    uVar1 = *param_3;
    uVar3 = param_3[1];
    *param_3 = 0;
    *(undefined4 *)((int)pvVar4 + iVar5) = uVar1;
    uVar1 = param_3[2];
    *(undefined4 *)(iVar10 + 4) = uVar3;
    param_3[1] = 0;
    *(undefined4 *)(iVar10 + 8) = uVar1;
    param_3[2] = 0;
  }
  iVar9 = FUN_00059998(iVar9,param_2,pvVar4);
  iVar9 = FUN_00059998(param_2,param_1[1],iVar9 + 0xc);
  puVar2 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  if (puVar2 != puVar11) {
    do {
      pvVar7 = (void *)*puVar2;
      puVar2 = puVar2 + 3;
      if (pvVar7 != (void *)0x0) {
        operator_delete(pvVar7);
      }
    } while (puVar11 != puVar2);
    puVar11 = (undefined4 *)*param_1;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = (int)pvVar4;
  param_1[1] = iVar9;
  param_1[2] = iVar13;
  return;
}

