// rea decompile_all
// name: FUN_002187b0
// address: 0x2187b0
// body: available
// range: 0x2187b0-0x2188a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002187b0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *pvVar12;
  void *pvVar13;
  bool bVar14;
  int local_30;
  
  pvVar13 = (void *)*param_1;
  pvVar12 = (void *)param_1[1];
  iVar5 = (int)pvVar12 - (int)pvVar13;
  uVar3 = iVar5 >> 5;
  if (uVar3 == 0) {
    uVar9 = 0x20;
  }
  else if ((CARRY4(uVar3,uVar3)) || (0x7ffffff < uVar3 * 2)) {
    uVar9 = 0xffffffe0;
  }
  else {
    uVar9 = uVar3 << 6;
    if (uVar3 * 2 == 0) {
      puVar10 = (undefined4 *)&DAT_00000020;
      puVar1 = (undefined4 *)0x0;
      local_30 = 0;
      goto LAB_002187f8;
    }
  }
  puVar1 = operator_new(uVar9);
  pvVar12 = (void *)param_1[1];
  local_30 = (int)puVar1 + uVar9;
  pvVar13 = (void *)*param_1;
  puVar10 = puVar1 + 8;
  iVar5 = (int)pvVar12 - (int)pvVar13;
LAB_002187f8:
  puVar11 = (undefined4 *)((int)puVar1 + iVar5);
  if (puVar11 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    uVar6 = param_2[3];
    uVar7 = param_2[4];
    *puVar11 = *param_2;
    puVar11[1] = uVar2;
    puVar11[2] = uVar4;
    puVar11[3] = uVar6;
    puVar11[4] = uVar7;
  }
  if (pvVar12 != pvVar13) {
    pvVar8 = (void *)((int)pvVar13 + 0x20);
    puVar11 = puVar1;
    puVar10 = puVar1;
    do {
      if (puVar11 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)((int)pvVar8 + -0x1c);
        uVar4 = *(undefined4 *)((int)pvVar8 + -0x18);
        uVar6 = *(undefined4 *)((int)pvVar8 + -0x14);
        uVar7 = *(undefined4 *)((int)pvVar8 + -0x10);
        *puVar10 = *(undefined4 *)((int)pvVar8 + -0x20);
        puVar10[1] = uVar2;
        puVar10[2] = uVar4;
        puVar10[3] = uVar6;
        *puVar10 = *(undefined4 *)((int)pvVar8 + -0x20);
        puVar10[1] = *(undefined4 *)((int)pvVar8 + -0x1c);
        puVar10[2] = *(undefined4 *)((int)pvVar8 + -0x18);
        uVar2 = *(undefined4 *)((int)pvVar8 + -0x14);
        puVar10[4] = uVar7;
        puVar10[3] = uVar2;
      }
      bVar14 = pvVar12 != pvVar8;
      puVar11 = puVar11 + 8;
      pvVar8 = (void *)((int)pvVar8 + 0x20);
      puVar10 = puVar10 + 8;
    } while (bVar14);
    puVar10 = (undefined4 *)
              (((int)pvVar12 - ((int)pvVar13 + 0x20) & 0xffffffe0U) + 0x40 + (int)puVar1);
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar10;
  param_1[2] = local_30;
  return;
}

