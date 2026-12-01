// rea decompile_all
// name: FUN_001a88c0
// address: 0x1a88c0
// body: available
// range: 0x1a88c0-0x1a89b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a88c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  puVar13 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar11 = (int)puVar12 - (int)puVar13;
  iVar10 = iVar11 >> 3;
  uVar8 = iVar10 * -0x55555555;
  if (uVar8 == 0) {
    uVar8 = 0x18;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xaaaaaaa < (uint)(iVar10 * 0x55555556))) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000018;
    iVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (iVar10 * 0x55555556 == 0) goto LAB_001a8918;
    uVar8 = iVar10 << 4;
  }
  puVar2 = operator_new(uVar8);
  puVar12 = (undefined4 *)param_1[1];
  puVar13 = (undefined4 *)*param_1;
  iVar9 = uVar8 + (int)puVar2;
  puVar7 = puVar2 + 6;
  iVar11 = (int)puVar12 - (int)puVar13;
LAB_001a8918:
  iVar10 = (int)puVar2 + iVar11;
  if (iVar10 != 0) {
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    *(undefined4 *)((int)puVar2 + iVar11) = *param_2;
    uVar1 = *(undefined1 *)(param_2 + 2);
    *(undefined4 *)(iVar10 + 4) = param_2[1];
    *(undefined1 *)(iVar10 + 8) = uVar1;
    *(undefined4 *)(iVar10 + 0xc) = uVar3;
    *(undefined4 *)(iVar10 + 0x10) = uVar4;
    *(undefined4 *)(iVar10 + 0x14) = uVar5;
  }
  if (puVar13 != puVar12) {
    puVar7 = puVar13;
    puVar6 = puVar2;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar3 = puVar7[1];
        *puVar6 = *puVar7;
        puVar6[1] = uVar3;
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar7 + 2);
        uVar3 = puVar7[4];
        uVar4 = puVar7[5];
        puVar6[3] = puVar7[3];
        puVar6[4] = uVar3;
        puVar6[5] = uVar4;
      }
      puVar7 = puVar7 + 6;
      puVar6 = puVar6 + 6;
    } while (puVar7 != puVar12);
    puVar7 = puVar2 + ((((uint)((int)puVar7 - (int)(puVar13 + 6)) >> 3) * 0xaaaaaab & 0x1fffffff) +
                      1) * 6 + 6;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar2;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  return;
}

