// rea decompile_all
// name: FUN_00052170
// address: 0x52170
// body: available
// range: 0x52170-0x52265 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00052170(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_2c;
  
  puVar11 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar10 - (int)puVar11;
  iVar3 = iVar4 >> 2;
  uVar9 = iVar3 * -0x33333333;
  if (uVar9 == 0) {
    uVar9 = 0x14;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0xccccccc < (uint)(iVar3 * -0x66666666))) {
    uVar9 = 0xfffffff0;
  }
  else {
    if (iVar3 * -0x66666666 == 0) {
      puVar7 = (undefined4 *)&DAT_00000014;
      puVar1 = (undefined4 *)0x0;
      local_2c = 0;
      goto LAB_000521ce;
    }
    uVar9 = iVar3 << 3;
  }
  puVar1 = operator_new(uVar9);
  puVar10 = (undefined4 *)param_1[1];
  local_2c = (int)puVar1 + uVar9;
  puVar11 = (undefined4 *)*param_1;
  puVar7 = puVar1 + 5;
  iVar4 = (int)puVar10 - (int)puVar11;
LAB_000521ce:
  puVar5 = (undefined4 *)((int)puVar1 + iVar4);
  uVar12 = *param_4;
  if (puVar5 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    uVar2 = param_3[1];
    puVar5[2] = *param_3;
    puVar5[3] = uVar2;
    puVar5[4] = uVar12;
  }
  if (puVar11 != puVar10) {
    puVar7 = puVar11;
    puVar5 = puVar1;
    do {
      puVar8 = puVar7 + 5;
      if (puVar5 != (undefined4 *)0x0) {
        uVar12 = puVar7[1];
        uVar2 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar5 = *puVar7;
        puVar5[1] = uVar12;
        puVar5[2] = uVar2;
        puVar5[3] = uVar6;
        puVar5[4] = puVar7[4];
      }
      puVar5 = puVar5 + 5;
      puVar7 = puVar8;
    } while (puVar8 != puVar10);
    puVar7 = puVar1 + ((((uint)((int)puVar8 - (int)(puVar11 + 5)) >> 2) * 0xccccccd & 0x3fffffff) +
                      1) * 5 + 5;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = local_2c;
  return;
}

