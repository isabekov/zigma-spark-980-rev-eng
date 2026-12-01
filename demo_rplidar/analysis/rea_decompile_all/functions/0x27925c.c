// rea decompile_all
// name: FUN_0027925c
// address: 0x27925c
// body: available
// range: 0x27925c-0x279369 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027925c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  
  iVar7 = param_7[1];
  iVar8 = *param_7;
  if (iVar7 == 0) {
    return;
  }
  iVar9 = (iVar8 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar8 < 4) {
      iVar5 = 0;
    }
    else {
      iVar5 = param_1 + 0x5c;
      puVar3 = param_5;
      do {
        iVar2 = *(int *)(iVar5 + -0x5c);
        if (iVar2 + 0x80U < 0x100) {
          uVar10 = (undefined1)iVar2;
        }
        else if (iVar2 < 1) {
          uVar10 = 0x80;
        }
        else {
          uVar10 = 0x7f;
        }
        iVar2 = *(int *)(iVar5 + -0x58);
        if (iVar2 + 0x80U < 0x100) {
          uVar1 = (undefined1)iVar2;
        }
        else if (iVar2 < 1) {
          uVar1 = 0x80;
        }
        else {
          uVar1 = 0x7f;
        }
        *puVar3 = uVar10;
        puVar3[1] = uVar1;
        iVar2 = *(int *)(iVar5 + -0x54);
        if (iVar2 + 0x80U < 0x100) {
          uVar10 = (undefined1)iVar2;
        }
        else if (iVar2 < 1) {
          uVar10 = 0x80;
        }
        else {
          uVar10 = 0x7f;
        }
        iVar2 = *(int *)(iVar5 + -0x50);
        HintPreloadData(iVar5);
        if (iVar2 + 0x80U < 0x100) {
          uVar1 = (undefined1)iVar2;
        }
        else if (iVar2 < 1) {
          uVar1 = 0x80;
        }
        else {
          uVar1 = 0x7f;
        }
        puVar3[2] = uVar10;
        puVar4 = puVar3 + 4;
        puVar3[3] = uVar1;
        iVar5 = iVar5 + 0x10;
        puVar3 = puVar4;
      } while (puVar4 != param_5 + iVar9);
      iVar5 = iVar9;
    }
    if (iVar5 < iVar8) {
      puVar3 = param_5 + iVar5;
      piVar6 = (int *)(param_1 + iVar5 * 4);
      do {
        iVar5 = *piVar6;
        uVar10 = (undefined1)iVar5;
        if (0xff < iVar5 + 0x80U) {
          if (iVar5 < 1) {
            uVar10 = 0x80;
          }
          else {
            uVar10 = 0x7f;
          }
        }
        puVar4 = puVar3 + 1;
        *puVar3 = uVar10;
        puVar3 = puVar4;
        piVar6 = piVar6 + 1;
      } while (puVar4 != param_5 + iVar8);
    }
    iVar7 = iVar7 + -1;
    param_1 = param_1 + (param_2 & 0xfffffffc);
    param_5 = param_5 + param_6;
  } while (iVar7 != 0);
  return;
}

