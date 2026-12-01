// rea decompile_all
// name: FUN_002186d8
// address: 0x2186d8
// body: available
// range: 0x2186d8-0x2187af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002186d8(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  void *pvVar12;
  bool bVar13;
  
  pvVar11 = (void *)*param_1;
  pvVar12 = (void *)param_1[1];
  iVar4 = (int)pvVar12 - (int)pvVar11;
  uVar9 = iVar4 >> 4;
  if (uVar9 == 0) {
    uVar9 = 0x10;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0xfffffff < uVar9 * 2)) {
    uVar9 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    iVar10 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar9 * 2 == 0) goto LAB_0021871e;
    uVar9 = uVar9 << 5;
  }
  puVar1 = operator_new(uVar9);
  pvVar12 = (void *)param_1[1];
  pvVar11 = (void *)*param_1;
  iVar10 = uVar9 + (int)puVar1;
  puVar7 = puVar1 + 4;
  iVar4 = (int)pvVar12 - (int)pvVar11;
LAB_0021871e:
  puVar8 = (undefined4 *)((int)puVar1 + iVar4);
  if (puVar8 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
    puVar8[3] = uVar5;
  }
  if (pvVar12 != pvVar11) {
    pvVar6 = (void *)((int)pvVar11 + 0x10);
    puVar8 = puVar1;
    puVar7 = puVar1;
    do {
      if (puVar8 != (undefined4 *)0x0) {
        uVar5 = *(undefined4 *)((int)pvVar6 + -8);
        uVar3 = *(undefined4 *)((int)pvVar6 + -0xc);
        uVar2 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[3] = *(undefined4 *)((int)pvVar6 + -4);
        puVar7[2] = uVar5;
        puVar7[1] = uVar3;
        *puVar7 = uVar2;
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[1] = *(undefined4 *)((int)pvVar6 + -0xc);
        puVar7[2] = *(undefined4 *)((int)pvVar6 + -8);
        puVar7[3] = *(undefined4 *)((int)pvVar6 + -4);
      }
      bVar13 = pvVar12 != pvVar6;
      puVar8 = puVar8 + 4;
      pvVar6 = (void *)((int)pvVar6 + 0x10);
      puVar7 = puVar7 + 4;
    } while (bVar13);
    puVar7 = (undefined4 *)
             (((int)pvVar12 - ((int)pvVar11 + 0x10) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar10;
  return;
}

