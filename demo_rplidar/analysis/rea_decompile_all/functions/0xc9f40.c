// rea decompile_all
// name: FUN_000c9f40
// address: 0xc9f40
// body: available
// range: 0xc9f40-0xca055 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c9f40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar4 = (undefined4 *)param_1[1];
  if (puVar4 != (undefined4 *)param_1[2]) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = puVar4[-2];
      puVar4[1] = puVar4[-1];
    }
    iVar6 = (int)(puVar4 + -2) - (int)param_2;
    param_1[1] = puVar4 + 2;
    if (7 < iVar6) {
      puVar1 = puVar4 + -2;
      puVar2 = puVar4;
      do {
        puVar10 = puVar2 + -2;
        *puVar10 = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        puVar1 = puVar1 + -2;
        puVar2 = puVar10;
      } while (puVar10 != (undefined4 *)((int)puVar4 - iVar6));
    }
    uVar5 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar5;
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar8 = (int)puVar4 - (int)puVar1 >> 3;
  if (uVar8 == 0) {
    iVar6 = (int)param_2 - (int)puVar1;
    uVar3 = 1;
LAB_000c9fa2:
    uVar3 = uVar3 << 3;
  }
  else {
    uVar3 = uVar8 * 2;
    if ((!CARRY4(uVar8,uVar8)) && (uVar3 < 0x20000000)) {
      iVar6 = (int)param_2 - (int)puVar1;
      if (uVar3 == 0) {
        puVar10 = (undefined4 *)&DAT_00000008;
        iVar9 = 0;
        puVar2 = (undefined4 *)0x0;
        goto LAB_000c9fb6;
      }
      goto LAB_000c9fa2;
    }
    iVar6 = (int)param_2 - (int)puVar1;
    uVar3 = 0xfffffff8;
  }
  puVar2 = operator_new(uVar3);
  puVar4 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  iVar9 = uVar3 + (int)puVar2;
  puVar10 = puVar2 + 2;
LAB_000c9fb6:
  puVar11 = (undefined4 *)((int)puVar2 + iVar6);
  if (puVar11 != (undefined4 *)0x0) {
    uVar5 = param_3[1];
    *puVar11 = *param_3;
    puVar11[1] = uVar5;
  }
  if (param_2 != puVar1) {
    puVar10 = puVar1;
    puVar11 = puVar2;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *puVar10;
        puVar11[1] = puVar10[1];
      }
      puVar10 = puVar10 + 2;
      puVar11 = puVar11 + 2;
    } while (param_2 != puVar10);
    puVar10 = (undefined4 *)(((int)param_2 - (int)(puVar1 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2);
  }
  if (param_2 != puVar4) {
    puVar11 = param_2;
    puVar7 = puVar10;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar5 = puVar11[1];
        *puVar7 = *puVar11;
        puVar7[1] = uVar5;
      }
      puVar11 = puVar11 + 2;
      puVar7 = puVar7 + 2;
    } while (puVar11 != puVar4);
    puVar10 = (undefined4 *)((int)puVar10 + ((int)puVar11 - (int)(param_2 + 2) & 0xfffffff8U) + 8);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar10;
  param_1[2] = iVar9;
  return;
}

