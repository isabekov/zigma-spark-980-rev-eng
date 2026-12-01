// rea decompile_all
// name: FUN_00059b80
// address: 0x59b80
// body: available
// range: 0x59b80-0x59cb3 inclusive
// range: 0x59cc8-0x59cdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00059b80(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar3 = (undefined4 *)param_1[1];
  if (puVar3 != (undefined4 *)param_1[2]) {
    puVar8 = puVar3 + -3;
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = puVar3[-2];
      uVar1 = puVar3[-3];
      puVar3[-2] = 0;
      puVar3[-3] = 0;
      *puVar3 = uVar1;
      puVar3[1] = uVar4;
      puVar3[2] = puVar3[-1];
      puVar3[-1] = 0;
    }
    iVar7 = ((int)puVar8 - (int)param_2 >> 2) * -0x55555555;
    param_1[1] = (int)(puVar3 + 3);
    if (0 < iVar7) {
      while( true ) {
        uVar1 = puVar8[-3];
        pvVar2 = (void *)*puVar8;
        puVar8[-3] = 0;
        *puVar8 = uVar1;
        puVar8[1] = puVar8[-2];
        puVar8[-2] = 0;
        puVar8[2] = puVar8[-1];
        puVar8[-1] = 0;
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) break;
        puVar8 = puVar8 + -3;
      }
    }
    FUN_00051570(&local_2c,param_3);
    pvVar2 = (void *)*param_2;
    *param_2 = local_2c;
    param_2[1] = local_28;
    param_2[2] = local_24;
    local_2c = (void *)0x0;
    local_28 = 0;
    local_24 = 0;
    if (pvVar2 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar2);
    if (local_2c == (void *)0x0) {
      return;
    }
    operator_delete(local_2c);
    return;
  }
  iVar6 = *param_1;
  iVar7 = (int)puVar3 - iVar6 >> 2;
  uVar5 = iVar7 * -0x55555555;
  if (uVar5 == 0) {
    iVar6 = (int)param_2 - iVar6;
    uVar9 = 1;
LAB_00059c42:
    uVar9 = uVar9 * 0xc;
  }
  else {
    uVar9 = iVar7 * 0x55555556;
    if ((!CARRY4(uVar5,uVar5)) && (uVar9 < 0x15555556)) {
      iVar6 = (int)param_2 - iVar6;
      if (uVar9 == 0) {
        uVar9 = 0;
        pvVar2 = (void *)0x0;
        goto LAB_00059c52;
      }
      goto LAB_00059c42;
    }
    iVar6 = (int)param_2 - iVar6;
    uVar9 = 0xfffffffc;
  }
  pvVar2 = operator_new(uVar9);
LAB_00059c52:
  if ((int)pvVar2 + iVar6 != 0) {
    FUN_00051570((int)pvVar2 + iVar6,param_3);
  }
  iVar7 = FUN_00059998(*param_1,param_2,pvVar2);
  iVar7 = FUN_00059998(param_2,param_1[1],iVar7 + 0xc);
  puVar3 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  if (puVar3 != puVar8) {
    do {
      if ((void *)*puVar3 != (void *)0x0) {
        operator_delete((void *)*puVar3);
      }
      puVar3 = puVar3 + 3;
    } while (puVar8 != puVar3);
    puVar8 = (undefined4 *)*param_1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = (int)pvVar2 + uVar9;
  param_1[1] = iVar7;
  return;
}

