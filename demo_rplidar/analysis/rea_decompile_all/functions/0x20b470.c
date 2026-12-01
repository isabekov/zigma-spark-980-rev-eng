// rea decompile_all
// name: FUN_0020b470
// address: 0x20b470
// body: available
// range: 0x20b470-0x20b55d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b470(int *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  void *pvVar11;
  void *pvVar12;
  bool bVar13;
  undefined8 uVar14;
  int local_2c;
  
  pvVar11 = (void *)*param_1;
  pvVar12 = (void *)param_1[1];
  iVar6 = (int)pvVar12 - (int)pvVar11;
  uVar4 = iVar6 >> 5;
  if (uVar4 == 0) {
    uVar4 = 0x20;
  }
  else if ((CARRY4(uVar4,uVar4)) || (0x7ffffff < uVar4 * 2)) {
    uVar4 = 0xffffffe0;
  }
  else {
    if (uVar4 * 2 == 0) {
      puVar9 = (undefined4 *)&DAT_00000020;
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_0020b4b4;
    }
    uVar4 = uVar4 << 6;
  }
  puVar1 = operator_new(uVar4);
  pvVar12 = (void *)param_1[1];
  local_2c = (int)puVar1 + uVar4;
  pvVar11 = (void *)*param_1;
  puVar9 = puVar1 + 8;
  iVar6 = (int)pvVar12 - (int)pvVar11;
LAB_0020b4b4:
  puVar7 = (undefined8 *)((int)puVar1 + iVar6);
  if (puVar7 != (undefined8 *)0x0) {
    uVar2 = *(undefined4 *)((int)param_2 + 4);
    uVar3 = *(undefined4 *)(param_2 + 1);
    uVar5 = *(undefined4 *)((int)param_2 + 0xc);
    uVar14 = *param_2;
    *(undefined4 *)puVar7 = *(undefined4 *)param_2;
    *(undefined4 *)((int)puVar7 + 4) = uVar2;
    *(undefined4 *)(puVar7 + 1) = uVar3;
    *(undefined4 *)((int)puVar7 + 0xc) = uVar5;
    *puVar7 = uVar14;
    uVar2 = *(undefined4 *)((int)param_2 + 0xc);
    uVar3 = *(undefined4 *)(param_2 + 2);
    uVar5 = *(undefined4 *)((int)param_2 + 0x14);
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)((int)puVar7 + 0xc) = uVar2;
    *(undefined4 *)(puVar7 + 2) = uVar3;
    *(undefined4 *)((int)puVar7 + 0x14) = uVar5;
  }
  if (pvVar11 != pvVar12) {
    pvVar8 = (void *)((int)pvVar11 + 0x20);
    puVar10 = puVar1;
    puVar9 = puVar1;
    do {
      if (puVar10 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)((int)pvVar8 + -0x1c);
        uVar3 = *(undefined4 *)((int)pvVar8 + -0x18);
        uVar5 = *(undefined4 *)((int)pvVar8 + -0x14);
        *puVar9 = *(undefined4 *)((int)pvVar8 + -0x20);
        puVar9[1] = uVar2;
        puVar9[2] = uVar3;
        puVar9[3] = uVar5;
        uVar2 = *(undefined4 *)((int)pvVar8 + -0x1c);
        *puVar9 = *(undefined4 *)((int)pvVar8 + -0x20);
        puVar9[1] = uVar2;
        uVar2 = *(undefined4 *)((int)pvVar8 + -0x14);
        puVar9[2] = *(undefined4 *)((int)pvVar8 + -0x18);
        puVar9[3] = uVar2;
        uVar2 = *(undefined4 *)((int)pvVar8 + -0xc);
        puVar9[4] = *(undefined4 *)((int)pvVar8 + -0x10);
        puVar9[5] = uVar2;
      }
      bVar13 = pvVar12 != pvVar8;
      puVar10 = puVar10 + 8;
      pvVar8 = (void *)((int)pvVar8 + 0x20);
      puVar9 = puVar9 + 8;
    } while (bVar13);
    puVar9 = (undefined4 *)
             (((int)pvVar12 - ((int)pvVar11 + 0x20) & 0xffffffe0U) + 0x40 + (int)puVar1);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar9;
  param_1[2] = local_2c;
  return;
}

