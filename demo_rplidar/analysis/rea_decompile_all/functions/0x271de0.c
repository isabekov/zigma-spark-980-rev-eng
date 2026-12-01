// rea decompile_all
// name: FUN_00271de0
// address: 0x271de0
// body: available
// range: 0x271de0-0x271f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00271de0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5
                 ,int param_6,int *param_7,double *param_8)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  int iVar12;
  float fVar13;
  
  iVar7 = param_7[1];
  iVar8 = *param_7;
  if (iVar7 == 0) {
    return;
  }
  fVar11 = (float)*param_8;
  uVar5 = iVar8 - 4U >> 2;
  fVar10 = (float)param_8[1];
  do {
    if (iVar8 < 4) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x26;
      puVar1 = param_5;
      do {
        fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x26),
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
        fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x24),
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
        fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x22),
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
        HintPreloadData(iVar2);
        fVar13 = (float)VectorSignedToFloat((uint)*(ushort *)(iVar2 + -0x20),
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
        iVar2 = iVar2 + 8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar4;
        puVar1 = puVar1 + 4;
      } while (param_1 + uVar5 * 8 + 0x2e != iVar2);
      iVar2 = (uVar5 + 1) * 4;
    }
    if (iVar2 < iVar8) {
      puVar1 = param_5 + iVar2;
      puVar6 = (ushort *)(param_1 + iVar2 * 2);
      do {
        fVar13 = (float)VectorSignedToFloat((uint)*puVar6,(byte)(in_fpscr >> 0x16) & 3);
        iVar2 = VectorFloatToSigned((double)(fVar10 + fVar13 * fVar11),(byte)(in_fpscr >> 0x16) & 3)
        ;
        uVar9 = (undefined1)iVar2;
        if (0xff < iVar2 + 0x80U) {
          if (iVar2 < 1) {
            uVar9 = 0x80;
          }
          else {
            uVar9 = 0x7f;
          }
        }
        puVar3 = puVar1 + 1;
        *puVar1 = uVar9;
        puVar1 = puVar3;
        puVar6 = puVar6 + 1;
      } while (param_5 + iVar8 != puVar3);
    }
    iVar7 = iVar7 + -1;
    param_1 = param_1 + (param_2 & 0xfffffffe);
    param_5 = param_5 + param_6;
  } while (iVar7 != 0);
  return;
}

