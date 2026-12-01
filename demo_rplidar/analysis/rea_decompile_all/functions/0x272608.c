// rea decompile_all
// name: FUN_00272608
// address: 0x272608
// body: available
// range: 0x272608-0x2727cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272608(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  
  iVar2 = param_7[1];
  iVar10 = *param_7;
  if (iVar2 == 0) {
    return;
  }
  fVar12 = (float)*param_8;
  uVar5 = iVar10 - 4U >> 2;
  fVar11 = (float)param_8[1];
  do {
    if (iVar10 < 4) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_5 + 0x26;
      iVar9 = param_5 + uVar5 * 8 + 0x2e;
      pbVar8 = param_1;
      do {
        while( true ) {
          fVar14 = (float)VectorSignedToFloat((uint)*pbVar8,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar1 = (undefined2)uVar13;
          }
          else {
            uVar1 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar1 = 0;
            }
          }
          fVar14 = (float)VectorSignedToFloat((uint)pbVar8[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar4 = (undefined2)uVar13;
          }
          else {
            uVar4 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar4 = 0;
            }
          }
          *(undefined2 *)(iVar6 + -0x26) = uVar1;
          *(undefined2 *)(iVar6 + -0x24) = uVar4;
          fVar14 = (float)VectorSignedToFloat((uint)pbVar8[2],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar1 = (undefined2)uVar13;
          }
          else {
            uVar1 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar1 = 0;
            }
          }
          fVar14 = (float)VectorSignedToFloat((uint)pbVar8[3],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) break;
          uVar4 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar4 = 0;
          }
          *(undefined2 *)(iVar6 + -0x22) = uVar1;
          *(undefined2 *)(iVar6 + -0x20) = uVar4;
          pbVar8 = pbVar8 + 4;
          HintPreloadData(iVar6);
          iVar6 = iVar6 + 8;
          if (iVar6 == iVar9) goto LAB_00272744;
        }
        *(undefined2 *)(iVar6 + -0x22) = uVar1;
        pbVar8 = pbVar8 + 4;
        *(short *)(iVar6 + -0x20) = (short)uVar13;
        HintPreloadData(iVar6);
        iVar6 = iVar6 + 8;
      } while (iVar9 != iVar6);
LAB_00272744:
      iVar6 = (uVar5 + 1) * 4;
    }
    if (iVar6 < iVar10) {
      pbVar8 = param_1 + iVar6;
      puVar7 = (undefined2 *)(param_5 + iVar6 * 2);
      do {
        while( true ) {
          pbVar3 = pbVar8 + 1;
          fVar14 = (float)VectorSignedToFloat((uint)*pbVar8,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          pbVar8 = pbVar3;
          if (uVar13 < 0x10000) break;
          uVar1 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar1 = 0;
          }
          *puVar7 = uVar1;
          puVar7 = puVar7 + 1;
          if (param_1 + iVar10 == pbVar3) goto joined_r0x002727ae;
        }
        *puVar7 = (short)uVar13;
        puVar7 = puVar7 + 1;
      } while (param_1 + iVar10 != pbVar3);
    }
joined_r0x002727ae:
    param_5 = param_5 + (param_6 & 0xfffffffe);
    param_1 = param_1 + param_2;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

