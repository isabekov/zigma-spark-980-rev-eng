// rea decompile_all
// name: FUN_002e2d30
// address: 0x2e2d30
// body: available
// range: 0x2e2d30-0x2e318b inclusive
// range: 0x2e3198-0x2e36a7 inclusive
// range: 0x2e36be-0x2e36c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2e36be to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2d30(undefined4 *param_1,uint param_2,float *param_3,uint param_4,double *param_5,
                 uint param_6,uint *param_7,int *param_8,uint param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  double *pdVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  float *pfVar32;
  float *pfVar33;
  int iVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  float fVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double *local_10e4;
  undefined4 *local_10e0;
  double *local_10d8;
  int local_10d4;
  double *local_10d0;
  double *local_10cc;
  double *local_10c8;
  undefined4 *local_10b4;
  undefined4 *local_10b0;
  int local_10a8;
  undefined4 *local_1084;
  undefined4 auStack_1078 [1037];
  
  local_1084 = auStack_1078;
  uVar13 = param_9 & 0x10;
  param_2 = param_2 >> 2;
  iVar14 = *param_8;
  uVar31 = *param_7;
  if ((param_9 & 1) == 0) {
    bVar36 = false;
    uVar15 = 1;
    local_10b0 = (undefined4 *)0x0;
  }
  else {
    uVar31 = param_7[1];
    uVar15 = param_2;
    if (uVar31 < 0x409) {
      bVar36 = false;
      param_2 = 1;
      local_10b0 = local_1084;
    }
    else {
      if (0x1ffffffe < uVar31) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      local_1084 = operator_new__(uVar31 << 2);
      bVar36 = local_1084 != auStack_1078;
      param_2 = 1;
      local_10b0 = local_1084;
    }
  }
  iVar10 = param_8[1];
  local_10b4 = param_1;
  if ((param_9 & 2) == 0) {
    if (0 < iVar10) {
      param_4 = param_4 & 0xfffffffc;
      iVar29 = param_4 * 2;
      uVar16 = uVar31 - 9 & 0xfffffff8;
      local_10a8 = 0;
      do {
        if (local_10b0 == (undefined4 *)0x0) {
          local_10e0 = local_10b4;
        }
        else if ((int)uVar31 < 1) {
          local_10e0 = local_10b0;
        }
        else {
          puVar11 = local_10b4;
          puVar12 = local_10b0;
          do {
            uVar6 = *puVar11;
            puVar11 = puVar11 + uVar15;
            puVar18 = puVar12 + 1;
            *puVar12 = uVar6;
            puVar12 = puVar18;
          } while (puVar18 != local_10b0 + uVar31);
          local_10e0 = local_10b0;
        }
        if (iVar14 + -3 < 1) {
          local_10d8 = (double *)0;
        }
        else {
          local_10d0 = param_5;
          local_10d4 = 0;
          local_10e4 = (double *)param_3;
          local_10d8 = param_5 + 2;
          local_10cc = param_5 + 1;
          local_10c8 = param_5 + 3;
          do {
            if (uVar13 == 0) {
              dVar50 = 0.0;
              dVar48 = dVar50;
              dVar49 = dVar50;
              dVar51 = dVar50;
            }
            else {
              HintPreloadData(local_10d8 + 5);
              dVar50 = local_10d8[-2];
              dVar48 = local_10d8[-1];
              dVar49 = *local_10d8;
              dVar51 = local_10d8[1];
            }
            if (0 < (int)uVar31) {
              if ((int)uVar31 < 9) {
                iVar7 = 0;
                pdVar17 = local_10e4;
              }
              else {
                pfVar5 = (float *)((int)local_10e4 + param_4);
                iVar7 = 0;
                puVar11 = local_10e0 + 0xb;
                pdVar17 = local_10e4;
                do {
                  pfVar9 = (float *)((int)pdVar17 + 0xc);
                  pfVar32 = (float *)((int)pdVar17 + iVar29);
                  pfVar25 = (float *)((int)pfVar5 + iVar29);
                  fVar42 = *(float *)pdVar17;
                  pfVar24 = (float *)((int)pfVar32 + iVar29);
                  pfVar21 = (float *)((int)pdVar17 + 4);
                  pfVar22 = (float *)(iVar29 + (int)pfVar25);
                  pfVar1 = (float *)((int)pdVar17 + 8);
                  pfVar33 = (float *)(param_4 + (int)pfVar22);
                  pfVar20 = (float *)((int)pfVar24 + param_4 * 3);
                  dVar38 = (double)(float)puVar11[-0xb];
                  iVar7 = iVar7 + 8;
                  pfVar2 = pfVar5 + 2;
                  fVar43 = *pfVar5;
                  pfVar3 = pfVar5 + 1;
                  pfVar4 = pfVar5 + 3;
                  dVar39 = (double)(float)puVar11[-10];
                  dVar44 = (double)(float)puVar11[-9];
                  dVar40 = (double)(float)puVar11[-8];
                  dVar45 = (double)(float)puVar11[-7];
                  dVar46 = (double)(float)puVar11[-6];
                  HintPreloadData(puVar11);
                  pfVar5 = pfVar5 + param_4 * 2;
                  pdVar17 = (double *)((int)pfVar20 + param_4);
                  dVar41 = (double)(float)puVar11[-5];
                  dVar47 = (double)(float)puVar11[-4];
                  dVar50 = dVar50 + (double)fVar42 * dVar38 + (double)fVar43 * dVar39 +
                           (double)*pfVar32 * dVar44 + (double)*pfVar25 * dVar40 +
                           (double)*pfVar24 * dVar45 + (double)*pfVar22 * dVar46 +
                           (double)*pfVar33 * dVar41 + (double)*pfVar20 * dVar47;
                  dVar48 = dVar48 + (double)*pfVar21 * dVar38 + (double)*pfVar3 * dVar39 +
                           (double)pfVar32[1] * dVar44 + (double)pfVar25[1] * dVar40 +
                           (double)pfVar24[1] * dVar45 + (double)pfVar22[1] * dVar46 +
                           (double)pfVar33[1] * dVar41 + (double)pfVar20[1] * dVar47;
                  dVar49 = dVar49 + (double)*pfVar1 * dVar38 + (double)*pfVar2 * dVar39 +
                           (double)pfVar32[2] * dVar44 + (double)pfVar25[2] * dVar40 +
                           (double)pfVar24[2] * dVar45 + (double)pfVar22[2] * dVar46 +
                           (double)pfVar33[2] * dVar41 + (double)pfVar20[2] * dVar47;
                  dVar51 = dVar51 + (double)*pfVar9 * dVar38 + (double)*pfVar4 * dVar39 +
                           (double)pfVar32[3] * dVar44 + (double)pfVar25[3] * dVar40 +
                           (double)pfVar24[3] * dVar45 + (double)pfVar22[3] * dVar46 +
                           (double)pfVar33[3] * dVar41 + (double)pfVar20[3] * dVar47;
                  puVar11 = puVar11 + 8;
                } while (iVar7 != uVar16 + 8);
              }
              pfVar5 = (float *)(local_10e0 + iVar7);
              do {
                fVar43 = *(float *)pdVar17;
                iVar7 = iVar7 + 1;
                pfVar9 = (float *)((int)pdVar17 + 4);
                pfVar21 = (float *)((int)pdVar17 + 8);
                pfVar1 = (float *)((int)pdVar17 + 0xc);
                pdVar17 = (double *)((int)pdVar17 + param_4);
                fVar42 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                dVar38 = (double)fVar42;
                dVar50 = dVar50 + (double)fVar43 * dVar38;
                dVar48 = dVar48 + (double)*pfVar9 * dVar38;
                dVar49 = dVar49 + (double)*pfVar21 * dVar38;
                dVar51 = dVar51 + (double)*pfVar1 * dVar38;
              } while (iVar7 < (int)uVar31);
            }
            local_10d4 = local_10d4 + 4;
            *(int *)local_10d0 = SUB84(dVar50,0);
            *(int *)((int)local_10d0 + 4) = (int)((ulonglong)dVar50 >> 0x20);
            local_10e4 = (double *)((int)local_10e4 + 0x10);
            *(int *)local_10cc = SUB84(dVar48,0);
            *(int *)((int)local_10cc + 4) = (int)((ulonglong)dVar48 >> 0x20);
            *(int *)local_10d8 = SUB84(dVar49,0);
            *(int *)((int)local_10d8 + 4) = (int)((ulonglong)dVar49 >> 0x20);
            *(int *)local_10c8 = SUB84(dVar51,0);
            *(int *)((int)local_10c8 + 4) = (int)((ulonglong)dVar51 >> 0x20);
            local_10d8 = local_10d8 + 4;
            local_10d0 = local_10d0 + 4;
            local_10cc = local_10cc + 4;
            local_10c8 = local_10c8 + 4;
          } while (local_10d4 < iVar14 + -3);
          local_10d8 = (double *)((iVar14 - 4U & 0xfffffffc) + 4);
        }
        if ((int)local_10d8 < iVar14) {
          local_10e4 = param_5 + (int)local_10d8;
          pfVar5 = param_3 + (int)local_10d8;
          do {
            if (uVar13 == 0) {
              dVar48 = 0.0;
            }
            else {
              HintPreloadData(local_10e4 + 2);
              dVar48 = *local_10e4;
            }
            if (0 < (int)uVar31) {
              if ((int)uVar31 < 9) {
                iVar7 = 0;
                pfVar9 = pfVar5;
              }
              else {
                pfVar21 = (float *)((int)pfVar5 + param_4);
                iVar7 = 0;
                puVar11 = local_10e0 + 0x14;
                pfVar9 = pfVar5;
                do {
                  pfVar1 = (float *)(puVar11 + -0x14);
                  pfVar27 = (float *)((int)pfVar9 + iVar29);
                  fVar43 = *pfVar9;
                  pfVar23 = (float *)((int)pfVar21 + iVar29);
                  fVar42 = *pfVar21;
                  pfVar32 = (float *)((int)pfVar27 + iVar29);
                  pfVar2 = (float *)(puVar11 + -0x13);
                  pfVar8 = (float *)((int)pfVar23 + iVar29);
                  iVar7 = iVar7 + 8;
                  pfVar21 = pfVar21 + param_4 * 2;
                  pfVar3 = (float *)(puVar11 + -0x12);
                  pfVar4 = (float *)(puVar11 + -0x11);
                  pfVar33 = (float *)((int)pfVar32 + param_4 * 3);
                  pfVar20 = (float *)(puVar11 + -0x10);
                  pfVar9 = (float *)((int)pfVar33 + param_4);
                  pfVar22 = (float *)(puVar11 + -0xf);
                  pfVar24 = (float *)(puVar11 + -0xe);
                  pfVar25 = (float *)(puVar11 + -0xd);
                  HintPreloadData(puVar11);
                  puVar11 = puVar11 + 8;
                  dVar48 = dVar48 + (double)*pfVar1 * (double)fVar43 +
                           (double)fVar42 * (double)*pfVar2 + (double)*pfVar3 * (double)*pfVar27 +
                           (double)*pfVar4 * (double)*pfVar23 + (double)*pfVar20 * (double)*pfVar32
                           + (double)*pfVar22 * (double)*pfVar8 +
                           (double)*(float *)(param_4 + (int)pfVar8) * (double)*pfVar24 +
                           (double)*pfVar25 * (double)*pfVar33;
                } while (iVar7 != uVar16 + 8);
              }
              pfVar21 = (float *)(local_10e0 + iVar7);
              do {
                fVar42 = *pfVar9;
                iVar7 = iVar7 + 1;
                fVar43 = *pfVar21;
                pfVar21 = pfVar21 + 1;
                pfVar9 = (float *)((int)pfVar9 + param_4);
                dVar48 = dVar48 + (double)fVar42 * (double)fVar43;
              } while (iVar7 < (int)uVar31);
            }
            pfVar5 = pfVar5 + 1;
            *local_10e4 = dVar48;
            local_10e4 = local_10e4 + 1;
            local_10d8 = (double *)((int)local_10d8 + 1);
          } while ((double *)iVar14 != local_10d8);
        }
        local_10b4 = local_10b4 + param_2;
        local_10a8 = local_10a8 + 1;
        param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      } while (local_10a8 != iVar10);
    }
  }
  else if (0 < iVar10) {
    iVar29 = uVar31 - 7;
    iVar7 = uVar31 - 1;
    iVar34 = *param_8;
    bVar37 = SBORROW4(iVar7,-0x7ffffffa);
    iVar14 = uVar31 + 0x7ffffff9;
    bVar35 = iVar7 == -0x7ffffffa;
    if (-0x7ffffffb < iVar7) {
      bVar37 = SBORROW4(iVar29,2);
      iVar14 = uVar31 - 9;
      bVar35 = iVar29 == 2;
    }
    local_10d8 = (double *)0x0;
    if (local_10b0 == (undefined4 *)0x0) goto LAB_002e35f0;
LAB_002e3348:
    puVar11 = local_10b0;
    if (0 < (int)uVar31) {
      puVar12 = local_10b4;
      puVar18 = local_10b0;
      do {
        uVar6 = *puVar12;
        puVar12 = puVar12 + uVar15;
        puVar19 = puVar18 + 1;
        *puVar18 = uVar6;
        puVar18 = puVar19;
      } while (puVar19 != local_10b0 + uVar31);
    }
    do {
      if (0 < iVar34) {
        iVar26 = 0;
        pfVar5 = param_3;
        pdVar17 = param_5;
        do {
          if (uVar13 == 0) {
            dVar48 = 0.0;
            if (iVar7 < 1) goto LAB_002e3612;
LAB_002e338e:
            if (bVar35 || iVar14 < 0 != bVar37) {
              dVar49 = 0.0;
              iVar28 = 0;
            }
            else {
              dVar49 = 0.0;
              iVar28 = 0;
              pfVar9 = pfVar5;
              puVar12 = puVar11 + 0x19;
              do {
                iVar30 = iVar28 + 10;
                iVar28 = iVar28 + 8;
                HintPreloadData(puVar12);
                dVar48 = dVar48 + (double)(float)puVar12[-0x19] * (double)*pfVar9 +
                         (double)pfVar9[2] * (double)(float)puVar12[-0x17] +
                         (double)pfVar9[4] * (double)(float)puVar12[-0x15] +
                         (double)(float)puVar12[-0x13] * (double)pfVar9[6];
                dVar49 = dVar49 + (double)(float)puVar12[-0x18] * (double)pfVar9[1] +
                         (double)pfVar9[3] * (double)(float)puVar12[-0x16] +
                         (double)pfVar9[5] * (double)(float)puVar12[-0x14] +
                         (double)pfVar9[7] * (double)(float)puVar12[-0x12];
                pfVar9 = pfVar9 + 8;
                puVar12 = puVar12 + 8;
              } while (iVar30 < iVar29);
            }
            pfVar9 = (float *)(puVar11 + iVar28);
            pfVar21 = pfVar5 + iVar28;
            do {
              iVar28 = iVar28 + 2;
              dVar48 = dVar48 + (double)*pfVar21 * (double)*pfVar9;
              dVar49 = dVar49 + (double)pfVar21[1] * (double)pfVar9[1];
              pfVar9 = pfVar9 + 2;
              pfVar21 = pfVar21 + 2;
            } while (iVar28 < iVar7);
            iVar28 = (uVar31 - 2 & 0xfffffffe) + 2;
          }
          else {
            dVar48 = *pdVar17;
            HintPreloadData(pdVar17 + 1);
            if (0 < iVar7) goto LAB_002e338e;
LAB_002e3612:
            dVar49 = 0.0;
            iVar28 = 0;
          }
          if (iVar28 < (int)uVar31) {
            iVar30 = iVar28 + 1;
            if (-0x7ffffffa < (int)uVar31 && iVar30 < iVar29) {
              puVar12 = puVar11 + iVar28 + 0x14;
              pfVar9 = pfVar5 + iVar28;
              do {
                iVar30 = iVar28;
                pfVar21 = (float *)(puVar12 + -0x14);
                iVar28 = iVar30 + 8;
                pfVar1 = (float *)(puVar12 + -0x13);
                pfVar2 = (float *)(puVar12 + -0x12);
                pfVar3 = (float *)(puVar12 + -0x11);
                pfVar4 = (float *)(puVar12 + -0x10);
                pfVar20 = (float *)(puVar12 + -0xf);
                pfVar22 = (float *)(puVar12 + -0xe);
                pfVar24 = (float *)(puVar12 + -0xd);
                HintPreloadData(puVar12);
                puVar12 = puVar12 + 8;
                dVar48 = dVar48 + (double)*pfVar21 * (double)*pfVar9 +
                         (double)pfVar9[1] * (double)*pfVar1 + (double)pfVar9[2] * (double)*pfVar2 +
                         (double)pfVar9[3] * (double)*pfVar3 + (double)pfVar9[4] * (double)*pfVar4 +
                         (double)pfVar9[5] * (double)*pfVar20 + (double)pfVar9[6] * (double)*pfVar22
                         + (double)pfVar9[7] * (double)*pfVar24;
                pfVar9 = pfVar9 + 8;
              } while (iVar30 + 9 < iVar29);
              iVar30 = iVar30 + 9;
            }
            pfVar9 = (float *)(puVar11 + iVar28);
            pfVar21 = pfVar5 + iVar28;
            while( true ) {
              fVar43 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              fVar42 = *pfVar21;
              pfVar21 = pfVar21 + 1;
              dVar48 = dVar48 + (double)fVar42 * (double)fVar43;
              if ((int)uVar31 <= iVar30) break;
              iVar30 = iVar30 + 1;
            }
          }
          iVar26 = iVar26 + 1;
          pfVar5 = (float *)((int)pfVar5 + (param_4 & 0xfffffffc));
          *pdVar17 = dVar48 + dVar49;
          pdVar17 = pdVar17 + 1;
        } while (iVar26 != iVar34);
      }
      local_10b4 = local_10b4 + param_2;
      local_10d8 = (double *)((int)local_10d8 + 1);
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      if (local_10d8 == (double *)iVar10) break;
      if (local_10b0 != (undefined4 *)0x0) goto LAB_002e3348;
LAB_002e35f0:
      puVar11 = local_10b4;
    } while( true );
  }
  if (bVar36) {
    operator_delete__(local_1084);
  }
  return;
}

