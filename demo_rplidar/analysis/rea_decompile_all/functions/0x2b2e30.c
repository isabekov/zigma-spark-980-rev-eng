// rea decompile_all
// name: FUN_002b2e30
// address: 0x2b2e30
// body: available
// range: 0x2b2e30-0x2b3065 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b2e30(int param_1,uint param_2,short *param_3,uint param_4,undefined2 *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  undefined2 uVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  
  iVar6 = param_7[1];
  iVar10 = *param_7;
  if (iVar6 != 0) {
    uVar8 = iVar10 - 4U >> 2;
    fVar13 = (float)*param_8;
    fVar12 = (float)param_8[1];
    fVar11 = (float)param_8[2];
    do {
      if (iVar10 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_1 + 0x1e;
        puVar7 = param_5;
        psVar2 = param_3;
        do {
          fVar14 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar4 + -0x1e),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar15 = VectorFloatToSigned((double)(fVar14 * fVar12 + fVar16 * fVar13 + fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar15 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar15;
          }
          else if (iVar15 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          fVar14 = (float)VectorSignedToFloat((int)psVar2[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar4 + -0x1c),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar15 = VectorFloatToSigned((double)(fVar14 * fVar12 + fVar16 * fVar13 + fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar15 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar15;
          }
          else if (iVar15 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          *puVar7 = uVar5;
          puVar7[1] = uVar1;
          fVar14 = (float)VectorSignedToFloat((int)psVar2[2],(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar4 + -0x1a),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar15 = VectorFloatToSigned((double)(fVar14 * fVar12 + fVar16 * fVar13 + fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar15 + 0x8000U < 0x10000) {
            uVar5 = (undefined2)iVar15;
          }
          else if (iVar15 < 1) {
            uVar5 = 0x8000;
          }
          else {
            uVar5 = 0x7fff;
          }
          HintPreloadData(iVar4);
          fVar14 = (float)VectorSignedToFloat((int)psVar2[3],(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar4 + -0x18),
                                              (byte)(in_fpscr >> 0x16) & 3);
          iVar15 = VectorFloatToSigned((double)(fVar14 * fVar12 + fVar16 * fVar13 + fVar11),
                                       (byte)(in_fpscr >> 0x16) & 3);
          if (iVar15 + 0x8000U < 0x10000) {
            uVar1 = (undefined2)iVar15;
          }
          else if (iVar15 < 1) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          iVar4 = iVar4 + 8;
          puVar7[2] = uVar5;
          puVar7[3] = uVar1;
          psVar2 = psVar2 + 4;
          puVar7 = puVar7 + 4;
        } while (param_1 + uVar8 * 8 + 0x26 != iVar4);
        iVar4 = (uVar8 + 1) * 4;
      }
      if (iVar4 < iVar10) {
        psVar2 = (short *)(param_1 + iVar4 * 2);
        puVar7 = param_5 + iVar4;
        psVar9 = param_3 + iVar4;
        do {
          psVar3 = psVar2 + 1;
          fVar14 = (float)VectorSignedToFloat((int)*psVar9,(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat((int)*psVar2,(byte)(in_fpscr >> 0x16) & 3);
          iVar4 = VectorFloatToSigned((double)(fVar14 * fVar12 + fVar16 * fVar13 + fVar11),
                                      (byte)(in_fpscr >> 0x16) & 3);
          uVar5 = (undefined2)iVar4;
          if (0xffff < iVar4 + 0x8000U) {
            if (iVar4 < 1) {
              uVar5 = 0x8000;
            }
            else {
              uVar5 = 0x7fff;
            }
          }
          *puVar7 = uVar5;
          psVar2 = psVar3;
          puVar7 = puVar7 + 1;
          psVar9 = psVar9 + 1;
        } while ((short *)(param_1 + iVar10 * 2) != psVar3);
      }
      iVar6 = iVar6 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = (short *)((int)param_3 + (param_4 & 0xfffffffe));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
    } while (iVar6 != 0);
  }
  return;
}

