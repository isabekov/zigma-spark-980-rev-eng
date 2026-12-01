// rea decompile_all
// name: FUN_00122968
// address: 0x122968
// body: available
// range: 0x122968-0x122a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122968(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined4 *puVar10;
  
  puVar10 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar1 - (int)puVar10;
  uVar8 = iVar5 >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x1fffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000008;
    iVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 * 2 == 0) goto LAB_001229a8;
    uVar8 = uVar8 << 4;
  }
  puVar2 = operator_new(uVar8);
  puVar10 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  iVar9 = uVar8 + (int)puVar2;
  puVar7 = puVar2 + 2;
  iVar5 = (int)puVar1 - (int)puVar10;
  param_4 = extraout_r3;
  in_r12 = extraout_r12;
LAB_001229a8:
  iVar3 = (int)puVar2 + iVar5;
  if (iVar3 != 0) {
    param_4 = *param_2;
    in_r12 = param_2[1];
  }
  if (iVar3 != 0) {
    *(undefined4 *)((int)puVar2 + iVar5) = param_4;
    *(undefined4 *)(iVar3 + 4) = in_r12;
  }
  if (puVar10 != puVar1) {
    puVar7 = puVar2;
    puVar6 = puVar10;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar4 = puVar6[1];
        *puVar7 = *puVar6;
        puVar7[1] = uVar4;
      }
      puVar6 = puVar6 + 2;
      puVar7 = puVar7 + 2;
    } while (puVar6 != puVar1);
    puVar7 = (undefined4 *)(((int)puVar6 - (int)(puVar10 + 2) & 0xfffffff8U) + 0x10 + (int)puVar2);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar2;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  return;
}

