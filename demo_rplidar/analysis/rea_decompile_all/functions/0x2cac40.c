// rea decompile_all
// name: FUN_002cac40
// address: 0x2cac40
// body: available
// range: 0x2cac40-0x2cb119 inclusive
// range: 0x2cb124-0x2cbea3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002cac40(float *param_1,uint param_2,float *param_3,undefined4 *param_4,uint param_5,int param_6
            ,int param_7)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  float *pfVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  float *pfVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_a0;
  int local_9c;
  int local_98;
  int *local_94;
  int *local_88;
  int local_78;
  int local_64;
  int local_5c;
  
  param_2 = param_2 >> 2;
  if (param_4 == (undefined4 *)0x0) {
    if (param_6 < 1) goto LAB_002cbcee;
    local_64 = param_5 << 2;
  }
  else {
    param_5 = param_5 >> 2;
    if (param_6 < 1) {
LAB_002cbcee:
      local_64 = param_5 << 2;
      goto LAB_002cb96a;
    }
    iVar11 = 0;
    local_64 = param_5 * 4;
    puVar7 = param_4;
    puVar9 = param_4;
    do {
      iVar11 = iVar11 + 1;
      memset(puVar7,0,param_6 * 4);
      *puVar9 = 0x3f800000;
      puVar7 = puVar7 + param_5;
      puVar9 = puVar9 + param_5 + 1;
    } while (param_6 != iVar11);
  }
  local_88 = (int *)(param_7 + 3U & 0xfffffffc);
  local_94 = local_88 + param_6;
  local_5c = param_6 * param_6 * 0x1e;
  iVar8 = param_6 + -1;
  iVar22 = 0;
  pfVar6 = param_1 + param_2;
  pfVar15 = param_1 + 0x16;
  pfVar5 = param_1;
  iVar11 = 0;
  pfVar4 = param_3;
  do {
    *pfVar4 = *pfVar5;
    if (iVar11 < iVar8) {
      iVar16 = iVar11 + 2;
      iVar10 = iVar11 + 1;
      fVar33 = ABS(pfVar15[-0x15]);
      if (iVar16 < param_6) {
        local_9c = iVar11 + 3;
        if (local_9c < param_6 + -7) {
          pfVar14 = pfVar15;
          do {
            if (fVar33 < ABS(pfVar14[-0x14])) {
              iVar10 = iVar16;
              fVar33 = ABS(pfVar14[-0x14]);
            }
            if (fVar33 < ABS(pfVar14[-0x13])) {
              fVar33 = ABS(pfVar14[-0x13]);
              iVar10 = local_9c;
            }
            local_9c = local_9c + 8;
            if (fVar33 < ABS(pfVar14[-0x12])) {
              fVar33 = ABS(pfVar14[-0x12]);
              iVar10 = iVar16 + 2;
            }
            if (fVar33 < ABS(pfVar14[-0x11])) {
              fVar33 = ABS(pfVar14[-0x11]);
              iVar10 = iVar16 + 3;
            }
            if (fVar33 < ABS(pfVar14[-0x10])) {
              fVar33 = ABS(pfVar14[-0x10]);
              iVar10 = iVar16 + 4;
            }
            if (fVar33 < ABS(pfVar14[-0xf])) {
              fVar33 = ABS(pfVar14[-0xf]);
              iVar10 = iVar16 + 5;
            }
            iVar12 = iVar16 + 6;
            fVar35 = ABS(pfVar14[-0xe]);
            if (ABS(pfVar14[-0xe]) <= fVar33) {
              iVar12 = iVar10;
              fVar35 = fVar33;
            }
            fVar33 = ABS(pfVar14[-0xd]);
            iVar10 = iVar16 + 7;
            iVar16 = iVar16 + 8;
            if (fVar33 <= fVar35) {
              fVar33 = fVar35;
              iVar10 = iVar12;
            }
            HintPreloadData(pfVar14);
            pfVar14 = pfVar14 + 8;
          } while (local_9c < param_6 + -7);
        }
        pfVar14 = param_1 + iVar16 + iVar22;
        do {
          fVar35 = *pfVar14;
          pfVar14 = pfVar14 + 1;
          if (fVar33 < ABS(fVar35)) {
            fVar33 = ABS(fVar35);
            iVar10 = iVar16;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < param_6);
      }
      local_88[iVar11] = iVar10;
    }
    iVar10 = iVar11 + 1;
    if (iVar11 != 0) {
      fVar33 = ABS(param_1[iVar11]);
      if (iVar11 == 1) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        iVar12 = 1;
        pfVar14 = pfVar6;
        do {
          fVar35 = *pfVar14;
          pfVar14 = pfVar14 + param_2;
          if (fVar33 < ABS(fVar35)) {
            fVar33 = ABS(fVar35);
            iVar16 = iVar12;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != iVar11);
      }
      local_94[iVar11] = iVar16;
    }
    pfVar5 = pfVar5 + param_2 + 1;
    pfVar6 = pfVar6 + 1;
    iVar22 = iVar22 + param_2;
    pfVar15 = pfVar15 + param_2 + 1;
    iVar11 = iVar10;
    pfVar4 = pfVar4 + 1;
  } while (iVar10 < param_6);
  if ((1 < param_6) && (local_5c != 0)) {
    iVar11 = param_2 * 4;
    local_78 = 0;
    iVar22 = param_6 + -7;
    do {
      fVar33 = ABS(param_1[*local_88]);
      if (iVar8 < 2) {
        iVar16 = 0;
        iVar10 = 0;
      }
      else {
        if (iVar8 < 10) {
          iVar10 = 0;
          iVar16 = 1;
        }
        else {
          iVar10 = 0;
          iVar16 = 1;
          piVar3 = local_88 + 0x10;
          uVar24 = param_2;
          iVar12 = iVar11;
          do {
            HintPreloadData(piVar3);
            iVar18 = param_2 + param_2 + uVar24;
            iVar23 = param_2 * 2 + iVar18;
            fVar34 = ABS(param_1[uVar24 + piVar3[-0xf]]);
            fVar35 = fVar33;
            if (fVar33 < fVar34) {
              fVar35 = fVar34;
            }
            fVar32 = ABS(param_1[param_2 + uVar24 + piVar3[-0xe]]);
            if (fVar33 < fVar34) {
              iVar10 = iVar16;
            }
            iVar27 = iVar12 + param_2 * 2;
            if (fVar35 < fVar32) {
              iVar10 = iVar16 + 1;
            }
            if (fVar35 < fVar32) {
              fVar35 = fVar32;
            }
            uVar24 = iVar23 + iVar11;
            iVar28 = iVar27 + param_2;
            if (fVar35 < ABS(param_1[piVar3[-0xd] + iVar18])) {
              fVar35 = ABS(param_1[piVar3[-0xd] + iVar18]);
              iVar10 = iVar16 + 2;
            }
            iVar18 = iVar28 + param_2;
            if (fVar35 < ABS(param_1[piVar3[-0xc] + iVar12])) {
              fVar35 = ABS(param_1[piVar3[-0xc] + iVar12]);
              iVar10 = iVar16 + 3;
            }
            iVar12 = iVar18 + iVar11;
            fVar33 = ABS(param_1[piVar3[-0xb] + iVar23]);
            iVar17 = iVar16 + 4;
            if (ABS(param_1[piVar3[-0xb] + iVar23]) <= fVar35) {
              fVar33 = fVar35;
              iVar17 = iVar10;
            }
            fVar35 = ABS(param_1[piVar3[-10] + iVar27]);
            iVar23 = iVar16 + 5;
            if (ABS(param_1[piVar3[-10] + iVar27]) <= fVar33) {
              fVar35 = fVar33;
              iVar23 = iVar17;
            }
            iVar10 = iVar16 + 6;
            iVar27 = iVar16 + 7;
            iVar16 = iVar16 + 8;
            fVar33 = ABS(param_1[piVar3[-9] + iVar28]);
            if (ABS(param_1[piVar3[-9] + iVar28]) <= fVar35) {
              iVar10 = iVar23;
              fVar33 = fVar35;
            }
            if (fVar33 < ABS(param_1[piVar3[-8] + iVar18])) {
              iVar10 = iVar27;
              fVar33 = ABS(param_1[piVar3[-8] + iVar18]);
            }
            piVar3 = piVar3 + 8;
          } while (iVar16 != (param_6 - 0xbU & 0xfffffff8) + 9);
        }
        iVar12 = iVar16 * param_2;
        piVar3 = local_88 + iVar16;
        do {
          iVar18 = *piVar3 + iVar12;
          iVar12 = iVar12 + param_2;
          if (fVar33 < ABS(param_1[iVar18])) {
            fVar33 = ABS(param_1[iVar18]);
            iVar10 = iVar16;
          }
          iVar16 = iVar16 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar16 < iVar8);
        iVar16 = iVar10 << 2;
      }
      iVar16 = *(int *)((int)local_88 + iVar16);
      if (param_6 < 10) {
        iVar12 = 1;
      }
      else {
        iVar12 = 1;
        iVar18 = 2;
        piVar3 = local_94 + 0xf;
        do {
          iVar23 = iVar12 + 3;
          HintPreloadData(piVar3);
          fVar35 = ABS(param_1[param_2 * piVar3[-0xe] + iVar12]);
          if (fVar33 < fVar35) {
            iVar10 = piVar3[-0xe];
          }
          if (fVar35 <= fVar33) {
            fVar35 = fVar33;
          }
          else {
            iVar16 = iVar12;
          }
          fVar33 = ABS(param_1[param_2 * piVar3[-0xd] + iVar18]);
          bVar1 = fVar33 <= fVar35;
          if (bVar1) {
            fVar33 = fVar35;
          }
          else {
            iVar16 = iVar18;
          }
          bVar2 = ABS(param_1[param_2 * piVar3[-0xc] + iVar12 + 2]) <= fVar33;
          if (!bVar1) {
            iVar10 = piVar3[-0xd];
          }
          iVar27 = piVar3[-0xc];
          if (bVar2) {
            iVar27 = iVar10;
          }
          iVar10 = iVar12 + 5;
          if (!bVar2) {
            iVar16 = iVar12 + 2;
          }
          iVar18 = iVar18 + 8;
          if (!bVar2) {
            fVar33 = ABS(param_1[param_2 * piVar3[-0xc] + iVar12 + 2]);
          }
          fVar35 = ABS(param_1[param_2 * piVar3[-0xb] + iVar23]);
          iVar28 = piVar3[-0xb];
          if (fVar35 <= fVar33) {
            iVar23 = iVar16;
            iVar28 = iVar27;
          }
          iVar27 = iVar12 + 6;
          if (fVar35 <= fVar33) {
            fVar35 = fVar33;
          }
          bVar1 = ABS(param_1[param_2 * piVar3[-10] + iVar12 + 4]) <= fVar35;
          iVar17 = piVar3[-10];
          if (bVar1) {
            iVar17 = iVar28;
          }
          iVar16 = iVar12 + 7;
          fVar33 = ABS(param_1[param_2 * piVar3[-10] + iVar12 + 4]);
          if (bVar1) {
            fVar33 = fVar35;
          }
          bVar2 = fVar33 < ABS(param_1[param_2 * piVar3[-9] + iVar10]);
          if (!bVar1) {
            iVar23 = iVar12 + 4;
          }
          iVar12 = iVar12 + 8;
          fVar35 = ABS(param_1[param_2 * piVar3[-9] + iVar10]);
          if (!bVar2) {
            fVar35 = fVar33;
          }
          fVar33 = ABS(param_1[param_2 * piVar3[-8] + iVar27]);
          if (bVar2) {
            iVar17 = piVar3[-9];
          }
          if (!bVar2) {
            iVar10 = iVar23;
          }
          iVar23 = piVar3[-8];
          fVar34 = fVar33;
          if (fVar33 <= fVar35) {
            iVar23 = iVar17;
            fVar34 = fVar35;
          }
          if (fVar33 <= fVar35) {
            iVar27 = iVar10;
          }
          fVar33 = ABS(param_1[param_2 * piVar3[-7] + iVar16]);
          iVar10 = piVar3[-7];
          if (ABS(param_1[param_2 * piVar3[-7] + iVar16]) <= fVar34) {
            fVar33 = fVar34;
            iVar10 = iVar23;
            iVar16 = iVar27;
          }
          piVar3 = piVar3 + 8;
        } while (iVar18 < iVar22);
      }
      piVar3 = local_94 + iVar12;
      do {
        if (fVar33 < ABS(param_1[param_2 * *piVar3 + iVar12])) {
          fVar33 = ABS(param_1[param_2 * *piVar3 + iVar12]);
          iVar10 = *piVar3;
          iVar16 = iVar12;
        }
        iVar12 = iVar12 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar12 < param_6);
      iVar12 = iVar10 * param_2;
      fVar33 = param_1[iVar12 + iVar16];
      fVar35 = ABS(fVar33);
      if (fVar35 <= 1.1920929e-07) break;
      pfVar5 = param_3 + iVar16;
      pfVar4 = param_3 + iVar10;
      fVar32 = (*pfVar5 - *pfVar4) * 0.5;
      fVar34 = ABS(fVar32);
      if (fVar34 < fVar35) {
        fVar31 = (fVar32 / fVar33) * (fVar32 / fVar33) + 1.0;
        if (fVar31 < 0.0) {
          sqrtf(fVar31);
        }
        fVar31 = fVar35 * SQRT(fVar31);
      }
      else if (fVar34 <= 0.0) {
        fVar31 = 0.0;
      }
      else {
        fVar31 = (fVar33 / fVar32) * (fVar33 / fVar32) + 1.0;
        if (fVar31 < 0.0) {
          sqrtf(fVar31);
        }
        fVar31 = fVar34 * SQRT(fVar31);
      }
      fVar34 = fVar34 + fVar31;
      fVar31 = ABS(fVar34);
      if (fVar31 < fVar35) {
        fVar31 = (fVar34 / fVar33) * (fVar34 / fVar33) + 1.0;
        if (fVar31 < 0.0) {
          sqrtf(fVar31);
        }
        fVar35 = fVar35 * SQRT(fVar31);
      }
      else {
        fVar35 = 0.0;
        if (0.0 < fVar31) {
          fVar35 = (fVar33 / fVar34) * (fVar33 / fVar34) + 1.0;
          if (fVar35 < 0.0) {
            sqrtf(fVar35);
          }
          fVar35 = fVar31 * SQRT(fVar35);
        }
      }
      fVar31 = fVar33 / fVar35;
      fVar33 = fVar33 * (fVar33 / fVar34);
      param_1[iVar12 + iVar16] = 0.0;
      if (fVar32 < 0.0) {
        fVar33 = -fVar33;
      }
      fVar34 = fVar34 / fVar35;
      *pfVar4 = *pfVar4 - fVar33;
      if (fVar32 < 0.0) {
        fVar31 = -fVar31;
      }
      *pfVar5 = *pfVar5 + fVar33;
      if (0 < iVar10) {
        iVar18 = 0;
        pfVar5 = param_1 + iVar10;
        pfVar4 = param_1 + iVar16;
        do {
          fVar35 = *pfVar4;
          iVar18 = iVar18 + 1;
          fVar33 = *pfVar5;
          *pfVar5 = fVar34 * fVar33 - fVar31 * fVar35;
          pfVar5 = pfVar5 + param_2;
          *pfVar4 = fVar34 * fVar35 + fVar31 * fVar33;
          pfVar4 = pfVar4 + param_2;
        } while (iVar18 != iVar10);
      }
      iVar18 = iVar10 + 1;
      if (iVar18 < iVar16) {
        iVar23 = iVar18;
        if (!(iVar16 < -0x7ffffff9 || iVar16 + -7 <= iVar10 + 2)) {
          iVar29 = param_2 + param_2 + iVar12;
          iVar25 = param_2 + iVar29;
          iVar19 = param_2 + iVar25;
          iVar17 = param_2 + iVar19;
          iVar28 = param_2 + iVar17;
          iVar27 = param_2 + iVar28;
          pfVar4 = param_1 + param_2 + iVar12 + iVar16;
          pfVar30 = param_1 + iVar29 + iVar16;
          pfVar26 = param_1 + iVar25 + iVar16;
          pfVar20 = param_1 + iVar19 + iVar16;
          pfVar14 = param_1 + iVar17 + iVar16;
          pfVar15 = param_1 + iVar28 + iVar16;
          pfVar21 = param_1 + param_2 + iVar27 + iVar16;
          pfVar6 = param_1 + iVar27 + iVar16;
          pfVar5 = param_1 + iVar10 + 0xb + iVar12;
          do {
            fVar35 = *pfVar4;
            iVar27 = iVar23 + 9;
            fVar33 = pfVar5[-10];
            HintPreloadData(pfVar5);
            iVar23 = iVar23 + 8;
            pfVar5[-10] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar4 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar4 = pfVar4 + param_2 * 8;
            fVar35 = *pfVar30;
            fVar33 = pfVar5[-9];
            pfVar5[-9] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar30 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar30 = pfVar30 + param_2 * 8;
            fVar35 = *pfVar26;
            fVar33 = pfVar5[-8];
            pfVar5[-8] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar26 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar26 = pfVar26 + param_2 * 8;
            fVar35 = *pfVar20;
            fVar33 = pfVar5[-7];
            pfVar5[-7] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar20 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar20 = pfVar20 + param_2 * 8;
            fVar35 = *pfVar14;
            fVar33 = pfVar5[-6];
            pfVar5[-6] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar14 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar14 = pfVar14 + param_2 * 8;
            fVar35 = *pfVar15;
            fVar33 = pfVar5[-5];
            pfVar5[-5] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar15 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar15 = pfVar15 + param_2 * 8;
            fVar35 = *pfVar6;
            fVar33 = pfVar5[-4];
            pfVar5[-4] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar6 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar6 = pfVar6 + param_2 * 8;
            fVar35 = *pfVar21;
            fVar33 = pfVar5[-3];
            pfVar5[-3] = fVar34 * fVar33 - fVar31 * fVar35;
            *pfVar21 = fVar34 * fVar35 + fVar31 * fVar33;
            pfVar21 = pfVar21 + param_2 * 8;
            pfVar5 = pfVar5 + 8;
          } while (iVar27 < iVar16 + -7);
        }
        pfVar5 = param_1 + iVar12 + iVar23;
        pfVar4 = param_1 + iVar23 * param_2 + iVar16;
        do {
          fVar35 = *pfVar4;
          fVar33 = *pfVar5;
          iVar23 = iVar23 + 1;
          *pfVar5 = fVar34 * fVar33 - fVar31 * fVar35;
          pfVar5 = pfVar5 + 1;
          *pfVar4 = fVar34 * fVar35 + fVar31 * fVar33;
          pfVar4 = pfVar4 + param_2;
        } while (iVar23 < iVar16);
      }
      iVar23 = iVar16 + 1;
      if (iVar23 < param_6) {
        iVar27 = iVar23;
        if (iVar16 + 2 < iVar22) {
          pfVar5 = param_1 + iVar12 + iVar16 + 0xc;
          pfVar4 = param_1 + iVar16 + 0xc + iVar16 * param_2;
          do {
            fVar35 = pfVar4[-0xb];
            fVar33 = pfVar5[-0xb];
            HintPreloadData(pfVar4);
            iVar28 = iVar27 + 9;
            HintPreloadData(pfVar5);
            iVar27 = iVar27 + 8;
            pfVar5[-0xb] = fVar34 * fVar33 - fVar31 * fVar35;
            fVar32 = pfVar4[-10];
            pfVar4[-0xb] = fVar34 * fVar35 + fVar31 * fVar33;
            fVar33 = pfVar5[-10];
            pfVar5[-10] = fVar34 * fVar33 - fVar31 * fVar32;
            fVar35 = pfVar4[-9];
            pfVar4[-10] = fVar34 * fVar32 + fVar31 * fVar33;
            fVar33 = pfVar5[-9];
            pfVar5[-9] = fVar34 * fVar33 - fVar31 * fVar35;
            fVar32 = pfVar4[-8];
            pfVar4[-9] = fVar34 * fVar35 + fVar31 * fVar33;
            fVar33 = pfVar5[-8];
            pfVar5[-8] = fVar34 * fVar33 - fVar31 * fVar32;
            fVar35 = pfVar4[-7];
            pfVar4[-8] = fVar34 * fVar32 + fVar31 * fVar33;
            fVar33 = pfVar5[-7];
            pfVar5[-7] = fVar34 * fVar33 - fVar31 * fVar35;
            fVar32 = pfVar4[-6];
            pfVar4[-7] = fVar34 * fVar35 + fVar31 * fVar33;
            fVar33 = pfVar5[-6];
            pfVar5[-6] = fVar34 * fVar33 - fVar31 * fVar32;
            fVar35 = pfVar4[-5];
            pfVar4[-6] = fVar34 * fVar32 + fVar31 * fVar33;
            fVar33 = pfVar5[-5];
            pfVar5[-5] = fVar34 * fVar33 - fVar31 * fVar35;
            fVar32 = pfVar4[-4];
            pfVar4[-5] = fVar34 * fVar35 + fVar31 * fVar33;
            fVar33 = pfVar5[-4];
            pfVar5[-4] = fVar34 * fVar33 - fVar31 * fVar32;
            pfVar4[-4] = fVar34 * fVar32 + fVar31 * fVar33;
            pfVar5 = pfVar5 + 8;
            pfVar4 = pfVar4 + 8;
          } while (iVar28 < iVar22);
        }
        pfVar4 = param_1 + iVar16 * param_2 + iVar27;
        pfVar5 = param_1 + iVar12 + iVar27;
        do {
          fVar35 = *pfVar4;
          iVar27 = iVar27 + 1;
          fVar33 = *pfVar5;
          *pfVar5 = fVar34 * fVar33 - fVar31 * fVar35;
          pfVar5 = pfVar5 + 1;
          *pfVar4 = fVar31 * fVar33 + fVar34 * fVar35;
          pfVar4 = pfVar4 + 1;
        } while (iVar27 < param_6);
      }
      if (param_4 != (undefined4 *)0x0) {
        if (param_6 < 9) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          puVar7 = param_4 + param_5 * iVar10 + 0xb;
          puVar9 = param_4 + param_5 * iVar16 + 0xb;
          do {
            fVar35 = (float)puVar9[-0xb];
            fVar33 = (float)puVar7[-0xb];
            iVar12 = iVar12 + 8;
            HintPreloadData(puVar9);
            HintPreloadData(puVar7);
            puVar7[-0xb] = fVar34 * fVar33 - fVar31 * fVar35;
            puVar9[-0xb] = fVar34 * fVar35 + fVar31 * fVar33;
            fVar35 = (float)puVar9[-10];
            fVar33 = (float)puVar7[-10];
            puVar7[-10] = fVar34 * fVar33 - fVar31 * fVar35;
            puVar9[-10] = fVar31 * fVar33 + fVar34 * fVar35;
            fVar35 = (float)puVar9[-9];
            fVar33 = (float)puVar7[-9];
            puVar7[-9] = fVar34 * fVar33 - fVar31 * fVar35;
            puVar9[-9] = fVar31 * fVar33 + fVar34 * fVar35;
            fVar35 = (float)puVar9[-8];
            fVar33 = (float)puVar7[-8];
            puVar7[-8] = fVar34 * fVar33 - fVar31 * fVar35;
            puVar9[-8] = fVar31 * fVar33 + fVar34 * fVar35;
            fVar35 = (float)puVar9[-7];
            fVar33 = (float)puVar7[-7];
            puVar7[-7] = fVar34 * fVar33 - fVar31 * fVar35;
            puVar9[-7] = fVar31 * fVar33 + fVar34 * fVar35;
            fVar35 = (float)puVar9[-6];
            fVar33 = (float)puVar7[-6];
            puVar7[-6] = fVar33 * fVar34 - fVar31 * fVar35;
            puVar9[-6] = fVar31 * fVar33 + fVar35 * fVar34;
            fVar35 = (float)puVar9[-5];
            fVar33 = (float)puVar7[-5];
            puVar7[-5] = fVar33 * fVar34 - fVar31 * fVar35;
            puVar9[-5] = fVar31 * fVar33 + fVar35 * fVar34;
            fVar35 = (float)puVar9[-4];
            fVar33 = (float)puVar7[-4];
            puVar7[-4] = fVar33 * fVar34 - fVar35 * fVar31;
            puVar9[-4] = fVar33 * fVar31 + fVar35 * fVar34;
            puVar7 = puVar7 + 8;
            puVar9 = puVar9 + 8;
          } while (iVar12 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        pfVar4 = (float *)(param_4 + param_5 * iVar10 + iVar12);
        pfVar5 = (float *)(param_4 + param_5 * iVar16 + iVar12);
        do {
          fVar35 = *pfVar5;
          fVar33 = *pfVar4;
          iVar12 = iVar12 + 1;
          *pfVar4 = fVar34 * fVar33 - fVar31 * fVar35;
          pfVar4 = pfVar4 + 1;
          *pfVar5 = fVar31 * fVar33 + fVar34 * fVar35;
          pfVar5 = pfVar5 + 1;
        } while (iVar12 < param_6);
      }
      iVar12 = 0;
      do {
        if (iVar12 == 0) {
          iVar27 = iVar18;
          local_a0 = iVar10;
        }
        else {
          iVar27 = iVar23;
          local_a0 = iVar16;
        }
        if (local_a0 < iVar8) {
          iVar17 = local_a0 * param_2;
          iVar28 = local_a0 + 2;
          fVar33 = ABS(param_1[iVar27 + iVar17]);
          if (iVar28 < param_6) {
            iVar19 = local_a0 + 3;
            if (iVar19 < iVar22) {
              pfVar5 = param_1 + local_a0 + iVar17 + 0x16;
              do {
                if (fVar33 < ABS(pfVar5[-0x14])) {
                  iVar27 = iVar28;
                  fVar33 = ABS(pfVar5[-0x14]);
                }
                if (fVar33 < ABS(pfVar5[-0x13])) {
                  iVar27 = iVar19;
                  fVar33 = ABS(pfVar5[-0x13]);
                }
                iVar19 = iVar19 + 8;
                if (fVar33 < ABS(pfVar5[-0x12])) {
                  fVar33 = ABS(pfVar5[-0x12]);
                  iVar27 = iVar28 + 2;
                }
                fVar35 = ABS(pfVar5[-0x11]);
                iVar25 = iVar28 + 3;
                if (ABS(pfVar5[-0x11]) <= fVar33) {
                  fVar35 = fVar33;
                  iVar25 = iVar27;
                }
                if (fVar35 < ABS(pfVar5[-0x10])) {
                  fVar35 = ABS(pfVar5[-0x10]);
                  iVar25 = iVar28 + 4;
                }
                iVar29 = iVar28 + 6;
                if (fVar35 < ABS(pfVar5[-0xf])) {
                  fVar35 = ABS(pfVar5[-0xf]);
                  iVar25 = iVar28 + 5;
                }
                iVar27 = iVar28 + 7;
                fVar34 = ABS(pfVar5[-0xe]);
                iVar28 = iVar28 + 8;
                if (fVar34 <= fVar35) {
                  iVar29 = iVar25;
                  fVar34 = fVar35;
                }
                fVar33 = ABS(pfVar5[-0xd]);
                if (ABS(pfVar5[-0xd]) <= fVar34) {
                  fVar33 = fVar34;
                  iVar27 = iVar29;
                }
                HintPreloadData(pfVar5);
                pfVar5 = pfVar5 + 8;
              } while (iVar19 < iVar22);
            }
            pfVar5 = param_1 + iVar17 + iVar28;
            do {
              fVar35 = *pfVar5;
              pfVar5 = pfVar5 + 1;
              if (fVar33 < ABS(fVar35)) {
                fVar33 = ABS(fVar35);
                iVar27 = iVar28;
              }
              iVar28 = iVar28 + 1;
            } while (iVar28 < param_6);
          }
          local_88[local_a0] = iVar27;
          if (0 < local_a0) goto LAB_002cbbe2;
        }
        else {
LAB_002cbbe2:
          fVar33 = ABS(param_1[local_a0]);
          if (local_a0 < 2) {
            local_94[local_a0] = 0;
          }
          else {
            iVar28 = 0;
            pfVar5 = param_1 + local_a0 + param_2;
            iVar27 = 1;
            do {
              fVar35 = *pfVar5;
              pfVar5 = pfVar5 + param_2;
              if (fVar33 < ABS(fVar35)) {
                fVar33 = ABS(fVar35);
                iVar28 = iVar27;
              }
              iVar27 = iVar27 + 1;
            } while (local_a0 != iVar27);
            local_94[local_a0] = iVar28;
          }
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != 2);
      local_78 = local_78 + 1;
    } while (local_78 != local_5c);
  }
LAB_002cb96a:
  local_98 = param_6 + -1;
  local_9c = 0;
  local_94 = param_4 + 0x10;
  local_a0 = 2;
  pfVar5 = param_3;
  iVar11 = 0;
  if (0 < local_98) {
    do {
      iVar8 = iVar11 + 1;
      if (iVar8 < param_6) {
        fVar35 = *pfVar5;
        iVar10 = iVar8;
        iVar22 = iVar11;
        fVar33 = fVar35;
        if (local_a0 < param_6 + -7) {
          pfVar4 = pfVar5 + 0x12;
          iVar23 = iVar11 + 3;
          iVar18 = iVar11 + 4;
          iVar12 = iVar11 + 5;
          iVar16 = local_a0;
          do {
            iVar27 = iVar10 + 6;
            if (fVar33 < pfVar4[-0x11]) {
              iVar22 = iVar10;
              fVar33 = pfVar4[-0x11];
            }
            if (fVar33 < pfVar4[-0x10]) {
              iVar22 = iVar16;
              fVar33 = pfVar4[-0x10];
            }
            iVar16 = iVar16 + 8;
            if (fVar33 < pfVar4[-0xf]) {
              iVar22 = iVar23;
              fVar33 = pfVar4[-0xf];
            }
            iVar23 = iVar23 + 8;
            if (fVar33 < pfVar4[-0xe]) {
              iVar22 = iVar18;
              fVar33 = pfVar4[-0xe];
            }
            iVar18 = iVar18 + 8;
            iVar28 = iVar22;
            fVar34 = fVar33;
            if (fVar33 < pfVar4[-0xd]) {
              iVar28 = iVar12;
              fVar34 = pfVar4[-0xd];
            }
            iVar12 = iVar12 + 8;
            if (fVar34 < pfVar4[-0xc]) {
              iVar28 = iVar10 + 5;
              fVar34 = pfVar4[-0xc];
            }
            fVar33 = pfVar4[-10];
            iVar22 = iVar10 + 7;
            iVar10 = iVar10 + 8;
            if (fVar34 < pfVar4[-0xb]) {
              iVar28 = iVar27;
              fVar34 = pfVar4[-0xb];
            }
            if (fVar33 <= fVar34) {
              fVar33 = fVar34;
              iVar22 = iVar28;
            }
            HintPreloadData(pfVar4);
            pfVar4 = pfVar4 + 8;
          } while (iVar16 < param_6 + -7);
        }
        pfVar4 = param_3 + iVar10;
        do {
          pfVar6 = pfVar4;
          pfVar4 = pfVar6 + 1;
          fVar34 = *pfVar6;
          iVar16 = iVar10;
          if (*pfVar6 <= fVar33) {
            pfVar6 = param_3 + iVar22;
            fVar34 = fVar33;
            iVar16 = iVar22;
          }
          iVar22 = iVar16;
          fVar33 = fVar34;
          iVar10 = iVar10 + 1;
        } while (iVar10 < param_6);
        if (iVar11 != iVar22) {
          *pfVar6 = fVar35;
          *pfVar5 = fVar33;
          if (param_4 != (undefined4 *)0x0) {
            if (param_6 < 9) {
              iVar11 = 0;
            }
            else {
              iVar11 = 0;
              piVar3 = local_94;
              puVar7 = param_4 + param_5 * iVar22 + 0x10;
              do {
                uVar13 = puVar7[-0x10];
                iVar11 = iVar11 + 8;
                HintPreloadData(piVar3);
                HintPreloadData(puVar7);
                puVar7[-0x10] = piVar3[-0x10];
                piVar3[-0x10] = uVar13;
                uVar13 = puVar7[-0xf];
                puVar7[-0xf] = piVar3[-0xf];
                piVar3[-0xf] = uVar13;
                uVar13 = puVar7[-0xe];
                puVar7[-0xe] = piVar3[-0xe];
                piVar3[-0xe] = uVar13;
                uVar13 = puVar7[-0xd];
                puVar7[-0xd] = piVar3[-0xd];
                piVar3[-0xd] = uVar13;
                uVar13 = puVar7[-0xc];
                puVar7[-0xc] = piVar3[-0xc];
                piVar3[-0xc] = uVar13;
                uVar13 = puVar7[-0xb];
                puVar7[-0xb] = piVar3[-0xb];
                piVar3[-0xb] = uVar13;
                uVar13 = puVar7[-10];
                puVar7[-10] = piVar3[-10];
                piVar3[-10] = uVar13;
                uVar13 = puVar7[-9];
                puVar7[-9] = piVar3[-9];
                piVar3[-9] = uVar13;
                piVar3 = piVar3 + 8;
                puVar7 = puVar7 + 8;
              } while ((param_6 - 9U & 0xfffffff8) + 8 != iVar11);
            }
            puVar7 = param_4 + param_5 * iVar22 + iVar11;
            puVar9 = param_4 + iVar11 + local_9c;
            do {
              uVar13 = *puVar7;
              iVar11 = iVar11 + 1;
              *puVar7 = *puVar9;
              *puVar9 = uVar13;
              puVar7 = puVar7 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar11 < param_6);
          }
        }
      }
      pfVar5 = pfVar5 + 1;
      local_9c = local_9c + param_5;
      local_94 = (int *)((int)local_94 + local_64);
      local_a0 = local_a0 + 1;
      iVar11 = iVar8;
    } while (iVar8 < local_98);
  }
  return 1;
}

