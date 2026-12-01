// rea decompile_all
// name: FUN_001a99cc
// address: 0x1a99cc
// body: available
// range: 0x1a99cc-0x1a9a69 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a99cc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  puVar10 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar7 - (int)puVar10;
  uVar5 = iVar3 >> 3;
  if (uVar5 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x1fffffff < uVar5 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    uVar8 = uVar5 << 4;
    if (uVar5 * 2 == 0) {
      puVar6 = (undefined4 *)&DAT_00000008;
      puVar1 = (undefined4 *)0x0;
      iVar9 = 0;
      goto LAB_001a9a0e;
    }
  }
  puVar1 = operator_new(uVar8);
  puVar7 = (undefined4 *)param_1[1];
  puVar10 = (undefined4 *)*param_1;
  iVar9 = uVar8 + (int)puVar1;
  puVar6 = puVar1 + 2;
  iVar3 = (int)puVar7 - (int)puVar10;
LAB_001a9a0e:
  puVar4 = (undefined4 *)((int)puVar1 + iVar3);
  if (puVar4 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    *puVar4 = *param_2;
    puVar4[1] = uVar2;
  }
  if (puVar10 != puVar7) {
    puVar6 = puVar1;
    puVar4 = puVar10;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar4[1];
        *puVar6 = *puVar4;
        puVar6[1] = uVar2;
      }
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (puVar4 != puVar7);
    puVar6 = (undefined4 *)(((int)puVar4 - (int)(puVar10 + 2) & 0xfffffff8U) + 0x10 + (int)puVar1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar9;
  return;
}

