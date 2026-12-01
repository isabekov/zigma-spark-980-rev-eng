// rea decompile_all
// name: FUN_00279148
// address: 0x279148
// body: available
// range: 0x279148-0x279259 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279148(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7)

{
  short sVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  
  iVar8 = param_7[1];
  iVar9 = *param_7;
  if (iVar8 == 0) {
    return;
  }
  uVar5 = iVar9 - 4U >> 2;
  do {
    if (iVar9 < 4) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + 0x2e;
      puVar3 = param_5;
      do {
        sVar1 = *(short *)(iVar6 + -0x2e);
        if ((int)sVar1 + 0x80U < 0x100) {
          uVar10 = (undefined1)sVar1;
        }
        else if (sVar1 < 1) {
          uVar10 = 0x80;
        }
        else {
          uVar10 = 0x7f;
        }
        sVar1 = *(short *)(iVar6 + -0x2c);
        if ((int)sVar1 + 0x80U < 0x100) {
          uVar2 = (undefined1)sVar1;
        }
        else if (sVar1 < 1) {
          uVar2 = 0x80;
        }
        else {
          uVar2 = 0x7f;
        }
        *puVar3 = uVar10;
        puVar3[1] = uVar2;
        sVar1 = *(short *)(iVar6 + -0x2a);
        if ((int)sVar1 + 0x80U < 0x100) {
          uVar10 = (undefined1)sVar1;
        }
        else if (sVar1 < 1) {
          uVar10 = 0x80;
        }
        else {
          uVar10 = 0x7f;
        }
        sVar1 = *(short *)(iVar6 + -0x28);
        HintPreloadData(iVar6);
        if ((int)sVar1 + 0x80U < 0x100) {
          uVar2 = (undefined1)sVar1;
        }
        else if (sVar1 < 1) {
          uVar2 = 0x80;
        }
        else {
          uVar2 = 0x7f;
        }
        iVar6 = iVar6 + 8;
        puVar3[2] = uVar10;
        puVar3[3] = uVar2;
        puVar3 = puVar3 + 4;
      } while (param_1 + uVar5 * 8 + 0x36 != iVar6);
      iVar6 = (uVar5 + 1) * 4;
    }
    if (iVar6 < iVar9) {
      puVar3 = param_5 + iVar6;
      psVar7 = (short *)(param_1 + iVar6 * 2);
      do {
        sVar1 = *psVar7;
        uVar10 = (undefined1)sVar1;
        if (0xff < (int)sVar1 + 0x80U) {
          if (sVar1 < 1) {
            uVar10 = 0x80;
          }
          else {
            uVar10 = 0x7f;
          }
        }
        puVar4 = puVar3 + 1;
        *puVar3 = uVar10;
        puVar3 = puVar4;
        psVar7 = psVar7 + 1;
      } while (puVar4 != param_5 + iVar9);
    }
    iVar8 = iVar8 + -1;
    param_1 = param_1 + (param_2 & 0xfffffffe);
    param_5 = param_5 + param_6;
  } while (iVar8 != 0);
  return;
}

