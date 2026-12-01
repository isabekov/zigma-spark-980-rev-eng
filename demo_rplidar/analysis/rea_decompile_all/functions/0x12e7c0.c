// rea decompile_all
// name: FUN_0012e7c0
// address: 0x12e7c0
// body: available
// range: 0x12e7c0-0x12e859 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e7c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  
  puVar9 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar1 - (int)puVar9;
  uVar7 = iVar4 >> 3;
  if (uVar7 == 0) {
    uVar7 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffff8;
  }
  else {
    puVar6 = (undefined4 *)&DAT_00000008;
    iVar8 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar7 * 2 == 0) goto LAB_0012e800;
    uVar7 = uVar7 << 4;
  }
  puVar2 = operator_new(uVar7);
  puVar9 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar8 = uVar7 + (int)puVar2;
  puVar6 = puVar2 + 2;
  iVar4 = (int)puVar1 - (int)puVar9;
  param_4 = extraout_r3;
LAB_0012e800:
  iVar3 = (int)puVar2 + iVar4;
  if (iVar3 != 0) {
    param_4 = *param_2;
  }
  if (iVar3 != 0) {
    *(undefined4 *)((int)puVar2 + iVar4) = param_4;
    *(undefined4 *)(iVar3 + 4) = param_2[1];
  }
  if (puVar9 != puVar1) {
    puVar6 = puVar2;
    puVar5 = puVar9;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
      }
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (puVar5 != puVar1);
    puVar6 = (undefined4 *)(((int)puVar5 - (int)(puVar9 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2);
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar2;
  param_1[1] = puVar6;
  param_1[2] = iVar8;
  return;
}

