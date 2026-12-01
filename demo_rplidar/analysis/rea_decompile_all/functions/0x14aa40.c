// rea decompile_all
// name: FUN_0014aa40
// address: 0x14aa40
// body: available
// range: 0x14aa40-0x14aab5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014aa40(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar1 = (param_2 >> 3) + 3;
  iVar7 = (param_2 >> 3) + 1;
  if (uVar1 < 8) {
    uVar1 = 8;
  }
  param_1[1] = uVar1;
  pvVar2 = operator_new(uVar1 << 2);
  *param_1 = pvVar2;
  uVar1 = (uint)(param_1[1] - iVar7) >> 1;
  puVar9 = (undefined4 *)((int)pvVar2 + uVar1 * 4);
  puVar8 = puVar9 + iVar7;
  if (puVar9 < puVar8) {
    puVar5 = puVar9;
    do {
      pvVar3 = operator_new(0x200);
      puVar6 = puVar5 + 1;
      *puVar5 = pvVar3;
      puVar5 = puVar6;
    } while (puVar6 < puVar8);
  }
  iVar4 = puVar8[-1];
  iVar7 = *(int *)((int)pvVar2 + uVar1 * 4);
  param_1[5] = puVar9;
  param_1[7] = iVar4;
  param_1[3] = iVar7;
  param_1[2] = iVar7;
  param_1[4] = iVar7 + 0x200;
  param_1[6] = iVar4 + (param_2 & 7) * 0x40;
  param_1[8] = iVar4 + 0x200;
  param_1[9] = puVar8 + -1;
  return;
}

