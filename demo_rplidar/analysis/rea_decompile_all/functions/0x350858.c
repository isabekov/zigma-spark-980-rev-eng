// rea decompile_all
// name: FUN_00350858
// address: 0x350858
// body: available
// range: 0x350858-0x35090b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350858(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar6 = (int)puVar10 - (int)puVar12;
  uVar9 = iVar6 >> 5;
  if (uVar9 == 0) {
    uVar9 = 0x20;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x7ffffff < uVar9 * 2)) {
    uVar9 = 0xffffffe0;
  }
  else {
    puVar5 = (undefined4 *)&DAT_00000020;
    puVar1 = (undefined4 *)0x0;
    iVar11 = 0;
    if (uVar9 * 2 == 0) goto LAB_0035089e;
    uVar9 = uVar9 << 6;
  }
  puVar1 = operator_new(uVar9);
  puVar10 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar11 = (int)puVar1 + uVar9;
  puVar5 = puVar1 + 8;
  iVar6 = (int)puVar10 - (int)puVar12;
LAB_0035089e:
  puVar7 = (undefined4 *)((int)puVar1 + iVar6);
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    puVar7[7] = uVar4;
  }
  if (puVar12 != puVar10) {
    puVar5 = puVar12;
    puVar7 = puVar1;
    do {
      puVar8 = puVar5 + 8;
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar5[1];
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar7 = *puVar5;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar4;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        uVar4 = puVar5[7];
        puVar7[4] = puVar5[4];
        puVar7[5] = uVar2;
        puVar7[6] = uVar3;
        puVar7[7] = uVar4;
      }
      puVar7 = puVar7 + 8;
      puVar5 = puVar8;
    } while (puVar8 != puVar10);
    puVar5 = (undefined4 *)(((int)puVar8 - (int)(puVar12 + 8) & 0xffffffe0U) + 0x40 + (int)puVar1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = puVar5;
  param_1[2] = iVar11;
  return;
}

