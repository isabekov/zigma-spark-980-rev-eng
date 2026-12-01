// rea decompile_all
// name: FUN_001781e0
// address: 0x1781e0
// body: available
// range: 0x1781e0-0x1782ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001781e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  void *pvVar14;
  undefined4 uVar15;
  bool bVar16;
  
  pvVar14 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar4 = (int)pvVar10 - (int)pvVar14;
  uVar11 = iVar4 >> 4;
  if (uVar11 == 0) {
    uVar11 = 0x10;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0xfffffff < uVar11 * 2)) {
    uVar11 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    iVar12 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar11 * 2 == 0) goto LAB_00178228;
    uVar11 = uVar11 << 5;
  }
  puVar1 = operator_new(uVar11);
  pvVar10 = (void *)param_1[1];
  pvVar14 = (void *)*param_1;
  iVar12 = uVar11 + (int)puVar1;
  puVar7 = puVar1 + 4;
  iVar4 = (int)pvVar10 - (int)pvVar14;
LAB_00178228:
  puVar5 = (undefined4 *)((int)puVar1 + iVar4);
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar13 = *param_2;
    uVar15 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar9 = param_2[2];
    uVar8 = param_2[3];
    *puVar5 = uVar13;
    puVar5[1] = uVar15;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar5[2] = uVar9;
    puVar5[3] = uVar8;
  }
  if (pvVar14 != pvVar10) {
    pvVar6 = (void *)((int)pvVar14 + 0x10);
    puVar5 = puVar1;
    puVar7 = puVar1;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)((int)pvVar6 + -0xc);
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[1] = uVar2;
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[1] = *(undefined4 *)((int)pvVar6 + -0xc);
        uVar2 = *(undefined4 *)((int)pvVar6 + -8);
        puVar7[3] = *(undefined4 *)((int)pvVar6 + -4);
        puVar7[2] = uVar2;
        puVar7[2] = *(undefined4 *)((int)pvVar6 + -8);
        puVar7[3] = *(undefined4 *)((int)pvVar6 + -4);
      }
      bVar16 = pvVar10 != pvVar6;
      puVar5 = puVar5 + 4;
      pvVar6 = (void *)((int)pvVar6 + 0x10);
      puVar7 = puVar7 + 4;
    } while (bVar16);
    puVar7 = (undefined4 *)
             (((int)pvVar10 - ((int)pvVar14 + 0x10) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (pvVar14 != (void *)0x0) {
    operator_delete(pvVar14);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar12;
  return;
}

