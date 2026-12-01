// rea decompile_all
// name: FUN_0020fca0
// address: 0x20fca0
// body: available
// range: 0x20fca0-0x20fdbd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020fca0(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  
  puVar8 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar7 = (int)puVar9 - (int)puVar8;
  iVar4 = iVar7 >> 2;
  uVar11 = iVar4 * -0x49249249;
  if (uVar11 == 0) {
    uVar11 = 0x1c;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0x9249249 < (uint)(iVar4 * 0x6db6db6e))) {
    uVar11 = 0xfffffffc;
  }
  else {
    iVar13 = 0x1c;
    iVar12 = 0;
    pvVar1 = (void *)0x0;
    if (iVar4 * 0x6db6db6e == 0) goto LAB_0020fcec;
    uVar11 = iVar4 << 3;
  }
  pvVar1 = operator_new(uVar11);
  puVar9 = (undefined4 *)param_1[1];
  puVar8 = (undefined4 *)*param_1;
  iVar12 = uVar11 + (int)pvVar1;
  iVar13 = (int)pvVar1 + 0x1c;
  iVar7 = (int)puVar9 - (int)puVar8;
LAB_0020fcec:
  iVar4 = (int)pvVar1 + iVar7;
  if (iVar4 != 0) {
    *(int *)((int)pvVar1 + iVar7) = iVar4 + 8;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined1 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
  }
  if (puVar9 != puVar8) {
    puVar8 = puVar8 + 2;
    puVar3 = (undefined4 *)((int)pvVar1 + 8);
    pvVar2 = pvVar1;
    while( true ) {
      if (pvVar2 != (void *)0x0) {
        puVar3[-2] = puVar3;
        if (puVar8 == (undefined4 *)puVar8[-2]) {
          uVar14 = puVar8[1];
          uVar10 = puVar8[2];
          uVar6 = puVar8[3];
          *puVar3 = *puVar8;
          puVar3[1] = uVar14;
          puVar3[2] = uVar10;
          puVar3[3] = uVar6;
        }
        else {
          puVar3[-2] = (undefined4 *)puVar8[-2];
          *puVar3 = *puVar8;
        }
        puVar3[-1] = puVar8[-1];
        puVar8[-1] = 0;
        puVar8[-2] = puVar8;
        *(undefined1 *)puVar8 = 0;
        puVar3[4] = puVar8[4];
      }
      puVar5 = puVar8 + 5;
      puVar3 = puVar3 + 7;
      puVar8 = puVar8 + 7;
      if (puVar9 == puVar5) break;
      pvVar2 = (void *)((int)pvVar2 + 0x1c);
    }
    puVar9 = (undefined4 *)*param_1;
    iVar13 = (int)pvVar2 + 0x38;
    puVar8 = (undefined4 *)param_1[1];
    if (puVar9 != puVar8) {
      puVar3 = puVar9 + 2;
      do {
        puVar5 = puVar3 + -2;
        puVar9 = puVar9 + 7;
        bVar15 = (undefined4 *)*puVar5 != puVar3;
        puVar3 = puVar3 + 7;
        if (bVar15) {
          operator_delete((undefined4 *)*puVar5);
        }
      } while (puVar8 != puVar9);
      puVar8 = (undefined4 *)*param_1;
    }
  }
  if (puVar8 != (undefined4 *)0x0) {
    operator_delete(puVar8);
  }
  *param_1 = pvVar1;
  param_1[1] = iVar13;
  param_1[2] = iVar12;
  return;
}

