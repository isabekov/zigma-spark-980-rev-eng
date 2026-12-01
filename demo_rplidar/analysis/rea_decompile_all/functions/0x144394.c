// rea decompile_all
// name: FUN_00144394
// address: 0x144394
// body: available
// range: 0x144394-0x144483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144394(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  
  puVar13 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar6 = (int)puVar11 - (int)puVar13;
  iVar4 = iVar6 >> 3;
  uVar10 = iVar4 * -0x49249249;
  if (uVar10 == 0) {
    uVar10 = 0x38;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0x4924924 < (uint)(iVar4 * 0x6db6db6e))) {
    uVar10 = 0xffffffe0;
  }
  else {
    puVar8 = (undefined4 *)0x38;
    puVar1 = (undefined4 *)0x0;
    iVar12 = 0;
    if (iVar4 * 0x6db6db6e == 0) goto LAB_001443ec;
    uVar10 = iVar4 << 4;
  }
  puVar1 = operator_new(uVar10);
  puVar11 = (undefined4 *)param_1[1];
  puVar13 = (undefined4 *)*param_1;
  iVar12 = (int)puVar1 + uVar10;
  puVar8 = puVar1 + 0xe;
  iVar6 = (int)puVar11 - (int)puVar13;
LAB_001443ec:
  puVar7 = (undefined4 *)((int)puVar1 + iVar6);
  if (puVar7 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar5 = param_2[3];
    *puVar7 = *param_2;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar5;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar5 = param_2[7];
    puVar7[4] = param_2[4];
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    puVar7[7] = uVar5;
    uVar2 = param_2[9];
    uVar3 = param_2[10];
    uVar5 = param_2[0xb];
    puVar7[8] = param_2[8];
    puVar7[9] = uVar2;
    puVar7[10] = uVar3;
    puVar7[0xb] = uVar5;
    uVar2 = param_2[0xd];
    puVar7[0xc] = param_2[0xc];
    puVar7[0xd] = uVar2;
  }
  if (puVar13 != puVar11) {
    puVar8 = puVar13;
    puVar7 = puVar1;
    do {
      puVar9 = puVar8 + 0xe;
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = puVar8[1];
        uVar3 = puVar8[2];
        uVar5 = puVar8[3];
        *puVar7 = *puVar8;
        puVar7[1] = uVar2;
        puVar7[2] = uVar3;
        puVar7[3] = uVar5;
        uVar2 = puVar8[5];
        uVar3 = puVar8[6];
        uVar5 = puVar8[7];
        puVar7[4] = puVar8[4];
        puVar7[5] = uVar2;
        puVar7[6] = uVar3;
        puVar7[7] = uVar5;
        uVar2 = puVar8[9];
        uVar3 = puVar8[10];
        uVar5 = puVar8[0xb];
        puVar7[8] = puVar8[8];
        puVar7[9] = uVar2;
        puVar7[10] = uVar3;
        puVar7[0xb] = uVar5;
        uVar2 = puVar8[0xd];
        puVar7[0xc] = puVar8[0xc];
        puVar7[0xd] = uVar2;
      }
      puVar7 = puVar7 + 0xe;
      puVar8 = puVar9;
    } while (puVar9 != puVar11);
    puVar8 = puVar1 + ((((uint)((int)puVar9 - (int)(puVar13 + 0xe)) >> 3) * 0x16db6db7 & 0x1fffffff)
                      + 1) * 0xe + 0xe;
  }
  if (puVar13 != (undefined4 *)0x0) {
    operator_delete(puVar13);
  }
  *param_1 = puVar1;
  param_1[1] = puVar8;
  param_1[2] = iVar12;
  return;
}

