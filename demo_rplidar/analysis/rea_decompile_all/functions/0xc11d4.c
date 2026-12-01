// rea decompile_all
// name: FUN_000c11d4
// address: 0xc11d4
// body: available
// range: 0xc11d4-0xc12f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c11d4(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 uVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  
  puVar8 = (undefined4 *)param_1[1];
  if (puVar8 != (undefined4 *)param_1[2]) {
    uVar12 = *param_4;
    uVar13 = *param_3;
    uVar10 = *param_5;
    uVar3 = *param_6;
    uVar5 = *param_7;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = *param_2;
      puVar8[2] = uVar13;
      puVar8[3] = uVar12;
      puVar8[4] = uVar10;
      puVar8[5] = uVar3;
      puVar8[6] = uVar5;
      *puVar8 = 0;
      *(undefined1 *)(puVar8 + 7) = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0;
    }
    param_1[1] = (int)(puVar8 + 0xb);
    return;
  }
  iVar2 = (int)puVar8 - *param_1 >> 2;
  uVar6 = iVar2 * -0x45d1745d;
  puVar15 = param_4;
  if (uVar6 == 0) {
    uVar6 = 0x2c;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x5d1745d < (uint)(iVar2 * 0x745d1746))) {
    uVar6 = 0xfffffffc;
  }
  else {
    if (iVar2 * 0x745d1746 == 0) {
      pvVar1 = (void *)0x0;
      uVar6 = 0;
      goto LAB_000c1258;
    }
    uVar6 = iVar2 * 8;
  }
  pvVar1 = operator_new(uVar6);
  puVar8 = (undefined4 *)param_1[1];
LAB_000c1258:
  uVar14 = *param_4;
  iVar2 = *param_1;
  uVar10 = *param_5;
  uVar13 = *param_3;
  iVar4 = (int)puVar8 - iVar2;
  uVar12 = *param_2;
  uVar5 = *param_6;
  uVar3 = *param_7;
  iVar7 = (int)pvVar1 + iVar4;
  if (iVar7 != 0) {
    *(undefined4 *)((int)pvVar1 + iVar4) = 0;
    *(undefined1 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    *(undefined4 *)(iVar7 + 0x28) = 0;
    *(undefined4 *)(iVar7 + 4) = uVar12;
    *(undefined4 *)(iVar7 + 8) = uVar13;
    *(undefined4 *)(iVar7 + 0xc) = uVar14;
    *(undefined4 *)(iVar7 + 0x10) = uVar10;
    *(undefined4 *)(iVar7 + 0x14) = uVar5;
    *(undefined4 *)(iVar7 + 0x18) = uVar3;
  }
  iVar2 = FUN_000c1150(iVar2,puVar8,pvVar1,iVar7,puVar15);
  pvVar9 = (void *)*param_1;
  pvVar11 = (void *)param_1[1];
  if (pvVar9 != pvVar11) {
    do {
      iVar4 = (int)pvVar9 + 0x20;
      pvVar9 = (void *)((int)pvVar9 + 0x2c);
      FUN_000b18bc(iVar4);
    } while (pvVar11 != pvVar9);
    pvVar11 = (void *)*param_1;
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)pvVar1;
  param_1[2] = (int)pvVar1 + uVar6;
  param_1[1] = iVar2 + 0x2c;
  return;
}

