// rea decompile_all
// name: FUN_00272150
// address: 0x272150
// body: available
// range: 0x272150-0x2722eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272150(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7,double *param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  undefined4 uVar14;
  
  iVar6 = param_7[1];
  iVar7 = *param_7;
  if (iVar6 == 0) {
    return;
  }
  fVar11 = (float)*param_8;
  fVar10 = (float)param_8[1];
  iVar8 = (iVar7 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar7 < 4) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x4c;
      puVar1 = param_5;
      do {
        fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x4c),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3
                                    );
        if (iVar12 + 0x80U < 0x100) {
          uVar9 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar9 = 0x80;
        }
        else {
          uVar9 = 0x7f;
        }
        fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x48),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3
                                    );
        if (iVar12 + 0x80U < 0x100) {
          uVar4 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar4 = 0x80;
        }
        else {
          uVar4 = 0x7f;
        }
        *puVar1 = uVar9;
        puVar1[1] = uVar4;
        fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x44),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3
                                    );
        if (iVar12 + 0x80U < 0x100) {
          uVar9 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar9 = 0x80;
        }
        else {
          uVar9 = 0x7f;
        }
        HintPreloadData(iVar3);
        fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x40),
                                            (byte)(in_fpscr >> 0x16) & 3);
        iVar12 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3
                                    );
        if (iVar12 + 0x80U < 0x100) {
          uVar4 = (undefined1)iVar12;
        }
        else if (iVar12 < 1) {
          uVar4 = 0x80;
        }
        else {
          uVar4 = 0x7f;
        }
        puVar1[2] = uVar9;
        puVar2 = puVar1 + 4;
        puVar1[3] = uVar4;
        iVar3 = iVar3 + 0x10;
        puVar1 = puVar2;
      } while (param_5 + iVar8 != puVar2);
      iVar3 = iVar8;
    }
    if (iVar3 < iVar7) {
      puVar5 = (undefined4 *)(param_1 + iVar3 * 4);
      puVar1 = param_5 + iVar3;
      do {
        uVar14 = *puVar5;
        puVar5 = puVar5 + 1;
        fVar13 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
        iVar3 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3)
        ;
        uVar9 = (undefined1)iVar3;
        if (0xff < iVar3 + 0x80U) {
          if (iVar3 < 1) {
            uVar9 = 0x80;
          }
          else {
            uVar9 = 0x7f;
          }
        }
        puVar2 = puVar1 + 1;
        *puVar1 = uVar9;
        puVar1 = puVar2;
      } while (param_5 + iVar7 != puVar2);
    }
    iVar6 = iVar6 + -1;
    param_1 = param_1 + (param_2 & 0xfffffffc);
    param_5 = param_5 + param_6;
  } while (iVar6 != 0);
  return;
}

