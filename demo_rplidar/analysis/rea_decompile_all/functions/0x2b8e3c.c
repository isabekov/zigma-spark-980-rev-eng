// rea decompile_all
// name: FUN_002b8e3c
// address: 0x2b8e3c
// body: available
// range: 0x2b8e3c-0x2b8f41 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8e3c(byte *param_1,int param_2,byte *param_3,int param_4,char *param_5,int param_6,
                 int *param_7)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  iVar6 = param_7[1];
  param_7[1] = iVar6 + -1;
  if (iVar6 != 0) {
    iVar6 = *param_7;
    do {
      if (iVar6 < 4) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        pcVar7 = param_5;
        pbVar3 = param_3;
        pbVar5 = param_1;
        do {
          iVar8 = iVar8 + 4;
          bVar1 = pbVar5[1];
          cVar2 = (&DAT_003f5fec)[(uint)pbVar3[1] - (uint)bVar1];
          *pcVar7 = *pbVar5 + (&DAT_003f5fec)[(uint)*pbVar3 - (uint)*pbVar5];
          pcVar7[1] = bVar1 + cVar2;
          bVar1 = pbVar5[3];
          cVar2 = (&DAT_003f5fec)[(uint)pbVar3[3] - (uint)bVar1];
          pcVar7[2] = pbVar5[2] + (&DAT_003f5fec)[(uint)pbVar3[2] - (uint)pbVar5[2]];
          pcVar7[3] = bVar1 + cVar2;
          iVar6 = *param_7;
          pcVar7 = pcVar7 + 4;
          pbVar3 = pbVar3 + 4;
          pbVar5 = pbVar5 + 4;
        } while (iVar8 < iVar6 + -3);
      }
      if (iVar8 < iVar6) {
        pbVar3 = param_3 + iVar8;
        pbVar5 = param_1 + iVar8;
        pcVar7 = param_5 + iVar8;
        do {
          pbVar4 = pbVar5 + 1;
          *pcVar7 = *pbVar5 + (&DAT_003f5fec)[(uint)*pbVar3 - (uint)*pbVar5];
          iVar6 = *param_7;
          pbVar3 = pbVar3 + 1;
          pbVar5 = pbVar4;
          pcVar7 = pcVar7 + 1;
        } while ((int)pbVar4 - (int)param_1 < iVar6);
      }
      iVar8 = param_7[1];
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      param_7[1] = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

