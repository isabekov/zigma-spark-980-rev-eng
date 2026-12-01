// rea decompile_all
// name: FUN_000523c0
// address: 0x523c0
// body: available
// range: 0x523c0-0x52473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000523c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar1 = (int)puVar10 - (int)puVar11;
  uVar8 = iVar1 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    iVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 * 2 == 0) goto LAB_0005240a;
    uVar8 = uVar8 << 5;
  }
  puVar2 = operator_new(uVar8);
  puVar10 = (undefined4 *)param_1[1];
  puVar11 = (undefined4 *)*param_1;
  iVar9 = uVar8 + (int)puVar2;
  puVar7 = puVar2 + 4;
  iVar1 = (int)puVar10 - (int)puVar11;
LAB_0005240a:
  puVar3 = (undefined4 *)((int)puVar2 + iVar1);
  uVar4 = *param_3;
  uVar5 = *param_4;
  uVar6 = *param_5;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = uVar4;
    puVar3[2] = uVar5;
    puVar3[3] = uVar6;
  }
  if (puVar11 != puVar10) {
    puVar7 = puVar11;
    puVar3 = puVar2;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar4 = puVar7[1];
        uVar5 = puVar7[2];
        uVar6 = puVar7[3];
        *puVar3 = *puVar7;
        puVar3[1] = uVar4;
        puVar3[2] = uVar5;
        puVar3[3] = uVar6;
      }
      puVar7 = puVar7 + 4;
      puVar3 = puVar3 + 4;
    } while (puVar7 != puVar10);
    puVar7 = (undefined4 *)(((int)puVar7 - (int)(puVar11 + 4) & 0xfffffff0U) + 0x20 + (int)puVar2);
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar2;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  return;
}

