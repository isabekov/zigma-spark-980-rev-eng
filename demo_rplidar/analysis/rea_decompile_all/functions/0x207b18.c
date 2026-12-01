// rea decompile_all
// name: FUN_00207b18
// address: 0x207b18
// body: available
// range: 0x207b18-0x207e6b inclusive
// range: 0x207e6e-0x207e71 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x207e6e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00207b18(int param_1,int *param_2,int *param_3,float *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  ostream *poVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  uint extraout_r3;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined1 local_7e;
  undefined1 local_7d;
  uint local_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  local_7e = 0x80;
  local_7d = 0;
  if ((*(pthread_mutex_t **)(param_1 + 0x7c) != (pthread_mutex_t *)0x0) &&
     (iVar5 = pthread_mutex_lock(*(pthread_mutex_t **)(param_1 + 0x7c)), iVar5 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  local_60 = 0;
  local_5c = 0;
  FUN_00203684(param_1,&local_68,&local_60);
  iVar11 = local_60 + 10;
  iVar5 = local_5c + 10;
  uVar13 = iVar5 * iVar11;
  param_2[1] = *param_2;
  if ((uint)(param_2[2] - *param_2) < uVar13) {
    pvVar8 = operator_new(uVar13);
    if ((void *)*param_2 != (void *)0x0) {
      operator_delete((void *)*param_2);
    }
    *param_2 = (int)pvVar8;
    param_2[1] = (int)pvVar8;
    param_2[2] = (int)((int)pvVar8 + uVar13);
  }
  FUN_00207a98(param_2,uVar13,&local_7e);
  param_3[1] = *param_3;
  if ((uint)(param_3[2] - *param_3) < uVar13) {
    pvVar8 = operator_new(uVar13);
    if ((void *)*param_3 != (void *)0x0) {
      operator_delete((void *)*param_3);
    }
    *param_3 = (int)pvVar8;
    param_3[1] = (int)pvVar8;
    param_3[2] = (int)((int)pvVar8 + uVar13);
  }
  iVar16 = 0;
  iVar15 = 0;
  FUN_00207a98(param_3,uVar13,&local_7d);
  iVar3 = local_5c;
  iVar2 = local_64;
  iVar1 = local_68;
  dVar22 = *(double *)(param_1 + 0x10);
  dVar24 = *(double *)(param_1 + 0x20);
  iVar12 = local_60 + -1;
  dVar23 = *(double *)(param_1 + 0x28);
  do {
    if (iVar15 != 0) goto LAB_00207bf2;
    while( true ) {
      if (iVar16 == iVar3) {
        if (*(pthread_mutex_t **)(param_1 + 0x7c) != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x7c));
        }
        dVar20 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar19 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        dVar21 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        *param_5 = iVar11;
        param_5[1] = iVar5;
        param_4[1] = (float)(dVar19 - ((dVar24 - dVar20 * dVar22) / dVar22 + 5.0));
        *param_4 = (float)((dVar23 - dVar21 * dVar22) / dVar22 + 5.0);
        return 0;
      }
      iVar15 = 0;
LAB_00207bf2:
      if (*(char *)(param_1 + 0x84) != '\0') {
        if (*(pthread_mutex_t **)(param_1 + 0x7c) == (pthread_mutex_t *)0x0) goto LAB_00207e2c;
        pthread_mutex_unlock(*(pthread_mutex_t **)(param_1 + 0x7c));
        cVar10 = *(char *)(param_1 + 0x84);
        while (cVar10 != '\0') {
LAB_00207e2c:
          FUN_00201eb4(10);
          cVar10 = *(char *)(param_1 + 0x84);
        }
        FUN_0024f8a8(&local_50,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/probability_grid.cc"
                     ,0x136);
        poVar9 = (ostream *)FUN_0024ffcc(&local_50);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"map growing, retry...",0x15);
        FUN_0024ff84(&local_50);
        return 2;
      }
      iVar14 = iVar15 + 5;
      local_50 = local_68 + iVar15;
      local_4c = local_64 + iVar16;
      iVar6 = FUN_00203720(param_1,&local_50);
      if (iVar6 == 0) {
        iVar14 = (iVar16 + 5) * iVar11 + iVar14;
        *(undefined1 *)(*param_2 + iVar14) = 0x80;
        *(undefined1 *)(*param_3 + iVar14) = 0;
      }
      else {
        local_58 = local_68 + iVar15;
        local_54 = local_64 + iVar16;
        fVar18 = (float)FUN_00206d50(param_1,&local_58);
        fVar18 = logf(fVar18 / (1.0 - fVar18));
        lVar7 = lroundf(((fVar18 - DAT_004d6a48) * 254.0) / (DAT_004d6a44 - DAT_004d6a48));
        uVar13 = lVar7 + 1;
        local_78 = 1;
        local_7c = uVar13;
        if ((int)uVar13 < 1) {
          local_74 = FUN_001fd244(&local_78,&local_7c,"1 <= value");
          if (local_74 != 0) {
            FUN_002524ca(&local_50,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/submaps.h"
                         ,0x33,&local_74);
            FUN_0024ffcc(&local_50);
            goto LAB_00207de4;
          }
          local_6c = 0xff;
          local_70 = uVar13;
        }
        else {
          local_6c = 0xff;
          local_70 = uVar13;
          if (0xff < (int)uVar13) {
            while( true ) {
              local_74 = FUN_001fd244(&local_6c,&local_70,"255 >= value");
              if (local_74 == 0) break;
              FUN_002524ca(&local_50,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/submaps.h"
                           ,0x34,&local_74);
              FUN_0024ffcc(&local_50);
LAB_00207de4:
              FUN_002524ee(&local_50);
              uVar13 = extraout_r3;
            }
          }
        }
        iVar6 = 0x80 - (uVar13 & 0xff);
        if (iVar6 < 1) {
          if (iVar6 == 0) {
            cVar10 = -1;
          }
          else {
            cVar10 = -(char)((int)((-iVar6 & 0xffU) + 1) >> 1);
          }
        }
        else {
          cVar10 = '\0';
        }
        local_50 = local_68 + iVar15;
        local_4c = local_64 + iVar16;
        uVar4 = FUN_00206dd0(param_1,&local_50);
        iVar17 = (iVar16 + 5) * iVar11;
        *(byte *)(*param_2 + iVar14 + iVar17) =
             ((byte)iVar6 & ~(byte)(iVar6 >> 0x1f)) + 0x80 + cVar10;
        *(undefined1 *)(iVar14 + *param_3 + (iVar17 - iVar11)) = uVar4;
      }
      if (iVar15 < iVar12) break;
      iVar16 = iVar16 + 1;
    }
    iVar15 = iVar15 + 1;
  } while( true );
}

