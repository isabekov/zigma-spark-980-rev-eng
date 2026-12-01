// rea decompile_all
// name: FUN_00272474
// address: 0x272474
// body: available
// range: 0x272474-0x272607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272474(double *param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,int param_6,int *param_7,double *param_8)

{
  double *pdVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  double dVar13;
  
  iVar5 = param_7[1];
  dVar10 = *param_8;
  dVar13 = param_8[1];
  iVar6 = *param_7;
  if (iVar5 == 0) {
    return;
  }
  iVar7 = (iVar6 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar6 < 4) {
      iVar12 = 0;
    }
    else {
      dVar9 = (double)(float)dVar10;
      dVar11 = (double)(float)dVar13;
      pdVar1 = param_1;
      puVar2 = param_5;
      do {
        iVar12 = VectorFloatToSigned(dVar11 + dVar9 * *pdVar1,(byte)(in_fpscr >> 0x16) & 3);
        if (iVar12 + 0x80U < 0x100) {
          uVar8 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar8 = 0x80;
        }
        else {
          uVar8 = 0x7f;
        }
        iVar12 = VectorFloatToSigned(dVar11 + dVar9 * pdVar1[1],(byte)(in_fpscr >> 0x16) & 3);
        if (iVar12 + 0x80U < 0x100) {
          uVar4 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar4 = 0x80;
        }
        else {
          uVar4 = 0x7f;
        }
        *puVar2 = uVar8;
        puVar2[1] = uVar4;
        iVar12 = VectorFloatToSigned(dVar11 + dVar9 * pdVar1[2],(byte)(in_fpscr >> 0x16) & 3);
        if (iVar12 + 0x80U < 0x100) {
          uVar8 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar8 = 0x80;
        }
        else {
          uVar8 = 0x7f;
        }
        HintPreloadData(pdVar1 + 0x13);
        iVar12 = VectorFloatToSigned(dVar11 + dVar9 * pdVar1[3],(byte)(in_fpscr >> 0x16) & 3);
        if (iVar12 + 0x80U < 0x100) {
          uVar4 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar4 = 0x80;
        }
        else {
          uVar4 = 0x7f;
        }
        puVar2[2] = uVar8;
        puVar3 = puVar2 + 4;
        puVar2[3] = uVar4;
        pdVar1 = pdVar1 + 4;
        puVar2 = puVar3;
      } while (puVar3 != param_5 + iVar7);
      iVar12 = iVar7;
    }
    if (iVar12 < iVar6) {
      pdVar1 = param_1 + iVar12;
      puVar2 = param_5 + iVar12;
      do {
        dVar9 = *pdVar1;
        pdVar1 = pdVar1 + 1;
        iVar12 = VectorFloatToSigned((double)(float)dVar13 + dVar9 * (double)(float)dVar10,
                                     (byte)(in_fpscr >> 0x16) & 3);
        uVar8 = (undefined1)iVar12;
        if (0xff < iVar12 + 0x80U) {
          if (iVar12 < 1) {
            uVar8 = 0x80;
          }
          else {
            uVar8 = 0x7f;
          }
        }
        puVar3 = puVar2 + 1;
        *puVar2 = uVar8;
        puVar2 = puVar3;
      } while (param_5 + iVar6 != puVar3);
    }
    iVar5 = iVar5 + -1;
    param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
    param_5 = param_5 + param_6;
  } while (iVar5 != 0);
  return;
}

