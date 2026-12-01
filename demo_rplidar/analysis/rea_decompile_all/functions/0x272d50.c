// rea decompile_all
// name: FUN_00272d50
// address: 0x272d50
// body: available
// range: 0x272d50-0x272f11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272d50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined2 *param_5
                 ,uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  uint uVar13;
  float fVar14;
  undefined4 uVar15;
  
  iVar7 = param_7[1];
  iVar10 = *param_7;
  if (iVar7 == 0) {
    return;
  }
  fVar12 = (float)*param_8;
  fVar11 = (float)param_8[1];
  iVar6 = iVar10 + -3;
  do {
    if (iVar6 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x4c;
      iVar9 = 0;
      puVar2 = param_5;
      do {
        while( true ) {
          fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x4c),
                                              (byte)(in_fpscr >> 0x16) & 3);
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
          fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x48),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) {
            uVar5 = (undefined2)uVar13;
          }
          else {
            uVar5 = 0xffff;
            if ((int)uVar13 < 1) {
              uVar5 = 0;
            }
          }
          uVar15 = *(undefined4 *)(iVar3 + -0x44);
          puVar2[1] = uVar5;
          *puVar2 = uVar1;
          fVar14 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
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
          HintPreloadData(iVar3);
          fVar14 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -0x40),
                                              (byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) break;
          iVar9 = iVar9 + 4;
          uVar5 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar5 = 0;
          }
          puVar2[3] = uVar5;
          puVar2[2] = uVar1;
          iVar3 = iVar3 + 0x10;
          puVar2 = puVar2 + 4;
          if (iVar6 <= iVar9) goto LAB_00272e8a;
        }
        iVar9 = iVar9 + 4;
        puVar2[2] = uVar1;
        puVar2[3] = (short)uVar13;
        iVar3 = iVar3 + 0x10;
        puVar2 = puVar2 + 4;
      } while (iVar9 < iVar6);
LAB_00272e8a:
      iVar3 = (iVar10 - 4U & 0xfffffffc) + 4;
    }
    if (iVar3 < iVar10) {
      puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
      puVar8 = (undefined4 *)(param_1 + iVar10 * 4);
      puVar2 = param_5 + iVar3;
      do {
        while( true ) {
          uVar15 = *puVar4;
          puVar4 = puVar4 + 1;
          fVar14 = (float)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = VectorFloatToSigned((double)(fVar11 + fVar14 * fVar12),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (uVar13 < 0x10000) break;
          uVar1 = 0xffff;
          if ((int)uVar13 < 1) {
            uVar1 = 0;
          }
          *puVar2 = uVar1;
          puVar2 = puVar2 + 1;
          if (puVar8 == puVar4) goto joined_r0x00272eec;
        }
        *puVar2 = (short)uVar13;
        puVar2 = puVar2 + 1;
      } while (puVar8 != puVar4);
    }
joined_r0x00272eec:
    param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    param_1 = param_1 + (param_2 & 0xfffffffc);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return;
    }
  } while( true );
}

