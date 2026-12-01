// rea decompile_all
// name: FUN_0020b390
// address: 0x20b390
// body: available
// range: 0x20b390-0x20b46f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b390(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)*param_1;
  puVar8 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar8 - (int)puVar12;
  iVar4 = iVar5 >> 2;
  uVar9 = iVar4 * -0x55555555;
  if (uVar9 == 0) {
    uVar9 = 0xc;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x15555555 < (uint)(iVar4 * 0x55555556))) {
    uVar9 = 0xfffffffc;
  }
  else {
    puVar7 = (undefined4 *)&DAT_0000000c;
    iVar10 = 0;
    puVar1 = (undefined4 *)0x0;
    if (iVar4 * 0x55555556 == 0) goto LAB_0020b3e6;
    uVar9 = iVar4 << 3;
  }
  puVar1 = operator_new(uVar9);
  puVar8 = (undefined4 *)param_1[1];
  puVar12 = (undefined4 *)*param_1;
  iVar10 = uVar9 + (int)puVar1;
  puVar7 = puVar1 + 3;
  iVar5 = (int)puVar8 - (int)puVar12;
LAB_0020b3e6:
  uVar11 = *param_2;
  iVar4 = (int)puVar1 + iVar5;
  uVar2 = *param_3;
  if (iVar4 != 0) {
    param_2 = (undefined4 *)0x0;
  }
  uVar3 = *param_4;
  if (iVar4 != 0) {
    *(undefined4 *)((int)puVar1 + iVar5) = uVar11;
    *(short *)(iVar4 + 4) = (short)uVar2;
    *(short *)(iVar4 + 6) = (short)uVar3;
    *(undefined4 **)(iVar4 + 8) = param_2;
  }
  if (puVar12 != puVar8) {
    puVar7 = puVar12;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar11 = puVar7[2];
        *puVar6 = *puVar7;
        puVar6[1] = uVar2;
        puVar6[2] = uVar11;
      }
      puVar7 = puVar7 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar8);
    puVar7 = puVar1 + ((((uint)((int)puVar7 - (int)(puVar12 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                      1) * 3 + 3;
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = iVar10;
  return;
}

