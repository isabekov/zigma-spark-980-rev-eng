// rea decompile_all
// name: FUN_0021d580
// address: 0x21d580
// body: available
// range: 0x21d580-0x21d62d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d580(undefined8 *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  
  if ((param_4 < 1) || (param_3 < 1)) {
    return;
  }
  iVar10 = *param_2;
  iVar11 = 0;
  iVar1 = param_2[1];
  iVar8 = 0;
  puVar9 = param_1;
  do {
    iVar3 = iVar8;
    if (param_3 < 5) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      iVar6 = iVar10 + (iVar1 * iVar11 + 0x10) * 8;
      puVar4 = puVar9;
      do {
        iVar2 = iVar2 + 4;
        HintPreloadData(iVar6);
        iVar3 = iVar3 + 4;
        *puVar4 = *(undefined8 *)(iVar6 + -0x80);
        puVar4[1] = *(undefined8 *)(iVar6 + -0x78);
        puVar4[2] = *(undefined8 *)(iVar6 + -0x70);
        puVar4[3] = *(undefined8 *)(iVar6 + -0x68);
        iVar6 = iVar6 + 0x20;
        puVar4 = puVar4 + 4;
      } while (iVar2 != (param_3 - 5U & 0xfffffffc) + 4);
    }
    puVar4 = param_1 + iVar3;
    puVar5 = (undefined4 *)(iVar10 + (iVar1 * iVar11 + iVar2) * 8);
    do {
      uVar7 = puVar5[1];
      iVar2 = iVar2 + 1;
      *(undefined4 *)puVar4 = *puVar5;
      *(undefined4 *)((int)puVar4 + 4) = uVar7;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar2 < param_3);
    iVar11 = iVar11 + 1;
    iVar8 = iVar8 + param_3;
    puVar9 = puVar9 + param_3;
  } while (param_4 != iVar11);
  return;
}

