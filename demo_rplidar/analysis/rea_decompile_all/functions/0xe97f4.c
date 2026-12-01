// rea decompile_all
// name: FUN_000e97f4
// address: 0xe97f4
// body: available
// range: 0xe97f4-0xe9bcd inclusive
// range: 0xe9bd4-0xe9c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e97f4(float param_1,uint param_2,int param_3,uint *param_4,uint *param_5,float *param_6,
                 int param_7)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  pfVar11 = (float *)*param_4;
  pfVar17 = (float *)*param_5;
  uVar7 = param_4[1];
  if (((uint)pfVar11 & 3) == 0) {
    uVar14 = 0;
    if (param_3 != 0) {
      uVar8 = (uint)(((uint)pfVar17 & 3) != 0);
      uVar14 = -uVar8;
      if (param_2 == uVar14) {
        uVar8 = 1;
      }
      if (uVar8 != 0) {
        uVar14 = 0;
      }
    }
  }
  else {
    uVar14 = 0;
  }
  uVar8 = param_2 + 3 & (int)param_2 >> 0x20;
  if (param_2 < 0xfffffffd) {
    uVar8 = param_2;
  }
  uVar8 = uVar8 & 0xfffffffc;
  if (0 < (int)uVar8) {
    pfVar18 = param_6 + param_7;
    pfVar16 = pfVar11 + uVar7;
    iVar13 = 0;
    pfVar6 = pfVar11;
    pfVar10 = param_6;
    do {
      fVar25 = 0.0;
      fVar23 = fVar25;
      fVar24 = fVar25;
      fVar26 = fVar25;
      if (0 < param_3) {
        pfVar12 = pfVar6 + uVar7 * 2;
        pfVar2 = pfVar16 + uVar7 * 2;
        pfVar4 = pfVar16;
        pfVar5 = pfVar6;
        pfVar9 = pfVar17;
        do {
          fVar27 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          fVar19 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          fVar20 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          fVar21 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          fVar22 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar25 = fVar25 + fVar27 * fVar19;
          fVar23 = fVar23 + fVar27 * fVar20;
          fVar24 = fVar24 + fVar27 * fVar21;
          fVar26 = fVar26 + fVar27 * fVar22;
        } while (pfVar9 != pfVar17 + param_3);
      }
      pfVar4 = pfVar10 + param_7 * 2;
      pfVar5 = pfVar18 + param_7 * 2;
      iVar13 = iVar13 + 4;
      pfVar6 = pfVar6 + uVar7 * 4;
      pfVar16 = pfVar16 + uVar7 * 4;
      *pfVar10 = *pfVar10 + param_1 * fVar25;
      pfVar10 = pfVar10 + param_7 * 4;
      *pfVar18 = *pfVar18 + param_1 * fVar23;
      pfVar18 = pfVar18 + param_7 * 4;
      *pfVar4 = *pfVar4 + fVar24 * param_1;
      *pfVar5 = *pfVar5 + param_1 * fVar26;
    } while (iVar13 < (int)uVar8);
  }
  if ((int)uVar8 < (int)param_2) {
    fVar23 = 0.0;
    param_6 = param_6 + param_7 * uVar8;
    uVar15 = uVar14 + 8 + (-uVar14 - 9 & 0xfffffff8);
    pfVar11 = pfVar11 + uVar7 * uVar8;
    do {
      fVar24 = fVar23;
      if ((int)uVar14 < 1) {
        if ((int)uVar14 < 0) {
          fVar24 = 0.0;
          if (((uint)pfVar11 & 3) == 0) {
            uVar3 = uVar14;
            if ((int)uVar14 < -8) {
              pfVar10 = pfVar11 + uVar14 + 0x14;
              pfVar6 = pfVar17 + uVar14;
              do {
                uVar3 = uVar3 + 8;
                pfVar16 = pfVar10 + -0x14;
                pfVar18 = pfVar10 + -0x13;
                pfVar4 = pfVar10 + -0x12;
                pfVar5 = pfVar10 + -0x11;
                pfVar9 = pfVar10 + -0x10;
                pfVar2 = pfVar10 + -0xf;
                pfVar12 = pfVar10 + -0xe;
                pfVar1 = pfVar10 + -0xd;
                HintPreloadData(pfVar10);
                pfVar10 = pfVar10 + 8;
                fVar24 = fVar24 + *pfVar6 * *pfVar16 + pfVar6[1] * *pfVar18 + pfVar6[2] * *pfVar4 +
                         pfVar6[3] * *pfVar5 + pfVar6[4] * *pfVar9 + pfVar6[5] * *pfVar2 +
                         pfVar6[6] * *pfVar12 + pfVar6[7] * *pfVar1;
                pfVar6 = pfVar6 + 8;
              } while (uVar3 != uVar15);
            }
            pfVar6 = pfVar11 + uVar3;
            pfVar10 = pfVar17 + uVar3;
            do {
              fVar25 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              fVar26 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              fVar24 = fVar24 + fVar26 * fVar25;
            } while (pfVar6 != pfVar11);
            fVar24 = fVar24 + 0.0;
          }
          else {
            uVar3 = uVar14;
            if ((int)uVar14 < -8) {
              pfVar10 = pfVar11 + uVar14 + 0x14;
              pfVar6 = pfVar17 + uVar14;
              do {
                uVar3 = uVar3 + 8;
                pfVar16 = pfVar10 + -0x14;
                pfVar18 = pfVar10 + -0x13;
                pfVar4 = pfVar10 + -0x12;
                pfVar5 = pfVar10 + -0x11;
                pfVar9 = pfVar10 + -0x10;
                pfVar2 = pfVar10 + -0xf;
                pfVar12 = pfVar10 + -0xe;
                pfVar1 = pfVar10 + -0xd;
                HintPreloadData(pfVar10);
                pfVar10 = pfVar10 + 8;
                fVar24 = fVar24 + *pfVar6 * *pfVar16 + pfVar6[1] * *pfVar18 + pfVar6[2] * *pfVar4 +
                         pfVar6[3] * *pfVar5 + *pfVar9 * pfVar6[4] + *pfVar2 * pfVar6[5] +
                         *pfVar12 * pfVar6[6] + *pfVar1 * pfVar6[7];
                pfVar6 = pfVar6 + 8;
              } while (uVar3 != uVar15);
            }
            pfVar6 = pfVar11 + uVar3;
            pfVar10 = pfVar17 + uVar3;
            do {
              fVar25 = *pfVar6;
              pfVar6 = pfVar6 + 1;
              fVar26 = *pfVar10;
              pfVar10 = pfVar10 + 1;
              fVar24 = fVar24 + fVar26 * fVar25;
            } while (pfVar6 != pfVar11);
            fVar24 = fVar24 + 0.0;
          }
        }
      }
      else {
        if ((int)uVar14 < 9) {
          iVar13 = 0;
        }
        else {
          pfVar10 = pfVar11 + 0x14;
          iVar13 = 0;
          pfVar6 = pfVar17;
          do {
            iVar13 = iVar13 + 8;
            pfVar16 = pfVar10 + -0x14;
            pfVar18 = pfVar10 + -0x13;
            pfVar4 = pfVar10 + -0x12;
            pfVar5 = pfVar10 + -0x11;
            pfVar9 = pfVar10 + -0x10;
            pfVar2 = pfVar10 + -0xf;
            pfVar12 = pfVar10 + -0xe;
            pfVar1 = pfVar10 + -0xd;
            HintPreloadData(pfVar10);
            pfVar10 = pfVar10 + 8;
            fVar24 = fVar24 + *pfVar6 * *pfVar16 + *pfVar18 * pfVar6[1] + *pfVar4 * pfVar6[2] +
                     *pfVar5 * pfVar6[3] + *pfVar9 * pfVar6[4] + *pfVar2 * pfVar6[5] +
                     *pfVar12 * pfVar6[6] + *pfVar1 * pfVar6[7];
            pfVar6 = pfVar6 + 8;
          } while (iVar13 != (uVar14 - 9 & 0xfffffff8) + 8);
        }
        pfVar6 = pfVar11 + iVar13;
        pfVar10 = pfVar17 + iVar13;
        do {
          fVar26 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar13 = iVar13 + 1;
          fVar25 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar24 = fVar24 + fVar26 * fVar25;
        } while (iVar13 < (int)uVar14);
      }
      if (0 < param_3) {
        if (param_3 < 9) {
          iVar13 = 0;
        }
        else {
          pfVar10 = pfVar11 + 0x14;
          iVar13 = 0;
          pfVar6 = pfVar17;
          do {
            iVar13 = iVar13 + 8;
            pfVar16 = pfVar10 + -0x14;
            pfVar18 = pfVar10 + -0x13;
            pfVar4 = pfVar10 + -0x12;
            pfVar5 = pfVar10 + -0x11;
            pfVar9 = pfVar10 + -0x10;
            pfVar2 = pfVar10 + -0xf;
            pfVar12 = pfVar10 + -0xe;
            pfVar1 = pfVar10 + -0xd;
            HintPreloadData(pfVar10);
            pfVar10 = pfVar10 + 8;
            fVar24 = fVar24 + *pfVar6 * *pfVar16 + pfVar6[1] * *pfVar18 + pfVar6[2] * *pfVar4 +
                     pfVar6[3] * *pfVar5 + pfVar6[4] * *pfVar9 + pfVar6[5] * *pfVar2 +
                     pfVar6[6] * *pfVar12 + pfVar6[7] * *pfVar1;
            pfVar6 = pfVar6 + 8;
          } while (iVar13 != (param_3 - 9U & 0xfffffff8) + 8);
        }
        pfVar6 = pfVar11 + iVar13;
        pfVar10 = pfVar17 + iVar13;
        do {
          fVar25 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar13 = iVar13 + 1;
          fVar26 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          fVar24 = fVar24 + fVar26 * fVar25;
        } while (iVar13 < param_3);
      }
      uVar8 = uVar8 + 1;
      pfVar11 = pfVar11 + uVar7;
      *param_6 = *param_6 + param_1 * fVar24;
      param_6 = param_6 + param_7;
    } while (param_2 != uVar8);
  }
  return;
}

