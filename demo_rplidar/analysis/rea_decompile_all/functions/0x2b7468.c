// rea decompile_all
// name: FUN_002b7468
// address: 0x2b7468
// body: available
// range: 0x2b7468-0x2b755d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b7468(byte *param_1,int param_2,byte *param_3,int param_4,undefined1 *param_5,
                 int param_6,int *param_7)

{
  undefined1 uVar1;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar5 = param_7[1];
  param_7[1] = iVar5 + -1;
  if (iVar5 != 0) {
    iVar5 = *param_7;
    do {
      if (iVar5 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        puVar6 = param_5;
        pbVar2 = param_3;
        pbVar4 = param_1;
        do {
          iVar7 = iVar7 + 4;
          uVar1 = (&DAT_003f5fec)[(uint)pbVar4[1] + (uint)pbVar2[1]];
          *puVar6 = (&DAT_003f5fec)[(uint)*pbVar4 + (uint)*pbVar2];
          puVar6[1] = uVar1;
          uVar1 = (&DAT_003f5fec)[(uint)pbVar2[3] + (uint)pbVar4[3]];
          puVar6[2] = (&DAT_003f5fec)[(uint)pbVar4[2] + (uint)pbVar2[2]];
          puVar6[3] = uVar1;
          iVar5 = *param_7;
          puVar6 = puVar6 + 4;
          pbVar2 = pbVar2 + 4;
          pbVar4 = pbVar4 + 4;
        } while (iVar7 < iVar5 + -3);
      }
      if (iVar7 < iVar5) {
        pbVar2 = param_3 + iVar7;
        pbVar4 = param_1 + iVar7;
        puVar6 = param_5 + iVar7;
        do {
          pbVar3 = pbVar4 + 1;
          *puVar6 = (&DAT_003f5fec)[(uint)*pbVar4 + (uint)*pbVar2];
          iVar5 = *param_7;
          pbVar2 = pbVar2 + 1;
          pbVar4 = pbVar3;
          puVar6 = puVar6 + 1;
        } while ((int)pbVar3 - (int)param_1 < iVar5);
      }
      iVar7 = param_7[1];
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      param_7[1] = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return;
}

