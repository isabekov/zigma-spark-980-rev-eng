// rea decompile_all
// name: FUN_000a2b80
// address: 0xa2b80
// body: available
// range: 0xa2b80-0xa2c5f inclusive
// range: 0xa2c90-0xa2c9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000a2b80(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  
  pvVar10 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  iVar8 = (int)pvVar13 - (int)pvVar10;
  uVar1 = iVar8 >> 4;
  if (uVar1 == 0) {
    uVar14 = 0x10;
  }
  else if ((CARRY4(uVar1,uVar1)) || (0xfffffff < uVar1 * 2)) {
    uVar14 = 0xfffffff0;
  }
  else {
    uVar14 = 0;
    pvVar2 = (void *)0x0;
    if (uVar1 * 2 == 0) goto LAB_000a2bba;
    uVar14 = uVar1 << 5;
  }
  pvVar2 = operator_new(uVar14);
  pvVar10 = (void *)*param_1;
  pvVar13 = (void *)param_1[1];
  iVar8 = (int)pvVar13 - (int)pvVar10;
LAB_000a2bba:
  puVar9 = (undefined4 *)((int)pvVar2 + iVar8);
  if (puVar9 != (undefined4 *)0x0) {
    uVar3 = *param_2;
    uVar5 = param_2[1];
    uVar11 = param_2[2];
    uVar15 = puVar9[3];
    uVar4 = *puVar9;
    uVar6 = puVar9[1];
    param_2[2] = 0;
    uVar7 = param_2[3];
    *param_2 = uVar4;
    param_2[1] = uVar6;
    puVar9[2] = uVar11;
    puVar9[3] = uVar7;
    pvVar10 = (void *)*param_1;
    pvVar13 = (void *)param_1[1];
    *puVar9 = uVar3;
    puVar9[1] = uVar5;
    param_2[3] = uVar15;
  }
  if (pvVar10 == pvVar13) {
    iVar8 = (int)pvVar2 + 0x10;
  }
  else {
    pvVar12 = pvVar2;
    while( true ) {
      if (pvVar12 != (void *)0x0) {
        *(undefined4 *)((int)pvVar12 + 8) = 0;
        if (*(code **)((int)pvVar10 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar10 + 8))(pvVar12,pvVar10,2);
          uVar3 = *(undefined4 *)((int)pvVar10 + 8);
          *(undefined4 *)((int)pvVar12 + 0xc) = *(undefined4 *)((int)pvVar10 + 0xc);
          *(undefined4 *)((int)pvVar12 + 8) = uVar3;
        }
      }
      pvVar10 = (void *)((int)pvVar10 + 0x10);
      if (pvVar10 == pvVar13) break;
      pvVar12 = (void *)((int)pvVar12 + 0x10);
    }
    pvVar10 = (void *)*param_1;
    iVar8 = (int)pvVar12 + 0x20;
    pvVar13 = (void *)param_1[1];
    if (pvVar10 != pvVar13) {
      do {
        if (*(code **)((int)pvVar10 + 8) != (code *)0x0) {
          (**(code **)((int)pvVar10 + 8))(pvVar10,pvVar10,3);
        }
        pvVar10 = (void *)((int)pvVar10 + 0x10);
      } while (pvVar13 != pvVar10);
      pvVar13 = (void *)*param_1;
    }
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)pvVar2;
  param_1[2] = (int)pvVar2 + uVar14;
  param_1[1] = iVar8;
  return;
}

