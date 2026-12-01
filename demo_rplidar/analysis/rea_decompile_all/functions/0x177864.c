// rea decompile_all
// name: FUN_00177864
// address: 0x177864
// body: available
// range: 0x177864-0x177959 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00177864(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  bool bVar11;
  
  pvVar10 = (void *)*param_1;
  pvVar7 = (void *)param_1[1];
  iVar3 = (int)pvVar7 - (int)pvVar10;
  uVar8 = iVar3 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar6 = (undefined4 *)&DAT_00000010;
    iVar9 = 0;
    puVar1 = (undefined4 *)0x0;
    if (uVar8 * 2 == 0) goto LAB_001778ac;
    uVar8 = uVar8 << 5;
  }
  puVar1 = operator_new(uVar8);
  pvVar7 = (void *)param_1[1];
  pvVar10 = (void *)*param_1;
  iVar9 = uVar8 + (int)puVar1;
  puVar6 = puVar1 + 4;
  iVar3 = (int)pvVar7 - (int)pvVar10;
LAB_001778ac:
  puVar4 = (undefined4 *)((int)puVar1 + iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
    uVar2 = param_2[3];
    puVar4[2] = param_2[2];
    puVar4[3] = uVar2;
  }
  if (pvVar7 != pvVar10) {
    pvVar5 = (void *)((int)pvVar10 + 0x10);
    puVar4 = puVar1;
    puVar6 = puVar1;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)((int)pvVar5 + -0xc);
        *puVar6 = *(undefined4 *)((int)pvVar5 + -0x10);
        puVar6[1] = uVar2;
        *puVar6 = *(undefined4 *)((int)pvVar5 + -0x10);
        puVar6[1] = *(undefined4 *)((int)pvVar5 + -0xc);
        uVar2 = *(undefined4 *)((int)pvVar5 + -8);
        puVar6[3] = *(undefined4 *)((int)pvVar5 + -4);
        puVar6[2] = uVar2;
        puVar6[2] = *(undefined4 *)((int)pvVar5 + -8);
        puVar6[3] = *(undefined4 *)((int)pvVar5 + -4);
      }
      bVar11 = pvVar7 != pvVar5;
      puVar4 = puVar4 + 4;
      pvVar5 = (void *)((int)pvVar5 + 0x10);
      puVar6 = puVar6 + 4;
    } while (bVar11);
    puVar6 = (undefined4 *)
             (((int)pvVar7 - ((int)pvVar10 + 0x10) & 0xfffffff0U) + 0x20 + (int)puVar1);
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (int)puVar1;
  param_1[1] = (int)puVar6;
  param_1[2] = iVar9;
  return;
}

