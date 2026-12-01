// rea decompile_all
// name: FUN_0021d4d0
// address: 0x21d4d0
// body: available
// range: 0x21d4d0-0x21d57d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d4d0(undefined8 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  
  if ((0 < param_4) && (0 < param_3)) {
    iVar10 = *param_2;
    iVar6 = 0;
    iVar11 = 0;
    iVar8 = 0x80;
    puVar9 = param_1;
    do {
      iVar1 = iVar11;
      if (param_3 < 5) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar5 = iVar10 + iVar8;
        puVar2 = puVar9;
        do {
          iVar3 = iVar3 + 4;
          HintPreloadData(iVar5);
          iVar1 = iVar1 + 4;
          *puVar2 = *(undefined8 *)(iVar5 + -0x80);
          puVar2[1] = *(undefined8 *)(iVar5 + -0x78);
          puVar2[2] = *(undefined8 *)(iVar5 + -0x70);
          puVar2[3] = *(undefined8 *)(iVar5 + -0x68);
          iVar5 = iVar5 + 0x20;
          puVar2 = puVar2 + 4;
        } while (iVar3 != (param_3 - 5U & 0xfffffffc) + 4);
      }
      puVar2 = param_1 + iVar1;
      puVar4 = (undefined4 *)(iVar10 + (iVar6 * 8 + iVar3) * 8);
      do {
        uVar7 = puVar4[1];
        iVar3 = iVar3 + 1;
        *(undefined4 *)puVar2 = *puVar4;
        *(undefined4 *)((int)puVar2 + 4) = uVar7;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar3 < param_3);
      iVar11 = iVar11 + param_3;
      iVar6 = iVar6 + 1;
      puVar9 = puVar9 + param_3;
      iVar8 = iVar8 + 0x40;
    } while (param_4 != iVar6);
  }
  return;
}

