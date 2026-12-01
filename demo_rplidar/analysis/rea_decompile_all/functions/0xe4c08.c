// rea decompile_all
// name: FUN_000e4c08
// address: 0xe4c08
// body: available
// range: 0xe4c08-0xe5009 inclusive
// range: 0xe5010-0xe5223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000e4c08(float param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6,
                 uint param_7,uint param_8,uint param_9,int param_10,int param_11)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *local_74;
  int local_70;
  int local_44;
  int local_40;
  
  if (param_8 == 0xffffffff) {
    param_8 = param_6;
  }
  bVar19 = param_9 != 0xffffffff;
  if (param_9 == 0xffffffff) {
    param_9 = param_6;
  }
  uVar10 = param_7 + 3 & (int)param_7 >> 0x20;
  if (bVar19) {
    uVar10 = param_7;
  }
  uVar10 = uVar10 & 0xfffffffc;
  if (0 < param_5) {
    uVar16 = param_6 & 0xfffffff8;
    iVar5 = (uVar16 - 1 >> 3) + 1;
    iVar17 = param_6 - 7;
    local_74 = (float *)(param_3 + param_10 * 4);
    iVar6 = uVar16 + 1;
    bVar20 = SBORROW4(param_6,-0x7ffffff9);
    iVar4 = param_6 + 0x7ffffff9;
    bVar19 = param_6 == 0x80000007;
    if (-0x7ffffffa < (int)param_6) {
      bVar20 = SBORROW4(iVar17,iVar6);
      iVar4 = iVar17 - iVar6;
      bVar19 = iVar17 == iVar6;
    }
    local_40 = 0x20;
    bVar20 = iVar4 < 0 != bVar20;
    local_44 = 0;
    do {
      if (0 < (int)uVar10) {
        iVar4 = param_2[1];
        iVar7 = *param_2;
        local_70 = 0;
        iVar15 = iVar4 + local_44 + iVar4;
        iVar6 = iVar4 * 0x10;
        iVar18 = iVar7 + (local_44 + iVar4 + 8) * 4;
        iVar4 = iVar7 + (iVar4 + iVar15 + 8) * 4;
        iVar15 = iVar7 + (iVar15 + 8) * 4;
        iVar7 = iVar7 + local_40;
        pfVar13 = (float *)(param_4 + param_11 * 0x10);
        do {
          HintPreloadData(iVar7);
          HintPreloadData(iVar18);
          HintPreloadData(local_74);
          HintPreloadData(iVar15);
          HintPreloadData(iVar4);
          HintPreloadData(pfVar13);
          fVar31 = 0.0;
          fVar29 = fVar31;
          fVar30 = fVar31;
          fVar32 = fVar31;
          if ((int)uVar16 < 1) {
            pfVar14 = local_74;
            pfVar3 = pfVar13;
          }
          else {
            iVar2 = 0;
            pfVar3 = pfVar13 + 0x20;
            pfVar14 = local_74;
            do {
              HintPreloadData(pfVar3 + 0x10);
              fVar21 = *pfVar14;
              fVar22 = pfVar14[1];
              fVar23 = pfVar14[2];
              fVar24 = pfVar14[3];
              HintPreloadData(pfVar3 + 0x20);
              fVar25 = pfVar14[4];
              fVar26 = pfVar14[5];
              fVar27 = pfVar14[6];
              fVar28 = pfVar14[7];
              fVar31 = fVar31 + fVar21 * pfVar3[-0x20] + fVar22 * pfVar3[-0x1c] +
                       fVar23 * pfVar3[-0x18] + fVar24 * pfVar3[-0x14] + fVar25 * pfVar3[-0x10] +
                       fVar26 * pfVar3[-0xc] + fVar27 * pfVar3[-8] + fVar28 * pfVar3[-4];
              fVar29 = fVar29 + fVar21 * pfVar3[-0x1f] + fVar22 * pfVar3[-0x1b] +
                       fVar23 * pfVar3[-0x17] + fVar24 * pfVar3[-0x13] + fVar25 * pfVar3[-0xf] +
                       fVar26 * pfVar3[-0xb] + fVar27 * pfVar3[-7] + fVar28 * pfVar3[-3];
              fVar30 = fVar30 + fVar21 * pfVar3[-0x1e] + fVar22 * pfVar3[-0x1a] +
                       fVar23 * pfVar3[-0x16] + fVar24 * pfVar3[-0x12] + fVar25 * pfVar3[-0xe] +
                       fVar26 * pfVar3[-10] + fVar27 * pfVar3[-6] + fVar28 * pfVar3[-2];
              fVar32 = fVar32 + fVar21 * pfVar3[-0x1d] + fVar22 * pfVar3[-0x19] +
                       fVar23 * pfVar3[-0x15] + fVar24 * pfVar3[-0x11] + fVar25 * pfVar3[-0xd] +
                       fVar26 * pfVar3[-9] + fVar27 * pfVar3[-5] + fVar28 * pfVar3[-1];
              iVar2 = iVar2 + 8;
              pfVar3 = pfVar3 + 0x20;
              pfVar14 = pfVar14 + 8;
            } while (iVar2 < (int)uVar16);
            pfVar14 = local_74 + iVar5 * 8;
            pfVar3 = pfVar13 + iVar5 * 0x20;
          }
          if ((int)uVar16 < (int)param_6) {
            uVar11 = uVar16;
            if (!bVar19 && !bVar20) {
              pfVar1 = pfVar3 + 0x20;
              pfVar9 = pfVar14;
              do {
                pfVar3 = pfVar1;
                pfVar14 = pfVar9 + 8;
                HintPreloadData(pfVar3 + 8);
                HintPreloadData(pfVar3 + 0x10);
                HintPreloadData(pfVar3 + 0x18);
                HintPreloadData(pfVar3 + 0x20);
                fVar21 = *pfVar9;
                fVar22 = pfVar9[1];
                fVar23 = pfVar9[2];
                fVar24 = pfVar9[3];
                fVar25 = pfVar9[4];
                fVar26 = pfVar9[5];
                fVar27 = pfVar9[6];
                fVar28 = pfVar9[7];
                fVar31 = fVar31 + fVar21 * pfVar3[-0x20] + fVar22 * pfVar3[-0x1c] +
                         fVar23 * pfVar3[-0x18] + fVar24 * pfVar3[-0x14] + fVar25 * pfVar3[-0x10] +
                         fVar26 * pfVar3[-0xc] + fVar27 * pfVar3[-8] + fVar28 * pfVar3[-4];
                fVar29 = fVar29 + fVar21 * pfVar3[-0x1f] + fVar22 * pfVar3[-0x1b] +
                         fVar23 * pfVar3[-0x17] + fVar24 * pfVar3[-0x13] + fVar25 * pfVar3[-0xf] +
                         fVar26 * pfVar3[-0xb] + fVar27 * pfVar3[-7] + fVar28 * pfVar3[-3];
                fVar30 = fVar30 + fVar21 * pfVar3[-0x1e] + fVar22 * pfVar3[-0x1a] +
                         fVar23 * pfVar3[-0x16] + fVar24 * pfVar3[-0x12] + fVar25 * pfVar3[-0xe] +
                         fVar26 * pfVar3[-10] + fVar27 * pfVar3[-6] + fVar28 * pfVar3[-2];
                fVar32 = fVar32 + fVar21 * pfVar3[-0x1d] + fVar22 * pfVar3[-0x19] +
                         fVar23 * pfVar3[-0x15] + fVar24 * pfVar3[-0x11] + fVar25 * pfVar3[-0xd] +
                         fVar26 * pfVar3[-9] + fVar27 * pfVar3[-5] + fVar28 * pfVar3[-1];
                iVar2 = uVar11 + 9;
                uVar11 = uVar11 + 8;
                pfVar1 = pfVar3 + 0x20;
                pfVar9 = pfVar14;
              } while (iVar2 < iVar17);
            }
            do {
              fVar21 = *pfVar14;
              pfVar14 = pfVar14 + 1;
              fVar31 = fVar31 + fVar21 * *pfVar3;
              fVar29 = fVar29 + fVar21 * pfVar3[1];
              fVar30 = fVar30 + fVar21 * pfVar3[2];
              fVar32 = fVar32 + fVar21 * pfVar3[3];
              uVar11 = uVar11 + 1;
              pfVar3 = pfVar3 + 4;
            } while ((int)uVar11 < (int)param_6);
          }
          fVar21 = *(float *)(iVar18 + -0x20);
          local_70 = local_70 + 4;
          pfVar13 = pfVar13 + param_9 * 4;
          *(float *)(iVar7 + -0x20) = *(float *)(iVar7 + -0x20) + param_1 * fVar31;
          iVar7 = iVar7 + iVar6;
          *(float *)(iVar18 + -0x20) = fVar21 + param_1 * fVar29;
          iVar18 = iVar18 + iVar6;
          fVar29 = *(float *)(iVar4 + -0x20);
          *(float *)(iVar15 + -0x20) = *(float *)(iVar15 + -0x20) + param_1 * fVar30;
          iVar15 = iVar15 + iVar6;
          *(float *)(iVar4 + -0x20) = fVar29 + param_1 * fVar32;
          iVar4 = iVar4 + iVar6;
        } while (local_70 < (int)uVar10);
      }
      if ((int)uVar10 < (int)param_7) {
        iVar4 = param_2[1];
        pfVar14 = (float *)(*param_2 + (iVar4 * uVar10 + local_44) * 4);
        pfVar13 = (float *)(param_4 + (param_9 * uVar10 + param_11) * 4);
        uVar11 = uVar10;
        do {
          HintPreloadData(local_74);
          fVar29 = 0.0;
          if ((int)uVar16 < 1) {
            pfVar3 = pfVar13;
            pfVar9 = local_74;
          }
          else {
            iVar6 = 0;
            pfVar3 = pfVar13;
            pfVar9 = local_74;
            do {
              fVar29 = fVar29 + *pfVar9 * *pfVar3 + pfVar9[1] * pfVar3[1] + pfVar9[2] * pfVar3[2] +
                       pfVar9[3] * pfVar3[3] + pfVar9[4] * pfVar3[4] + pfVar9[5] * pfVar3[5] +
                       pfVar9[6] * pfVar3[6] + pfVar9[7] * pfVar3[7];
              iVar6 = iVar6 + 8;
              pfVar3 = pfVar3 + 8;
              pfVar9 = pfVar9 + 8;
            } while (iVar6 < (int)uVar16);
            pfVar3 = pfVar13 + iVar5 * 8;
            pfVar9 = local_74 + iVar5 * 8;
          }
          if ((int)uVar16 < (int)param_6) {
            uVar12 = uVar16;
            if (!(bVar19 || bVar20)) {
              pfVar8 = pfVar9;
              pfVar1 = pfVar3;
              do {
                pfVar3 = pfVar1 + 8;
                pfVar9 = pfVar8 + 8;
                HintPreloadData(pfVar8 + 0x11);
                HintPreloadData(pfVar1 + 0x11);
                fVar29 = fVar29 + *pfVar8 * *pfVar1 + pfVar1[1] * pfVar8[1] + pfVar1[2] * pfVar8[2]
                         + pfVar1[3] * pfVar8[3] + pfVar1[4] * pfVar8[4] + pfVar1[5] * pfVar8[5] +
                         pfVar1[6] * pfVar8[6] + pfVar1[7] * pfVar8[7];
                iVar6 = uVar12 + 9;
                uVar12 = uVar12 + 8;
                pfVar8 = pfVar9;
                pfVar1 = pfVar3;
              } while (iVar6 < iVar17);
            }
            do {
              fVar30 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              fVar32 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              fVar29 = fVar29 + fVar30 * fVar32;
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < (int)param_6);
          }
          uVar11 = uVar11 + 1;
          pfVar13 = pfVar13 + param_9;
          *pfVar14 = *pfVar14 + param_1 * fVar29;
          pfVar14 = pfVar14 + iVar4;
        } while (param_7 != uVar11);
      }
      local_74 = local_74 + param_8;
      local_44 = local_44 + 1;
      local_40 = local_40 + 4;
    } while (param_5 != local_44);
  }
  return;
}

