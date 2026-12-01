// rea decompile_all
// name: FUN_00218514
// address: 0x218514
// body: available
// range: 0x218514-0x2185d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00218514(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  iVar5 = (int)puVar10 - (int)puVar11;
  iVar3 = iVar5 >> 2;
  uVar8 = iVar3 * -0x55555555;
  if (uVar8 == 0) {
    uVar8 = 0xc;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x15555555 < (uint)(iVar3 * 0x55555556))) {
    uVar8 = 0xfffffffc;
  }
  else {
    puVar7 = (undefined4 *)&DAT_0000000c;
    iVar9 = 0;
    puVar1 = (undefined4 *)0x0;
    if (iVar3 * 0x55555556 == 0) goto LAB_0021856a;
    uVar8 = iVar3 << 3;
  }
  puVar1 = operator_new(uVar8);
  puVar10 = (undefined4 *)param_1[1];
  puVar11 = (undefined4 *)*param_1;
  iVar9 = uVar8 + (int)puVar1;
  puVar7 = puVar1 + 3;
  iVar5 = (int)puVar10 - (int)puVar11;
LAB_0021856a:
  puVar6 = (undefined4 *)((int)puVar1 + iVar5);
  if (puVar6 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar4 = param_2[2];
    *puVar6 = *param_2;
    puVar6[1] = uVar2;
    puVar6[2] = uVar4;
  }
  if (puVar11 != puVar10) {
    puVar7 = puVar11;
    puVar6 = puVar1;
    do {
      if (puVar6 != (undefined4 *)0x0) {
        uVar2 = puVar7[1];
        uVar4 = puVar7[2];
        *puVar6 = *puVar7;
        puVar6[1] = uVar2;
        puVar6[2] = uVar4;
      }
      puVar7 = puVar7 + 3;
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar10);
    puVar7 = puVar1 + ((((uint)((int)puVar7 - (int)(puVar11 + 3)) >> 2) * 0x2aaaaaab & 0x3fffffff) +
                      1) * 3 + 3;
  }
  if (puVar11 != (undefined4 *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar1;
  param_1[1] = puVar7;
  param_1[2] = iVar9;
  return;
}

