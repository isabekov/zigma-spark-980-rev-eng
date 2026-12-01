// rea decompile_all
// name: FUN_0008c4dc
// address: 0x8c4dc
// body: available
// range: 0x8c4dc-0x8c599 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008c4dc(int *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar2 = (undefined4 *)*param_1;
  iVar6 = (int)puVar11 - (int)puVar2;
  iVar4 = iVar6 >> 1;
  uVar9 = iVar4 * -0x55555555;
  if (uVar9 == 0) {
    uVar9 = 6;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x2aaaaaaa < (uint)(iVar4 * 0x55555556))) {
    uVar9 = 0xfffffffc;
  }
  else {
    iVar8 = 6;
    iVar10 = 0;
    puVar3 = (undefined4 *)0x0;
    if (iVar4 * 0x55555556 == 0) goto LAB_0008c52c;
    uVar9 = iVar4 << 2;
  }
  puVar3 = operator_new(uVar9);
  puVar11 = (undefined4 *)param_1[1];
  iVar10 = uVar9 + (int)puVar3;
  puVar2 = (undefined4 *)*param_1;
  iVar8 = (int)puVar3 + 6;
  iVar6 = (int)puVar11 - (int)puVar2;
LAB_0008c52c:
  if ((int)puVar3 + iVar6 != 0) {
    uVar1 = *(undefined2 *)(param_2 + 1);
    *(undefined4 *)((int)puVar3 + iVar6) = *param_2;
    *(undefined2 *)((int)puVar3 + iVar6 + 4) = uVar1;
  }
  if (puVar2 != puVar11) {
    puVar5 = puVar3;
    puVar7 = puVar2;
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar7;
        *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar7 + 1);
      }
      puVar7 = (undefined4 *)((int)puVar7 + 6);
      puVar5 = (undefined4 *)((int)puVar5 + 6);
    } while (puVar7 != puVar11);
    iVar8 = (int)puVar3 +
            ((((uint)((int)puVar7 - ((int)puVar2 + 6)) >> 1) * 0x2aaaaaab & 0x7fffffff) + 1) * 6 + 6
    ;
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = (int)puVar3;
  param_1[1] = iVar8;
  param_1[2] = iVar10;
  return;
}

