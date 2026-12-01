// rea decompile_all
// name: FUN_002b56d4
// address: 0x2b56d4
// body: available
// range: 0x2b56d4-0x2b57ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b56d4(byte *param_1,int param_2,byte *param_3,int param_4,byte *param_5,int param_6,
                 undefined1 *param_7,int param_8,int *param_9)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  
  iVar10 = *param_9;
  if (param_9[1] != 0) {
    iVar9 = param_9[1] + -1;
    iVar1 = (iVar10 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar10 < 4) {
        iVar3 = 0;
      }
      else {
        puVar2 = param_7;
        pbVar4 = param_3;
        pbVar5 = param_1;
        pbVar11 = param_5;
        do {
          if (*pbVar5 < *pbVar4) {
            uVar8 = 0;
          }
          else if (*pbVar11 < *pbVar5) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xff;
          }
          if (pbVar5[1] < pbVar4[1]) {
            uVar7 = 0;
          }
          else if (pbVar11[1] < pbVar5[1]) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0xff;
          }
          *puVar2 = uVar8;
          puVar2[1] = uVar7;
          if (pbVar5[2] < pbVar4[2]) {
            uVar8 = 0;
          }
          else if (pbVar11[2] < pbVar5[2]) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xff;
          }
          if (pbVar5[3] < pbVar4[3]) {
            uVar7 = 0;
          }
          else if (pbVar11[3] < pbVar5[3]) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0xff;
          }
          pbVar4 = pbVar4 + 4;
          puVar2[2] = uVar8;
          puVar2[3] = uVar7;
          pbVar5 = pbVar5 + 4;
          puVar2 = puVar2 + 4;
          pbVar11 = pbVar11 + 4;
        } while (param_3 + iVar1 != pbVar4);
        iVar3 = iVar1;
      }
      if (iVar3 < iVar10) {
        pbVar11 = param_5 + iVar3;
        pbVar4 = param_3 + iVar3;
        puVar2 = param_7 + iVar3;
        pbVar5 = param_1 + iVar3;
        do {
          pbVar6 = pbVar4 + 1;
          uVar8 = 0;
          if (*pbVar4 <= *pbVar5) {
            if (*pbVar11 < *pbVar5) {
              uVar8 = 0;
            }
            else {
              uVar8 = 0xff;
            }
          }
          *puVar2 = uVar8;
          pbVar11 = pbVar11 + 1;
          pbVar4 = pbVar6;
          puVar2 = puVar2 + 1;
          pbVar5 = pbVar5 + 1;
        } while (param_3 + iVar10 != pbVar6);
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      param_7 = param_7 + param_8;
    } while (iVar9 != -1);
  }
  return;
}

