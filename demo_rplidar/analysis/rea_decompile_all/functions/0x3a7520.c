// rea decompile_all
// name: FUN_003a7520
// address: 0x3a7520
// body: available
// range: 0x3a7520-0x3a7647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a7520(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  uVar10 = *(uint *)(param_1 + 0x24c);
  if (uVar10 < 0x8000 && *(uint *)(param_1 + 600) < 0x8000) {
    if (*(char *)(param_1 + 0x29c) == '\0') {
      iVar2 = *(uint *)(param_1 + 600) * uVar10 + uVar10;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x2a2);
      iVar8 = 1;
      uVar9 = 0;
      iVar2 = 0;
      do {
        uVar3 = (int)(7 - uVar9) >> 1;
        uVar6 = (uVar9 & 1) << (3U - (iVar8 >> 1) & 0xff);
        uVar7 = ((1 << (uVar3 & 0xff)) + -1) - (uVar6 & 7);
        if ((int)uVar9 < 2) {
          uVar3 = 3;
          uVar7 = ~uVar6 & 7;
        }
        uVar5 = uVar7 + *(int *)(param_1 + 0x248) >> (uVar3 & 0xff);
        bVar11 = uVar5 != 0;
        uVar7 = (int)(8 - uVar9) >> 1;
        uVar6 = (~uVar9 & 1) << (3U - ((int)uVar9 >> 1) & 0xff);
        uVar3 = ~uVar6 & 7;
        if ((int)uVar9 >= 3 && bVar11) {
          uVar3 = ((1 << (uVar7 & 0xff)) + -1) - (uVar6 & 7);
        }
        if ((int)uVar9 < 3 || !bVar11) {
          uVar7 = 3;
        }
        uVar9 = uVar9 + 1;
        uVar6 = uVar5 * bVar1 + 7 >> 3;
        if (7 < bVar1 && bVar11) {
          uVar6 = (bVar1 >> 3) * uVar5;
        }
        iVar4 = (uVar6 + 1) * (uVar3 + uVar10 >> (uVar7 & 0xff));
        if (uVar5 == 0) {
          iVar4 = 0;
        }
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + iVar4;
      } while (uVar9 != 7);
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}

