// rea decompile_all
// name: FUN_0038f48c
// address: 0x38f48c
// body: available
// range: 0x38f48c-0x38f56b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0038f48c(int param_1,byte *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  
  uVar8 = param_1 + 3;
  uVar6 = param_3 * 3 + param_1;
  if (uVar8 < uVar6) {
    puVar3 = (undefined4 *)(param_1 + 6);
    puVar10 = (undefined4 *)(uVar6 - 0x1b);
    bVar12 = puVar3 <= puVar10;
    bVar11 = puVar10 == puVar3;
    if (bVar12 && !bVar11) {
      bVar12 = 0x19 < uVar6;
      bVar11 = uVar6 == 0x1a;
    }
    pbVar5 = param_2;
    uVar9 = uVar8;
    if (bVar12 && !bVar11) {
      do {
        uVar9 = (int)puVar3 + 0x1b;
        HintPreloadData(param_2 + 0x17);
        HintPreloadData((int)puVar3 + 0x3f);
        puVar4 = (undefined4 *)((int)puVar3 + 0x1e);
        *(undefined4 *)((int)puVar3 - 6) = *(undefined4 *)(param_4 + (uint)*param_2 * 4);
        *(undefined4 *)((int)puVar3 - 3) = *(undefined4 *)(param_4 + (uint)param_2[1] * 4);
        *puVar3 = *(undefined4 *)(param_4 + (uint)param_2[2] * 4);
        *(undefined4 *)((int)puVar3 + 3) = *(undefined4 *)(param_4 + (uint)param_2[3] * 4);
        *(undefined4 *)((int)puVar3 + 6) = *(undefined4 *)(param_4 + (uint)param_2[4] * 4);
        *(undefined4 *)((int)puVar3 + 9) = *(undefined4 *)(param_4 + (uint)param_2[5] * 4);
        puVar3[3] = *(undefined4 *)(param_4 + (uint)param_2[6] * 4);
        *(undefined4 *)((int)puVar3 + 0xf) = *(undefined4 *)(param_4 + (uint)param_2[7] * 4);
        *(undefined4 *)((int)puVar3 + 0x12) = *(undefined4 *)(param_4 + (uint)param_2[8] * 4);
        *(undefined4 *)((int)puVar3 + 0x15) = *(undefined4 *)(param_4 + (uint)param_2[9] * 4);
        puVar3 = puVar4;
        pbVar5 = param_2 + 10;
        param_2 = param_2 + 10;
      } while (puVar4 < puVar10);
    }
    do {
      param_2 = pbVar5 + 1;
      uVar8 = uVar9 + 3;
      *(undefined4 *)(uVar9 - 3) = *(undefined4 *)(param_4 + (uint)*pbVar5 * 4);
      pbVar5 = param_2;
      uVar9 = uVar8;
    } while (uVar8 < uVar6);
  }
  iVar7 = param_4 + (uint)*param_2 * 4;
  uVar1 = *(undefined1 *)(iVar7 + 1);
  uVar2 = *(undefined1 *)(iVar7 + 2);
  *(undefined1 *)(uVar8 - 3) = *(undefined1 *)(param_4 + (uint)*param_2 * 4);
  *(undefined1 *)(uVar8 - 2) = uVar1;
  *(undefined1 *)(uVar8 - 1) = uVar2;
  return uVar8;
}

