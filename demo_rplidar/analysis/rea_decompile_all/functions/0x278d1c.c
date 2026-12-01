// rea decompile_all
// name: FUN_00278d1c
// address: 0x278d1c
// body: available
// range: 0x278d1c-0x278dc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00278d1c(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
                 int param_6,int *param_7)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = param_7[1];
  iVar9 = *param_7;
  if (iVar2 == 0) {
    return;
  }
  iVar8 = (iVar9 - 4U & 0xfffffffc) + 4;
  do {
    iVar2 = iVar2 + -1;
    if (iVar9 < 4) {
      iVar6 = 0;
    }
    else {
      pbVar1 = param_5;
      pbVar3 = param_1;
      do {
        bVar7 = pbVar3[1];
        pbVar4 = pbVar3 + 4;
        bVar5 = *pbVar3;
        if (0x7e < bVar7) {
          bVar7 = 0x7f;
        }
        if (0x7e < bVar5) {
          bVar5 = 0x7f;
        }
        pbVar1[1] = bVar7;
        *pbVar1 = bVar5;
        bVar7 = pbVar3[3];
        bVar5 = pbVar3[2];
        if (0x7e < bVar7) {
          bVar7 = 0x7f;
        }
        if (0x7e < bVar5) {
          bVar5 = 0x7f;
        }
        pbVar1[3] = bVar7;
        pbVar1[2] = bVar5;
        pbVar1 = pbVar1 + 4;
        pbVar3 = pbVar4;
      } while (param_1 + iVar8 != pbVar4);
      iVar6 = iVar8;
    }
    if (iVar6 < iVar9) {
      pbVar1 = param_1 + iVar6;
      pbVar3 = param_5 + iVar6;
      do {
        pbVar4 = pbVar1 + 1;
        bVar7 = *pbVar1;
        if (0x7e < bVar7) {
          bVar7 = 0x7f;
        }
        *pbVar3 = bVar7;
        pbVar1 = pbVar4;
        pbVar3 = pbVar3 + 1;
      } while (pbVar4 != param_1 + iVar9);
    }
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
  } while (iVar2 != 0);
  return;
}

