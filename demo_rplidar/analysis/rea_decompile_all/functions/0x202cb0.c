// rea decompile_all
// name: FUN_00202cb0
// address: 0x202cb0
// body: available
// range: 0x202cb0-0x203113 inclusive
// range: 0x203138-0x203207 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x203110 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00202cb0(int *param_1,uint *param_2,int param_3,double *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 extraout_s1;
  double dVar17;
  double dVar18;
  double dVar19;
  float fVar21;
  double dVar20;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double local_340;
  double local_338;
  double local_330;
  double local_328;
  double local_320;
  double local_318;
  double local_300;
  double local_2f8;
  long *local_2ec;
  float *local_2e8;
  long *local_2e4;
  float *local_2e0;
  undefined **local_2dc;
  double *local_2d8;
  uint local_2d4;
  int local_2d0;
  undefined1 *local_2cc;
  int *local_2c8;
  int local_2c4;
  int *local_2c0;
  int local_2bc;
  double local_2b8;
  double local_2b0;
  long local_2a8 [2];
  long local_2a0 [2];
  long local_298;
  long local_294;
  undefined1 auStack_290 [112];
  int local_220 [111];
  
  DataMemoryBarrier(0x1b);
  local_2dc = &__DT_PLTGOT;
  local_2c8 = param_1;
  local_2c4 = param_3;
  if ((-1 < (int)((uint)DAT_004d6a18 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_004d6a18), iVar4 != 0)) {
    __cxa_guard_release(&DAT_004d6a18);
  }
  local_2cc = auStack_290;
  *local_2c8 = (int)param_2;
  memcpy(local_220,local_2dc[0x2e1],0x1b8);
  memset(local_2cc,0,0x6e);
  piVar14 = local_2c8;
  uVar12 = *param_2;
  uVar1 = (undefined1)param_2[5];
  local_2d4 = uVar12 & 1;
  if ((int)(uVar12 << 0x1d) < 0) {
    FUN_002026f8(local_2c8,local_220,local_2cc,uVar1);
    uVar12 = *(uint *)*piVar14;
  }
  piVar14 = local_2c8;
  if ((int)(uVar12 << 0x1c) < 0) {
    FUN_00202720(local_2c8,local_220,local_2cc,uVar1);
    uVar12 = *(uint *)*piVar14;
  }
  piVar14 = local_2c8;
  if ((int)(uVar12 << 0x1b) < 0) {
    FUN_00202864(local_2c8,local_220,local_2cc,uVar1);
    uVar12 = *(uint *)*piVar14;
    piVar14 = local_2c8;
  }
  local_2c8 = piVar14;
  if ((uVar12 & 0x420) == 0x420) {
    FUN_002029dc(piVar14,local_220,local_2cc,uVar1);
    uVar12 = *(uint *)*piVar14;
  }
  piVar14 = local_2c8;
  if ((int)(uVar12 << 0x18) < 0) {
    FUN_00202aec(local_2c8,local_220,local_2cc,uVar1);
    uVar12 = *(uint *)*piVar14;
  }
  if ((int)(uVar12 << 0x16) < 0) {
    FUN_00202760(local_2c8,local_220,local_2cc,uVar1);
  }
  if (((*(pthread_mutex_t **)(local_2c4 + 0x7c) != (pthread_mutex_t *)0x0) &&
      (local_2dc[0x3bb] != (undefined *)0x0)) &&
     (iVar4 = pthread_mutex_lock(*(pthread_mutex_t **)(local_2c4 + 0x7c)), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  local_2d8 = &local_340;
  dVar22 = *param_4;
  local_2bc = *(int *)(local_2c4 + 0x30);
  dVar23 = param_4[1];
  dVar24 = *(double *)(local_2c4 + 0x10);
  local_2d0 = *(int *)(local_2c4 + 0x34);
  dVar25 = *(double *)(local_2c4 + 0x20);
  iVar4 = 0;
  dVar26 = *(double *)(local_2c4 + 0x28);
  local_2c0 = local_220;
  uVar16 = FUN_00036c3c(param_4 + 4);
  sincos((double)CONCAT44(extraout_s1,uVar16),&local_2b0,&local_2b8);
  fVar21 = (float)local_2c8[1];
  dVar18 = -local_2b0;
  dVar19 = (double)-fVar21;
  dVar20 = (double)(fVar21 * 11.0 * 0.5);
  dVar17 = (double)(fVar21 * 10.0 * 0.5);
  local_2e0 = (float *)&DAT_004d6a34;
  local_2e8 = (float *)&DAT_004d6a34;
  local_340 = dVar20 * dVar18 + dVar17 * local_2b8 + dVar22;
  local_338 = dVar20 * local_2b8 + dVar17 * local_2b0 + dVar23;
  local_328 = dVar19 * local_2b8 + local_2b0 * 0.0;
  local_320 = dVar19 * local_2b8 + dVar18 * 0.0;
  local_330 = local_2b8 * 0.0 + dVar19 * dVar18;
  local_318 = local_2b8 * 0.0 + dVar19 * local_2b0;
  do {
    dVar17 = *local_2d8;
    dVar18 = local_2d8[1];
    iVar10 = iVar4;
    piVar14 = local_2c0;
    do {
      while (iVar13 = iVar10, *piVar14 != 0) {
        uVar12 = iVar13 - 0x30U;
        if (2 < iVar13 - 0x30U) {
          uVar12 = iVar13 - 0x25;
        }
        if (uVar12 < 3) {
          uVar16 = 1;
        }
        else if ((iVar13 - 0x3bU < 3) || (iVar13 - 0x46U < 3)) {
          uVar16 = 1;
        }
        else if (iVar13 - 0x51U < 3) {
          uVar16 = 1;
        }
        else {
          uVar16 = 0;
        }
        if (iVar13 == 0x3c) {
          local_2ec = local_2a0;
          local_2e4 = local_2a8;
          lVar5 = lround((dVar26 - (double)local_2e0[1]) / dVar24 - 0.5);
          lVar7 = lround((dVar25 - (double)*local_2e0) / dVar24 - 0.5);
          plVar3 = local_2e4;
          *local_2e4 = lVar5;
          plVar3[1] = lVar7;
          local_2f8 = (dVar26 - (double)(float)dVar18) / dVar24 - 0.5;
          lVar5 = lround(local_2f8);
          dVar20 = (double)(float)dVar17;
          lVar7 = lround((dVar25 - dVar20) / dVar24 - 0.5);
          plVar3 = local_2ec;
          dVar19 = local_2f8;
          iVar6 = *local_2e4;
          *local_2ec = lVar5;
          plVar3[1] = lVar7;
          iVar10 = local_2c4;
          if (((-1 < iVar6) && (iVar6 < local_2bc)) &&
             ((-1 < local_2e4[1] && ((local_2e4[1] < local_2d0 && (-1 < lVar5)))))) {
            bVar15 = lVar7 == 0;
            if (-1 < lVar7) {
              bVar15 = local_2bc == lVar5;
            }
            if ((!bVar15 && (-1 < lVar7 && lVar5 <= local_2bc)) && (lVar7 < local_2d0)) {
              local_2f8 = dVar19;
              FUN_002036c4(local_2c4);
              iVar8 = FUN_002036c4(iVar10,local_2e4);
              iVar6 = local_2c4;
              dVar19 = local_2f8;
              if (((*(byte *)(*(int *)(iVar10 + 0x60) + iVar8) & 0x10) != 0) &&
                 ((uVar11 = *local_2e4 - *local_2ec, uVar12 = (int)uVar11 >> 0x1f,
                  (uVar11 ^ uVar12) - uVar12 == 1 &&
                  (uVar11 = local_2e4[1] - local_2ec[1], uVar12 = (int)uVar11 >> 0x1f,
                  (uVar11 ^ uVar12) - uVar12 == 1)))) {
                local_300 = local_2f8;
                local_298 = *local_2ec;
                local_294 = local_2e4[1];
                uVar9 = FUN_002036c4(local_2c4,&local_298);
                local_2f8 = (double)CONCAT44(local_2f8._4_4_,uVar9);
                local_298 = *local_2e4;
                local_294 = local_2ec[1];
                local_2e4 = *(long **)(iVar6 + 0x60);
                local_2c4 = iVar6;
                iVar10 = FUN_002036c4(iVar6,&local_298);
                bVar2 = *(byte *)(*(int *)(local_2c4 + 0x60) + iVar10);
                dVar19 = local_300;
                if (((*(byte *)((int)local_2e4 + local_2f8._0_4_) & 0x10) == 0) ||
                   ((int)((uint)bVar2 << 0x1b) < 0)) {
                  *(byte *)(*(int *)(local_2c4 + 0x60) + iVar10) = bVar2 | 0x10;
                }
              }
            }
          }
          *local_2e8 = (float)dVar17;
          local_2e8[1] = (float)dVar18;
        }
        else {
          dVar20 = (double)(float)dVar17;
          dVar19 = (dVar26 - (double)(float)dVar18) / dVar24 - 0.5;
        }
        lVar5 = lround(dVar19);
        local_294 = lround((dVar25 - dVar20) / dVar24 - 0.5);
        iVar10 = local_2c4;
        local_298 = lVar5;
        if (-1 < lVar5) {
          bVar15 = local_294 == 0;
          if (-1 < local_294) {
            bVar15 = local_2bc == lVar5;
          }
          if ((!bVar15 && (-1 < local_294 && lVar5 <= local_2bc)) && (local_294 < local_2d0)) {
            iVar6 = FUN_002036c4(local_2c4,&local_298);
            FUN_00202c4c(local_2c8,*piVar14,local_2cc[iVar13],(uint)(iVar13 == 0x3c),
                         local_2d4 & iVar13 == 0x3c,iVar6 + *(int *)(iVar10 + 0x60),uVar16);
            break;
          }
        }
        piVar14 = piVar14 + 1;
        iVar10 = iVar13 + 1;
        if (iVar13 + 1 == iVar4 + 0xb) goto LAB_00202f14;
      }
      dVar17 = dVar17 + local_330;
      dVar18 = dVar18 + local_328;
      piVar14 = piVar14 + 1;
      iVar10 = iVar13 + 1;
    } while (iVar13 + 1 != iVar4 + 0xb);
LAB_00202f14:
    iVar4 = iVar13 + 1;
    local_340 = local_340 + local_320;
    local_338 = local_338 + local_318;
    local_2c0 = local_2c0 + 0xb;
    if (iVar4 == 0x6e) {
      if ((*(pthread_mutex_t **)(local_2c4 + 0x7c) != (pthread_mutex_t *)0x0) &&
         (local_2dc[0x3bb] != (undefined *)0x0)) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(local_2c4 + 0x7c));
      }
      return;
    }
  } while( true );
}

