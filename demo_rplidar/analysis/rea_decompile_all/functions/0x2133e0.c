// rea decompile_all
// name: FUN_002133e0
// address: 0x2133e0
// body: available
// range: 0x2133e0-0x2134b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002133e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar10 - (int)puVar12;
  uVar9 = iVar4 >> 6;
  if (uVar9 == 0) {
    uVar9 = 0x40;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x3ffffff < uVar9 * 2)) {
    uVar9 = 0xffffffc0;
  }
  else {
    puVar7 = (undefined4 *)0x40;
    puVar1 = (undefined4 *)0x0;
    iVar11 = 0;
    if (uVar9 * 2 == 0) goto LAB_00213424;
    uVar9 = uVar9 << 7;
  }
  puVar1 = operator_new(uVar9);
  puVar10 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar11 = (int)puVar1 + uVar9;
  puVar7 = puVar1 + 0x10;
  iVar4 = (int)puVar10 - (int)puVar12;
LAB_00213424:
  puVar5 = (undefined4 *)((int)puVar1 + iVar4);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[0xe] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
  }
  if (puVar12 != puVar10) {
    puVar7 = puVar12;
    puVar5 = puVar1;
    do {
      puVar8 = puVar7 + 0x10;
      if (puVar5 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar3 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar5 = *puVar7;
        puVar5[1] = uVar2;
        puVar5[2] = uVar3;
        puVar5[3] = uVar6;
        uVar2 = puVar7[5];
        uVar3 = puVar7[6];
        uVar6 = puVar7[7];
        puVar5[4] = puVar7[4];
        puVar5[5] = uVar2;
        puVar5[6] = uVar3;
        puVar5[7] = uVar6;
        uVar2 = puVar7[9];
        uVar3 = puVar7[10];
        uVar6 = puVar7[0xb];
        puVar5[8] = puVar7[8];
        puVar5[9] = uVar2;
        puVar5[10] = uVar3;
        puVar5[0xb] = uVar6;
        uVar2 = puVar7[0xd];
        uVar3 = puVar7[0xe];
        uVar6 = puVar7[0xf];
        puVar5[0xc] = puVar7[0xc];
        puVar5[0xd] = uVar2;
        puVar5[0xe] = uVar3;
        puVar5[0xf] = uVar6;
      }
      puVar5 = puVar5 + 0x10;
      puVar7 = puVar8;
    } while (puVar8 != puVar10);
    puVar7 = (undefined4 *)
             (((int)puVar8 - (int)(puVar12 + 0x10) & 0xffffffc0U) + 0x80 + (int)puVar1);
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = iVar11;
  return;
}

