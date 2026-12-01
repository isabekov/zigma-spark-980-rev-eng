// rea decompile_all
// name: FUN_002c1fd8
// address: 0x2c1fd8
// body: available
// range: 0x2c1fd8-0x2c20af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1fd8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  
  puVar14 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  iVar7 = (int)puVar12 - (int)puVar14;
  iVar4 = iVar7 >> 2;
  uVar11 = iVar4 * -0x33333333;
  if (uVar11 == 0) {
    uVar11 = 0x14;
  }
  else if ((CARRY4(uVar11,uVar11)) || (0xccccccc < (uint)(iVar4 * -0x66666666))) {
    uVar11 = 0xfffffff0;
  }
  else {
    puVar6 = (undefined4 *)&DAT_00000014;
    puVar1 = (undefined4 *)0x0;
    iVar13 = 0;
    if (iVar4 * -0x66666666 == 0) goto LAB_002c2030;
    uVar11 = iVar4 << 3;
  }
  puVar1 = operator_new(uVar11);
  puVar12 = (undefined4 *)param_1[1];
  puVar14 = (undefined4 *)*param_1;
  iVar13 = (int)puVar1 + uVar11;
  puVar6 = puVar1 + 5;
  iVar7 = (int)puVar12 - (int)puVar14;
LAB_002c2030:
  puVar8 = (undefined4 *)((int)puVar1 + iVar7);
  if (puVar8 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    uVar9 = param_2[4];
    *puVar8 = *param_2;
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
    puVar8[3] = uVar5;
    puVar8[4] = uVar9;
  }
  if (puVar14 != puVar12) {
    puVar6 = puVar14;
    puVar8 = puVar1;
    do {
      puVar10 = puVar6 + 5;
      if (puVar8 != (undefined4 *)0x0) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar5 = puVar6[3];
        *puVar8 = *puVar6;
        puVar8[1] = uVar2;
        puVar8[2] = uVar3;
        puVar8[3] = uVar5;
        puVar8[4] = puVar6[4];
      }
      puVar8 = puVar8 + 5;
      puVar6 = puVar10;
    } while (puVar10 != puVar12);
    puVar6 = puVar1 + ((((uint)((int)puVar10 - (int)(puVar14 + 5)) >> 2) * 0xccccccd & 0x3fffffff) +
                      1) * 5 + 5;
  }
  if (puVar14 != (undefined4 *)0x0) {
    operator_delete(puVar14);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar13;
  return;
}

