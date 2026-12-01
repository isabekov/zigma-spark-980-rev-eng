// rea decompile_all
// name: FUN_000641f0
// address: 0x641f0
// body: available
// range: 0x641f0-0x64443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x64440 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00064424) */
/* WARNING: Removing unreachable block (ram,0x0006440c) */

void FUN_000641f0(int param_1,float *param_2,undefined4 param_3,byte param_4)

{
  float fVar1;
  int iVar2;
  ostream *poVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;
  float fVar15;
  float fVar17;
  double dVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  pthread_mutex_t *local_80;
  float local_78;
  float local_74;
  undefined1 auStack_70 [12];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1154));
  if (iVar2 == 0) {
    fVar24 = *(float *)(param_1 + 0x1098);
    fVar23 = *(float *)(param_1 + 0x109c);
    fVar18 = *(float *)(param_1 + 0x10a0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1154));
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
    if (iVar2 == 0) {
      local_80 = (pthread_mutex_t *)(param_1 + 0xf18);
      if ((*(int *)(param_1 + 0xe54) == 0) && (*(int *)(param_1 + 0xe58) == 0)) {
        FUN_0024f8a8(auStack_70,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x2aab);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_70);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,"map_filter_ranges, map invalid",0x1e);
        FUN_0024ff84(auStack_70);
      }
      else {
        pdVar4 = (double *)FUN_000acbdc();
        iVar10 = 0;
        sincosf(fVar18,&local_74,&local_78);
        fVar1 = local_74;
        fVar18 = local_78;
        iVar11 = *(int *)(param_1 + 0xe58);
        fVar17 = *(float *)(param_1 + 0xe50);
        dVar13 = *pdVar4;
        dVar14 = pdVar4[1];
        fVar22 = *(float *)(param_1 + 0xe4c);
        fVar20 = (float)VectorSignedToFloat(iVar11 + -1,(byte)(in_fpscr >> 0x16) & 3);
        fVar21 = *(float *)(param_1 + 0xe5c);
        iVar2 = *(int *)(param_1 + 0xe54);
        do {
          while( true ) {
            fVar25 = *param_2;
            in_fpscr = in_fpscr & 0xfffffff;
            if (fVar25 != 0.0) break;
LAB_00064316:
            iVar10 = iVar10 + 1;
            param_2 = param_2 + 1;
            if (iVar10 == 0x168) goto LAB_0006428a;
          }
          dVar16 = (double)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
          sincosf((float)((dVar16 * 3.141592653589793) / 180.0),&local_74,&local_78);
          fVar15 = (float)VectorSignedToFloat((int)fVar22,(byte)(in_fpscr >> 0x16) & 3);
          fVar19 = (float)dVar14 - fVar25 * local_74;
          fVar25 = (float)dVar13 + local_78 * fVar25;
          lVar5 = lroundf(fVar15 - (fVar18 * fVar19 + fVar1 * fVar25 + fVar23) / fVar21);
          fVar15 = (float)VectorSignedToFloat((int)(fVar20 - fVar17),(byte)(in_fpscr >> 0x16) & 3);
          lVar6 = lroundf(fVar15 - ((fVar18 * fVar25 - fVar1 * fVar19) + fVar24) / fVar21);
          iVar8 = lVar6 + -1;
          if (iVar8 <= lVar6 + 1) {
            iVar7 = iVar2 * iVar8;
            do {
              if (lVar5 + -1 <= lVar5 + 1) {
                bVar12 = iVar8 == 0;
                if (-1 < iVar8) {
                  bVar12 = iVar11 == iVar8;
                }
                if (!bVar12 && (-1 < iVar8 && iVar8 <= iVar11)) {
                  iVar9 = lVar5 + -1;
                  do {
                    bVar12 = iVar9 == 0;
                    if (-1 < iVar9) {
                      bVar12 = iVar2 == iVar9;
                    }
                    if ((!bVar12 && (-1 < iVar9 && iVar9 <= iVar2)) &&
                       (*(byte *)(*(int *)(param_1 + 0xe20) + iVar9 + iVar7) < 0x7a)) {
                      if ((param_4 & *(byte *)(param_1 + 0x27d4)) != 0) goto LAB_00064316;
                      goto LAB_000643f2;
                    }
                    iVar9 = iVar9 + 1;
                  } while (iVar9 <= lVar5 + 1);
                }
              }
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + iVar2;
            } while (iVar8 <= lVar6 + 1);
          }
          if ((param_4 & *(byte *)(param_1 + 0x27d4)) == 0) goto LAB_00064316;
LAB_000643f2:
          iVar10 = iVar10 + 1;
          *param_2 = 0.0;
          param_2 = param_2 + 1;
        } while (iVar10 != 0x168);
      }
LAB_0006428a:
      pthread_mutex_unlock(local_80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar2);
}

