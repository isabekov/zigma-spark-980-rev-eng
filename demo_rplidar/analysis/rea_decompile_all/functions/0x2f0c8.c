// rea decompile_all
// name: FUN_0002f0c8
// address: 0x2f0c8
// body: available
// range: 0x2f0c8-0x2f1e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002f0c8(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  
  puVar8 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar10 = (int)puVar12 - (int)puVar8;
  iVar4 = iVar10 >> 3;
  uVar13 = iVar4 * -0x55555555;
  if (uVar13 == 0) {
    uVar13 = 0x18;
  }
  else if ((CARRY4(uVar13,uVar13)) || (0xaaaaaaa < (uint)(iVar4 * 0x55555556))) {
    uVar13 = 0xfffffff0;
  }
  else {
    uVar13 = 0;
    pvVar1 = (void *)0x0;
    if (iVar4 * 0x55555556 == 0) goto LAB_0002f10c;
    uVar13 = iVar4 << 4;
  }
  pvVar1 = operator_new(uVar13);
  puVar8 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar10 = (int)puVar12 - (int)puVar8;
LAB_0002f10c:
  iVar4 = (int)pvVar1 + iVar10;
  if (iVar4 != 0) {
    iVar9 = *param_2;
    iVar5 = param_2[1];
    *(int *)((int)pvVar1 + iVar10) = iVar4 + 8;
    FUN_000274ec(iVar4,iVar9,iVar5 + iVar9);
    puVar8 = (undefined4 *)*param_1;
    puVar12 = (undefined4 *)param_1[1];
  }
  if (puVar12 == puVar8) {
    iVar4 = (int)pvVar1 + 0x18;
  }
  else {
    puVar8 = puVar8 + 2;
    puVar2 = (undefined4 *)((int)pvVar1 + 8);
    pvVar11 = pvVar1;
    while( true ) {
      if (pvVar11 != (void *)0x0) {
        puVar2[-2] = puVar2;
        if ((undefined4 *)puVar8[-2] == puVar8) {
          uVar14 = puVar8[1];
          uVar3 = puVar8[2];
          uVar7 = puVar8[3];
          *puVar2 = *puVar8;
          puVar2[1] = uVar14;
          puVar2[2] = uVar3;
          puVar2[3] = uVar7;
        }
        else {
          puVar2[-2] = (undefined4 *)puVar8[-2];
          *puVar2 = *puVar8;
        }
        puVar2[-1] = puVar8[-1];
        puVar8[-1] = 0;
        puVar8[-2] = puVar8;
        *(undefined1 *)puVar8 = 0;
      }
      puVar6 = puVar8 + 4;
      puVar2 = puVar2 + 6;
      puVar8 = puVar8 + 6;
      if (puVar12 == puVar6) break;
      pvVar11 = (void *)((int)pvVar11 + 0x18);
    }
    puVar8 = (undefined4 *)*param_1;
    iVar4 = (int)pvVar11 + 0x30;
    puVar12 = (undefined4 *)param_1[1];
    if (puVar8 != puVar12) {
      puVar2 = puVar8 + 2;
      do {
        if ((undefined4 *)puVar2[-2] != puVar2) {
          operator_delete((undefined4 *)puVar2[-2]);
        }
        puVar8 = puVar8 + 6;
        puVar2 = puVar2 + 6;
      } while (puVar12 != puVar8);
      puVar12 = (undefined4 *)*param_1;
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = pvVar1;
  param_1[2] = uVar13 + (int)pvVar1;
  param_1[1] = iVar4;
  return;
}

