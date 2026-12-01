// rea decompile_all
// name: FUN_00100e14
// address: 0x100e14
// body: available
// range: 0x100e14-0x100f09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100e14(int param_1,int param_2,int param_3,undefined4 param_4,float param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  float fVar9;
  
  iVar1 = (param_3 + -1) / 2;
  if (param_2 < iVar1) {
    iVar7 = param_2;
    do {
      puVar8 = (undefined4 *)(param_1 + iVar7 * 8);
      iVar3 = (iVar7 + 1) * 2;
      puVar5 = (undefined4 *)(param_1 + (iVar7 + 1) * 0x10);
      iVar7 = iVar3 + -1;
      puVar6 = (undefined4 *)(param_1 + iVar7 * 8);
      if ((float)puVar6[1] <= (float)puVar5[1]) {
        iVar7 = iVar3;
        puVar6 = puVar5;
      }
      uVar4 = puVar6[1];
      *puVar8 = *puVar6;
      puVar8[1] = uVar4;
    } while (iVar7 < iVar1);
    if (-1 < param_3 << 0x1f) goto LAB_00100e6a;
  }
  else {
    puVar6 = (undefined4 *)(param_1 + param_2 * 8);
    iVar7 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_00100ed6;
LAB_00100e6a:
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      puVar5 = (undefined4 *)(param_1 + iVar7 * 8);
      uVar4 = puVar5[1];
      *puVar6 = *puVar5;
      puVar6[1] = uVar4;
      puVar6 = puVar5;
    }
  }
  if (param_2 < iVar7) {
    iVar1 = (iVar7 + -1) / 2;
    iVar3 = iVar1 * 8;
    fVar9 = *(float *)(param_1 + iVar3 + 4);
    while (iVar2 = iVar1, fVar9 < param_5) {
      puVar6 = (undefined4 *)(param_1 + iVar3);
      uVar4 = puVar6[1];
      puVar5 = (undefined4 *)(param_1 + iVar7 * 8);
      iVar1 = (iVar2 + -1) / 2;
      *puVar5 = *puVar6;
      puVar5[1] = uVar4;
      iVar3 = iVar1 * 8;
      if (iVar2 <= param_2) break;
      iVar7 = iVar2;
      fVar9 = *(float *)(param_1 + iVar3 + 4);
    }
  }
LAB_00100ed6:
  *puVar6 = param_4;
  puVar6[1] = param_5;
  return;
}

