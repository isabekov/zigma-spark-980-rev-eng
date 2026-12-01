// rea decompile_all
// name: FUN_00296ea0
// address: 0x296ea0
// body: available
// range: 0x296ea0-0x296f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00296ea0(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (param_3 < 4) {
    iVar6 = 0;
    iVar2 = 0;
  }
  else {
    iVar6 = 0;
    pbVar1 = param_1;
    pbVar4 = param_2;
    do {
      pbVar3 = pbVar1 + 4;
      iVar2 = (uint)*pbVar1 - (uint)*pbVar4;
      iVar8 = (uint)pbVar1[1] - (uint)pbVar4[1];
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar7 = (uint)pbVar1[2] - (uint)pbVar4[2];
      if (iVar8 < 0) {
        iVar8 = -iVar8;
      }
      iVar5 = (uint)pbVar1[3] - (uint)pbVar4[3];
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      iVar6 = iVar6 + iVar2 + iVar8 + iVar7 + iVar5;
      pbVar1 = pbVar3;
      pbVar4 = pbVar4 + 4;
    } while (param_1 + (param_3 - 4U & 0xfffffffc) + 4 != pbVar3);
    iVar2 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar2 < param_3) {
    pbVar1 = param_2 + iVar2;
    pbVar4 = param_1 + iVar2;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = (uint)*pbVar4 - (uint)*pbVar1;
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      iVar6 = iVar6 + iVar2;
      pbVar1 = pbVar1 + 1;
      pbVar4 = pbVar3;
    } while (param_1 + param_3 != pbVar3);
  }
  return iVar6;
}

