// rea decompile_all
// name: FUN_000b50ac
// address: 0xb50ac
// body: available
// range: 0xb50ac-0xb5193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b50ac(int *param_1,undefined4 *param_2,float *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  void *pvVar12;
  void *pvVar13;
  bool bVar14;
  int local_2c;
  
  pvVar12 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  iVar6 = (int)pvVar13 - (int)pvVar12;
  uVar1 = iVar6 >> 5;
  if (uVar1 == 0) {
    uVar8 = 0x20;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0x7ffffff < uVar1 * 2)) {
    uVar8 = 0xffffffe0;
  }
  else {
    uVar8 = uVar1 << 6;
    if (uVar1 * 2 == 0) {
      puVar11 = (undefined4 *)&DAT_00000020;
      puVar2 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000b50f6;
    }
  }
  puVar2 = operator_new(uVar8);
  pvVar13 = (void *)param_1[1];
  local_2c = (int)puVar2 + uVar8;
  pvVar12 = (void *)*param_1;
  puVar11 = puVar2 + 8;
  iVar6 = (int)pvVar13 - (int)pvVar12;
LAB_000b50f6:
  puVar9 = (undefined4 *)((int)puVar2 + iVar6);
  if (puVar9 != (undefined4 *)0x0) {
    uVar3 = *param_2;
    uVar4 = param_2[1];
    uVar5 = param_2[2];
    uVar7 = param_2[3];
    *(double *)(puVar9 + 4) = (double)*param_3;
    *puVar9 = uVar3;
    puVar9[1] = uVar4;
    puVar9[2] = uVar5;
    puVar9[3] = uVar7;
  }
  if (pvVar13 != pvVar12) {
    pvVar10 = (void *)((int)pvVar12 + 0x20);
    puVar9 = puVar2;
    puVar11 = puVar2;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)((int)pvVar10 + -0x1c);
        uVar4 = *(undefined4 *)((int)pvVar10 + -0x18);
        uVar5 = *(undefined4 *)((int)pvVar10 + -0x14);
        *puVar11 = *(undefined4 *)((int)pvVar10 + -0x20);
        puVar11[1] = uVar3;
        puVar11[2] = uVar4;
        puVar11[3] = uVar5;
        uVar3 = *(undefined4 *)((int)pvVar10 + -0x1c);
        *puVar11 = *(undefined4 *)((int)pvVar10 + -0x20);
        puVar11[1] = uVar3;
        uVar3 = *(undefined4 *)((int)pvVar10 + -0x14);
        puVar11[2] = *(undefined4 *)((int)pvVar10 + -0x18);
        puVar11[3] = uVar3;
        uVar3 = *(undefined4 *)((int)pvVar10 + -0xc);
        puVar11[4] = *(undefined4 *)((int)pvVar10 + -0x10);
        puVar11[5] = uVar3;
      }
      bVar14 = pvVar13 != pvVar10;
      puVar9 = puVar9 + 8;
      pvVar10 = (void *)((int)pvVar10 + 0x20);
      puVar11 = puVar11 + 8;
    } while (bVar14);
    puVar11 = (undefined4 *)
              (((int)pvVar13 - ((int)pvVar12 + 0x20) & 0xffffffe0U) + 0x40 + (int)puVar2);
  }
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar11;
  param_1[2] = local_2c;
  return;
}

