// rea decompile_all
// name: FUN_002b1fbc
// address: 0x2b1fbc
// body: available
// range: 0x2b1fbc-0x2b2345 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1fbc(int param_1,uint param_2,int param_3,uint param_4,uint *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  int iVar1;
  short *psVar3;
  short *psVar2;
  uint uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  int local_5c;
  int local_54;
  
  local_54 = param_7[1];
  iVar11 = *param_7;
  dVar22 = *param_8;
  if (local_54 != 0) {
    uVar14 = iVar11 - 4U >> 2;
    local_5c = param_1;
    do {
      if (iVar11 < 4) {
        iVar12 = 0;
      }
      else {
        iVar12 = param_3 + 0xe;
        iVar15 = local_5c + 0xe;
        puVar16 = param_5 + 1;
        puVar17 = param_5;
        do {
          iVar7 = (int)*(short *)(iVar12 + -0xe);
          if (iVar7 == 0) {
            HintPreloadData(iVar12);
            iVar1 = (int)*(short *)(iVar12 + -0xc);
            iVar9 = (int)*(short *)(iVar12 + -10);
            iVar5 = (int)*(short *)(iVar12 + -8);
            uVar4 = 0;
LAB_002b2052:
            iVar7 = 0;
            if (iVar1 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -0xc),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              iVar7 = VectorFloatToSigned((dVar24 * dVar22) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar7 + 0x8000U < 0x10000) {
                iVar7 = (int)(short)iVar7;
              }
              else if (iVar7 < 1) {
                iVar7 = -0x8000;
              }
              else {
                iVar7 = 0x7fff;
              }
            }
            uVar10 = 0;
            if (iVar9 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -10),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              iVar1 = VectorFloatToSigned((dVar24 * dVar22) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar1 + 0x8000U < 0x10000) {
                uVar10 = (uint)(short)iVar1;
              }
              else if (iVar1 < 1) {
                uVar10 = 0xffff8000;
              }
              else {
                uVar10 = 0x7fff;
              }
            }
            iVar1 = 0;
            if (iVar5 != 0) {
              dVar20 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
              dVar24 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -8),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              iVar1 = VectorFloatToSigned((dVar24 * dVar22) / dVar20,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar1 + 0x8000U < 0x10000) {
                iVar1 = (int)(short)iVar1;
              }
              else if (iVar1 < 1) {
                iVar1 = -0x8000;
              }
              else {
                iVar1 = 0x7fff;
              }
            }
            *puVar17 = uVar4 & 0xffff | iVar7 << 0x10;
            *puVar16 = uVar10 & 0xffff | iVar1 << 0x10;
          }
          else {
            iVar1 = (int)*(short *)(iVar12 + -0xc);
            iVar9 = (int)*(short *)(iVar12 + -10);
            iVar5 = (int)*(short *)(iVar12 + -8);
            if (((iVar1 == 0) || (iVar9 == 0)) || (iVar5 == 0)) {
              dVar24 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
              dVar20 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -0xe),
                                                   (byte)(in_fpscr >> 0x16) & 3);
              iVar7 = VectorFloatToSigned((dVar20 * dVar22) / dVar24,(byte)(in_fpscr >> 0x16) & 3);
              if (iVar7 + 0x8000U < 0x10000) {
                uVar4 = (uint)(short)iVar7;
              }
              else if (iVar7 < 1) {
                uVar4 = 0xffff8000;
              }
              else {
                uVar4 = 0x7fff;
              }
              goto LAB_002b2052;
            }
            dVar19 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
            dVar23 = (double)VectorSignedToFloat(iVar9,(byte)(in_fpscr >> 0x16) & 3);
            dVar24 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
            dVar25 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -0xe),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar21 = dVar22 / (dVar19 * dVar20 * dVar23 * dVar24);
            dVar18 = dVar23 * dVar24 * dVar21;
            dVar21 = dVar19 * dVar20 * dVar21;
            iVar7 = VectorFloatToSigned(dVar25 * dVar18 * dVar20,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar7 + 0x8000U < 0x10000) {
              uVar4 = (uint)(short)iVar7;
            }
            else if (iVar7 < 1) {
              uVar4 = 0xffff8000;
            }
            else {
              uVar4 = 0x7fff;
            }
            dVar20 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -0xc),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar7 = VectorFloatToSigned(dVar20 * dVar18 * dVar19,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar7 < 1) {
              iVar1 = -0x8000;
            }
            else {
              iVar1 = 0x7fff;
            }
            if (iVar7 + 0x8000U < 0x10000) {
              iVar1 = (int)(short)iVar7;
            }
            dVar20 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -10),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar7 = VectorFloatToSigned(dVar20 * dVar21 * dVar24,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar7 + 0x8000U < 0x10000) {
              uVar10 = (uint)(short)iVar7;
            }
            else if (iVar7 < 1) {
              uVar10 = 0xffff8000;
            }
            else {
              uVar10 = 0x7fff;
            }
            HintPreloadData(iVar15);
            dVar20 = (double)VectorSignedToFloat((int)*(short *)(iVar15 + -8),
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar7 = VectorFloatToSigned(dVar20 * dVar21 * dVar23,(byte)(in_fpscr >> 0x16) & 3);
            if (iVar7 + 0x8000U < 0x10000) {
              iVar7 = (int)(short)iVar7;
            }
            else if (iVar7 < 1) {
              iVar7 = -0x8000;
            }
            else {
              iVar7 = 0x7fff;
            }
            *puVar17 = uVar4 & 0xffff | iVar1 << 0x10;
            HintPreloadData(puVar17 + 3);
            *puVar16 = uVar10 & 0xffff | iVar7 << 0x10;
          }
          iVar12 = iVar12 + 8;
          puVar17 = puVar17 + 2;
          puVar16 = puVar16 + 2;
          iVar15 = iVar15 + 8;
        } while (iVar12 != param_3 + uVar14 * 8 + 0x16);
        iVar12 = (uVar14 + 1) * 4;
      }
      if (iVar12 < iVar11) {
        iVar12 = iVar12 * 2;
        psVar6 = (short *)(iVar12 + local_5c);
        psVar2 = (short *)(param_3 + iVar12);
        psVar13 = (short *)((int)param_5 + iVar12);
        do {
          psVar3 = psVar2 + 1;
          sVar8 = *psVar2;
          if (sVar8 != 0) {
            dVar24 = (double)VectorSignedToFloat((int)sVar8,(byte)(in_fpscr >> 0x16) & 3);
            dVar20 = (double)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
            iVar12 = VectorFloatToSigned((dVar20 * dVar22) / dVar24,(byte)(in_fpscr >> 0x16) & 3);
            sVar8 = (short)iVar12;
            if (0xffff < iVar12 + 0x8000U) {
              if (iVar12 < 1) {
                sVar8 = -0x8000;
              }
              else {
                sVar8 = 0x7fff;
              }
            }
          }
          *psVar13 = sVar8;
          psVar6 = psVar6 + 1;
          psVar2 = psVar3;
          psVar13 = psVar13 + 1;
        } while ((short *)(param_3 + iVar11 * 2) != psVar3);
      }
      local_5c = local_5c + (param_2 & 0xfffffffe);
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffe));
      local_54 = local_54 + -1;
    } while (local_54 != 0);
  }
  return;
}

