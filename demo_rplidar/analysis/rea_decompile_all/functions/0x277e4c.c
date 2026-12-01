// rea decompile_all
// name: FUN_00277e4c
// address: 0x277e4c
// body: available
// range: 0x277e4c-0x277eed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277e4c(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
                 int param_6,int *param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = param_7[1];
  iVar8 = *param_7;
  if (iVar3 == 0) {
    return;
  }
  iVar7 = (iVar8 - 4U & 0xfffffffc) + 4;
  do {
    iVar3 = iVar3 + -1;
    if (iVar8 < 4) {
      iVar6 = 0;
    }
    else {
      pbVar2 = param_5;
      pbVar4 = param_1;
      do {
        pbVar5 = pbVar4 + 4;
        bVar1 = *pbVar4;
        pbVar2[1] = pbVar4[1] & ~((char)pbVar4[1] >> 0x1f);
        *pbVar2 = bVar1 & ~((char)bVar1 >> 0x1f);
        bVar1 = pbVar4[2];
        pbVar2[3] = pbVar4[3] & ~((char)pbVar4[3] >> 0x1f);
        pbVar2[2] = bVar1 & ~((char)bVar1 >> 0x1f);
        pbVar2 = pbVar2 + 4;
        pbVar4 = pbVar5;
      } while (param_1 + iVar7 != pbVar5);
      iVar6 = iVar7;
    }
    if (iVar6 < iVar8) {
      pbVar2 = param_1 + iVar6;
      pbVar4 = param_5 + iVar6;
      do {
        pbVar5 = pbVar2 + 1;
        *pbVar4 = *pbVar2 & ~((char)*pbVar2 >> 0x1f);
        pbVar2 = pbVar5;
        pbVar4 = pbVar4 + 1;
      } while (pbVar5 != param_1 + iVar8);
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
  } while (iVar3 != 0);
  return;
}

