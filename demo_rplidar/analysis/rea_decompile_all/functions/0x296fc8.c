// rea decompile_all
// name: FUN_00296fc8
// address: 0x296fc8
// body: available
// range: 0x296fc8-0x297077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00296fc8(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  if (param_3 < 4) {
    iVar5 = 0;
    iVar3 = 0;
  }
  else {
    iVar5 = 0;
    pbVar1 = param_1;
    pbVar4 = param_2;
    do {
      pbVar2 = pbVar1 + 4;
      iVar5 = iVar5 + (uint)(byte)(&DAT_003f0954)[*pbVar1 ^ *pbVar4] +
                      (uint)(byte)(&DAT_003f0954)[pbVar1[1] ^ pbVar4[1]] +
                      (uint)(byte)(&DAT_003f0954)[pbVar1[2] ^ pbVar4[2]] +
                      (uint)(byte)(&DAT_003f0954)[pbVar1[3] ^ pbVar4[3]];
      pbVar1 = pbVar2;
      pbVar4 = pbVar4 + 4;
    } while (param_1 + (param_3 - 4U & 0xfffffffc) + 4 != pbVar2);
    iVar3 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar3 < param_3) {
    pbVar1 = param_2 + iVar3;
    pbVar4 = param_1 + iVar3;
    do {
      pbVar2 = pbVar4 + 1;
      iVar5 = iVar5 + (uint)(byte)(&DAT_003f0954)[*pbVar4 ^ *pbVar1];
      pbVar1 = pbVar1 + 1;
      pbVar4 = pbVar2;
    } while (param_1 + param_3 != pbVar2);
  }
  return iVar5;
}

