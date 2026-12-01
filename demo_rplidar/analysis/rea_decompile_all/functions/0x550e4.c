// rea decompile_all
// name: FUN_000550e4
// address: 0x550e4
// body: available
// range: 0x550e4-0x551f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000550e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  iVar4 = (int)puVar9 - (int)puVar11;
  iVar3 = iVar4 >> 3;
  uVar7 = iVar3 * -0x55555555;
  if (uVar7 == 0) {
    uVar7 = 0x18;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0xaaaaaaa < (uint)(iVar3 * 0x55555556))) {
    uVar7 = 0xfffffff0;
  }
  else {
    puVar6 = (undefined4 *)&DAT_00000018;
    puVar1 = (undefined4 *)0x0;
    iVar10 = 0;
    if (iVar3 * 0x55555556 == 0) goto LAB_0005513c;
    uVar7 = iVar3 << 4;
  }
  puVar1 = operator_new(uVar7);
  puVar9 = (undefined4 *)param_1[1];
  puVar11 = (undefined4 *)*param_1;
  iVar10 = (int)puVar1 + uVar7;
  puVar6 = puVar1 + 6;
  iVar4 = (int)puVar9 - (int)puVar11;
LAB_0005513c:
  puVar5 = (undefined4 *)((int)puVar1 + iVar4);
  if (puVar5 != (undefined4 *)0x0) {
    uVar8 = param_2[5];
    *puVar5 = *param_2;
    uVar2 = param_2[2];
    puVar5[1] = param_2[1];
    puVar5[2] = uVar2;
    uVar2 = param_2[4];
    puVar5[3] = param_2[3];
    puVar5[4] = uVar2;
    puVar5[5] = uVar8;
  }
  if (puVar11 != puVar9) {
    puVar6 = puVar1;
    puVar5 = puVar11;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar8 = puVar5[5];
        *puVar6 = *puVar5;
        uVar2 = puVar5[2];
        puVar6[1] = puVar5[1];
        puVar6[2] = uVar2;
        uVar2 = puVar5[4];
        puVar6[3] = puVar5[3];
        puVar6[4] = uVar2;
        puVar6[5] = uVar8;
      }
      puVar5 = puVar5 + 6;
      puVar6 = puVar6 + 6;
    } while (puVar5 != puVar9);
    puVar6 = puVar1 + ((((uint)((int)puVar5 - (int)(puVar11 + 6)) >> 3) * 0xaaaaaab & 0x1fffffff) +
                      1) * 6 + 6;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar6;
  param_1[2] = iVar10;
  return;
}

