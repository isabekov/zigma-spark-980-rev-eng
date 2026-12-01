// rea decompile_all
// name: FUN_00329188
// address: 0x329188
// body: available
// range: 0x329188-0x32a06d inclusive
// range: 0x32a088-0x32a1b7 inclusive
// range: 0x32a258-0x32a25b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x32a258 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xffffde44 : 0x00329560 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00329188(undefined4 *param_1,int *param_2,char *param_3,char *param_4,char *param_5,
                 char *param_6,uint param_7,double *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  void *pvVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  char *pcVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  void *pvVar33;
  int iVar34;
  size_t __n;
  void *pvVar35;
  char *pcVar36;
  int *piVar37;
  bool bVar38;
  double dVar39;
  size_t local_22b8;
  size_t local_22a4;
  char *local_229c;
  char *local_2278;
  int local_2270;
  size_t local_226c;
  int iStack_2258;
  int iStack_2254;
  int iStack_2250;
  int iStack_224c;
  int *piStack_2248;
  int local_2244;
  int local_2240 [4];
  int *piStack_2230;
  int local_222c;
  int local_2228 [4];
  int *piStack_2218;
  int local_2214;
  int local_2210 [4];
  int *piStack_2200;
  int local_21fc;
  int local_21f8 [4];
  uint local_21e8;
  int local_21e4;
  int local_21e0;
  int local_21dc;
  void *local_21d8;
  int *local_21d4;
  undefined4 local_21d0;
  undefined4 local_21cc;
  undefined4 local_21c8;
  int *local_21c0;
  uint *local_21bc;
  uint local_21b8 [2];
  undefined1 auStack_21b0 [4];
  int local_21ac;
  void *local_21a0;
  int *local_219c;
  undefined4 local_2198;
  undefined4 local_2194;
  undefined4 local_2190;
  int *local_2188;
  uint *local_2184;
  uint local_2180 [2];
  undefined1 auStack_2178 [108];
  undefined1 auStack_210c [108];
  char *pcStack_20a0;
  char *local_209c;
  char local_2098 [4120];
  char *local_1080;
  char *local_107c;
  char local_1078 [4180];
  
  (**(code **)*param_1)(&local_21e8,param_1,0xffffffff);
  if (((((int)param_3 < 0) || ((int)param_4 < 0)) || ((int)param_5 < 0)) || ((int)param_6 < 0)) {
    piStack_2248 = local_2240;
    iStack_2258 = 0x32;
    piStack_2248 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_2248,(uint)&iStack_2258);
    local_2240[0] = iStack_2258;
    piVar8 = piStack_2248;
    piVar37 = (int *)"top >= 0 && bottom >= 0 && left >= 0 && right >= 0";
    do {
      piVar29 = piVar8 + 4;
      iVar10 = piVar37[1];
      iVar1 = piVar37[2];
      iVar5 = piVar37[3];
      bVar38 = piVar37 != (int *)0x40f6c4;
      *piVar8 = *piVar37;
      piVar8[1] = iVar10;
      piVar8[2] = iVar1;
      piVar8[3] = iVar5;
      piVar8 = piVar29;
      piVar37 = piVar37 + 4;
    } while (bVar38);
    local_1080 = local_1078;
    *(undefined2 *)piVar29 = 0x3020;
    local_2244 = iStack_2258;
    *(char *)((int)piStack_2248 + iStack_2258) = '\0';
    builtin_strncpy(local_1078,"copyMakeBorder",0xf);
    local_107c = (char *)0xe;
    iStack_2254 = 99;
    piStack_2230 = local_2228;
    piStack_2230 = (int *)std::__cxx11::string::_M_create((uint *)&piStack_2230,(uint)&iStack_2254);
    local_2228[0] = iStack_2254;
    memcpy(piStack_2230,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
           ,99);
    local_222c = iStack_2254;
    *(undefined1 *)((int)piStack_2230 + iStack_2254) = 0;
    FUN_002bfcc8(auStack_2178,0xffffff29,&piStack_2248,&local_1080,&piStack_2230,0xd0);
    FUN_002c01e0(auStack_2178);
    FUN_002bfaa0(auStack_2178);
    if (piStack_2230 != local_2228) {
      operator_delete(piStack_2230);
    }
    if (local_1080 != local_1078) {
      operator_delete(local_1080);
    }
    if (piStack_2248 != local_2240) {
      operator_delete(piStack_2248);
    }
  }
  local_229c = param_3;
  if (((int)(local_21e8 << 0x10) < 0) &&
     (pcVar22 = (char *)(param_7 & 0x10), pcVar22 == (char *)0x0)) {
    pcStack_20a0 = pcVar22;
    local_209c = pcVar22;
    local_1080 = pcVar22;
    local_107c = pcVar22;
    FUN_00284a24(&local_21e8,&pcStack_20a0,&local_1080);
    pcVar22 = local_107c;
    if ((int)param_3 <= (int)local_107c) {
      pcVar22 = param_3;
    }
    pcVar36 = local_209c + (-(int)local_107c - local_21e0);
    if ((int)param_4 <= (int)(local_209c + (-(int)local_107c - local_21e0))) {
      pcVar36 = param_4;
    }
    pcVar25 = pcStack_20a0 + (-(int)local_1080 - local_21dc);
    if ((int)param_6 <= (int)(pcStack_20a0 + (-(int)local_1080 - local_21dc))) {
      pcVar25 = param_6;
    }
    pcVar13 = local_1080;
    if ((int)param_5 <= (int)local_1080) {
      pcVar13 = param_5;
    }
    FUN_00284c08(&local_21e8,pcVar22,pcVar36,pcVar13,pcVar25);
    param_4 = param_4 + -(int)pcVar36;
    param_6 = param_6 + -(int)pcVar25;
    local_229c = param_3 + -(int)pcVar22;
    param_5 = param_5 + -(int)pcVar13;
  }
  (**(code **)(*param_2 + 0x44))
            (param_2,local_229c + (int)(param_4 + local_21e0),param_5 + (int)(param_6 + local_21dc),
             local_21e8 & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(auStack_21b0,param_2,0xffffffff);
  if (((param_4 == (char *)0x0 && param_6 == (char *)0x0) && param_5 == (char *)0x0) &&
      local_229c == (char *)0x0) {
    if ((local_21d8 != local_21a0) || (local_21b8[0] != local_2180[0])) {
      FUN_002829f4(&local_1080,auStack_21b0);
      FUN_0029c588(&local_21e8,&local_1080);
    }
    if (local_219c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_219c);
        iVar10 = *local_219c;
        bVar38 = (bool)hasExclusiveAccess(local_219c);
      } while (!bVar38);
      *local_219c = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        FUN_0028289c(auStack_21b0);
      }
    }
    iVar10 = 0;
    local_2190 = 0;
    local_2194 = 0;
    local_2198 = 0;
    if (0 < local_21ac) {
      local_2188 = local_2188 + -1;
      do {
        local_2188 = local_2188 + 1;
        *local_2188 = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_21ac);
    }
    local_219c = (int *)0x0;
    if (local_2184 != local_2180) {
      FUN_0027f94c();
    }
    if (local_21d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_21d4);
        iVar10 = *local_21d4;
        bVar38 = (bool)hasExclusiveAccess(local_21d4);
      } while (!bVar38);
      *local_21d4 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        FUN_0028289c(&local_21e8);
      }
    }
    local_21c8 = 0;
    local_21cc = 0;
    local_21d0 = 0;
    local_21d8 = (void *)0x0;
    if (0 < local_21e4) {
      local_21c0 = local_21c0 + -1;
      iVar10 = 0;
      do {
        local_21c0 = local_21c0 + 1;
        *local_21c0 = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_21e4);
    }
    local_21d4 = (int *)0x0;
    if (local_21bc != local_21b8) {
      FUN_0027f94c();
    }
  }
  else {
    param_7 = param_7 & 0xffffffef;
    if (param_7 == 0) {
      local_107c = (char *)0x208;
      local_1080 = local_1078;
      uVar23 = (local_21e8 & 0xfff) >> 3;
      uVar32 = uVar23 + 1;
      if (uVar32 < 5) {
        iVar10 = uVar23 << 3;
      }
      else {
        dVar39 = *param_8;
        if (((dVar39 == param_8[1]) && (dVar39 == param_8[2])) && (dVar39 == param_8[3])) {
          iVar10 = 0;
        }
        else {
          iStack_2250 = 0x44;
          piStack_2218 = local_2210;
          piStack_2218 = (int *)std::__cxx11::string::_M_create
                                          ((uint *)&piStack_2218,(uint)&iStack_2250);
          local_2210[0] = iStack_2250;
          memcpy(piStack_2218,"value[0] == value[1] && value[0] == value[2] && value[0] == value[3]"
                 ,0x44);
          pcStack_20a0 = local_2098;
          local_2214 = iStack_2250;
          *(undefined1 *)((int)piStack_2218 + iStack_2250) = 0;
          builtin_strncpy(local_2098,"copyMakeBorder",0xf);
          piStack_2200 = local_21f8;
          local_209c = (char *)0xe;
          iStack_224c = 99;
          piStack_2200 = (int *)std::__cxx11::string::_M_create
                                          ((uint *)&piStack_2200,(uint)&iStack_224c);
          local_21f8[0] = iStack_224c;
          memcpy(piStack_2200,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/utils.cpp"
                 ,99);
          local_21fc = iStack_224c;
          *(undefined1 *)((int)piStack_2200 + iStack_224c) = 0;
          FUN_002bfcc8(auStack_210c,0xffffff29,&piStack_2218,&pcStack_20a0,&piStack_2200,0xf8);
          FUN_002c01e0(auStack_210c);
          FUN_002bfaa0(auStack_210c);
          if (piStack_2200 != local_21f8) {
            operator_delete(piStack_2200);
          }
          if (pcStack_20a0 != local_2098) {
            operator_delete(pcStack_20a0);
          }
          if (piStack_2218 != local_2210) {
            operator_delete(piStack_2218);
          }
          iVar10 = 0;
        }
      }
      FUN_00284da0(param_8,local_1080,iVar10 + (local_21e8 & 7),uVar32);
      pcVar22 = local_1080;
      iVar10 = *local_21c0;
      iVar5 = local_21c0[1];
      iVar30 = *local_2188;
      iVar1 = local_2188[1];
      if (local_21e4 < 1) {
        local_22a4 = 0;
        pcStack_20a0 = local_2098;
        local_209c = (char *)0x1008;
        local_2270 = (iVar30 - iVar10) - (int)local_229c;
        local_226c = 0;
        local_22b8 = 0;
        local_2278 = (char *)0x0;
      }
      else {
        pcStack_20a0 = local_2098;
        uVar23 = local_21bc[local_21e4 + 0x3fffffff];
        local_2278 = (char *)(iVar1 * uVar23);
        if (local_2278 < (char *)0x1009) {
          local_209c = (char *)0x1008;
          iVar6 = (iVar1 - iVar5) - (int)param_5;
        }
        else {
          local_209c = local_2278;
          pcStack_20a0 = operator_new__((uint)local_2278);
          iVar6 = (iVar1 - iVar5) - (int)param_5;
        }
        local_22a4 = uVar23 * iVar6;
        local_226c = iVar5 * uVar23;
        local_22b8 = (int)param_5 * uVar23;
        local_2270 = (iVar30 - iVar10) - (int)local_229c;
        if ((0 < iVar1) && (0 < (int)uVar23)) {
          iVar5 = 0;
          uVar32 = -(int)pcVar22 & 3U;
          if (uVar23 <= (-(int)pcVar22 & 3U)) {
            uVar32 = uVar23;
          }
          pcVar25 = pcStack_20a0 + 4;
          uVar18 = (uVar23 - uVar32) - 4 >> 2;
          uVar12 = uVar18 - 8;
          uVar18 = uVar18 + 1;
          iVar30 = uVar18 * 4;
          uVar19 = (uVar12 & 0xfffffff8) + 8;
          iVar6 = 0;
          pcVar36 = pcStack_20a0;
          do {
            if (uVar23 < 0xc || pcVar36 < pcVar22 + 4 && pcVar22 < pcVar25) {
              pcVar13 = pcVar36;
              pcVar9 = pcVar22;
              do {
                pcVar21 = pcVar9 + 1;
                *pcVar13 = *pcVar9;
                pcVar13 = pcVar13 + 1;
                pcVar9 = pcVar21;
              } while (pcVar21 != pcVar22 + uVar23);
            }
            else {
              if (((uVar32 == 0) || (pcVar25[-4] = *pcVar22, uVar32 == 1)) ||
                 (pcVar25[-3] = pcVar22[1], uVar32 == 2)) {
                uVar4 = uVar32;
              }
              else {
                uVar4 = 3;
                pcVar25[-2] = pcVar22[2];
              }
              if (2 < (uVar23 - 1) - uVar32) {
                pcVar13 = pcVar22 + uVar32;
                pcVar9 = pcStack_20a0 + uVar32 + iVar5;
                if (uVar12 < 0xfffffff7) {
                  uVar28 = 0;
                  do {
                    pcVar20 = pcVar13 + 0x20;
                    uVar28 = uVar28 + 8;
                    HintPreloadData(pcVar13 + 0x74);
                    pcVar21 = pcVar9 + 0x20;
                    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
                    *(undefined4 *)(pcVar9 + 4) = *(undefined4 *)(pcVar13 + 4);
                    *(undefined4 *)(pcVar9 + 8) = *(undefined4 *)(pcVar13 + 8);
                    *(undefined4 *)(pcVar9 + 0xc) = *(undefined4 *)(pcVar13 + 0xc);
                    *(undefined4 *)(pcVar9 + 0x10) = *(undefined4 *)(pcVar13 + 0x10);
                    *(undefined4 *)(pcVar9 + 0x14) = *(undefined4 *)(pcVar13 + 0x14);
                    *(undefined4 *)(pcVar9 + 0x18) = *(undefined4 *)(pcVar13 + 0x18);
                    *(undefined4 *)(pcVar9 + 0x1c) = *(undefined4 *)(pcVar13 + 0x1c);
                    pcVar9 = pcVar21;
                    pcVar13 = pcVar20;
                  } while (uVar28 != uVar19);
                  uVar28 = uVar19;
                }
                else {
                  uVar28 = 0;
                }
                do {
                  uVar28 = uVar28 + 1;
                  *(undefined4 *)pcVar9 = *(undefined4 *)pcVar13;
                  pcVar9 = pcVar9 + 4;
                  pcVar13 = pcVar13 + 4;
                } while (uVar28 < uVar18);
                uVar4 = uVar4 + iVar30;
                if (iVar30 == uVar23 - uVar32) goto LAB_00329fa6;
              }
              iVar31 = uVar4 + 1;
              pcStack_20a0[iVar5 + uVar4] = pcVar22[uVar4];
              if (iVar31 < (int)uVar23) {
                iVar34 = uVar4 + 2;
                pcStack_20a0[iVar5 + iVar31] = pcVar22[iVar31];
                if (iVar34 < (int)uVar23) {
                  pcStack_20a0[iVar5 + iVar34] = pcVar22[iVar34];
                }
              }
            }
LAB_00329fa6:
            iVar6 = iVar6 + 1;
            pcVar25 = pcVar25 + uVar23;
            pcVar36 = pcVar36 + uVar23;
            iVar5 = iVar5 + uVar23;
          } while (iVar1 != iVar6);
        }
      }
      pcVar22 = pcStack_20a0;
      iVar1 = local_2180[0] * (int)local_229c;
      pvVar35 = (void *)(iVar1 + local_22b8 + (int)local_21a0);
      if (0 < iVar10) {
        iVar5 = 0;
        pvVar33 = local_21d8;
        do {
          if (pvVar35 != pvVar33) {
            memcpy(pvVar35,pvVar33,local_226c);
          }
          iVar5 = iVar5 + 1;
          memcpy((void *)((int)pvVar35 - local_22b8),pcVar22,local_22b8);
          pvVar33 = (void *)((int)pvVar33 + local_21b8[0]);
          memcpy((void *)((int)pvVar35 + local_226c),pcVar22,local_22a4);
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
        } while (iVar10 != iVar5);
      }
      if (0 < (int)local_229c) {
        pvVar35 = (void *)((int)local_21a0 + (iVar1 - (int)local_229c * local_2180[0]));
        pcVar36 = (char *)0x0;
        do {
          pcVar36 = pcVar36 + 1;
          pvVar35 = memcpy(pvVar35,pcVar22,(size_t)local_2278);
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
        } while (pcVar36 != local_229c);
      }
      if (0 < local_2270) {
        iVar5 = 0;
        pvVar35 = (void *)((int)local_21a0 + local_2180[0] * iVar10 + iVar1);
        do {
          iVar5 = iVar5 + 1;
          memcpy(pvVar35,pcVar22,(size_t)local_2278);
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
        } while (local_2270 != iVar5);
      }
      if (pcStack_20a0 != (char *)0x0 && pcStack_20a0 != local_2098) {
        operator_delete__(pcStack_20a0);
      }
    }
    else {
      iVar1 = local_21c0[1];
      iVar5 = *local_21c0;
      iVar30 = *local_2188;
      iVar10 = local_21e4;
      if (0 < local_21e4) {
        iVar10 = local_21e4 + 0x3fffffff;
      }
      iVar6 = local_2188[1];
      if (local_21e4 < 1) {
        uVar23 = 0;
      }
      else {
        uVar23 = local_21bc[iVar10];
      }
      if (((local_21b8[0] | local_2180[0] | (uint)local_21d8 | (uint)local_21a0 | uVar23) & 3) == 0)
      {
        uVar32 = uVar23 & ~((int)uVar23 >> 0x20);
        if ((int)uVar23 < 0) {
          uVar32 = uVar23 + 3;
        }
        uVar23 = (int)uVar32 >> 2;
        bVar38 = true;
        local_2278 = (char *)0x4;
      }
      else {
        bVar38 = false;
        local_2278 = (char *)0x1;
      }
      iVar10 = iVar6 - iVar1;
      local_107c = (char *)(uVar23 * iVar10);
      local_1080 = local_1078;
      if (local_107c < 0x409) {
        local_107c = (char *)0x408;
      }
      else {
        if (0x1ffffffe < local_107c) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        local_1080 = operator_new__((int)local_107c * 4);
      }
      pcVar22 = local_1080;
      iVar10 = iVar10 - (int)param_5;
      iVar30 = (iVar30 - iVar5) - (int)local_229c;
      if (0 < (int)param_5) {
        iVar34 = 0;
        iVar31 = -(int)param_5;
        pcVar36 = local_1080 + 100;
        do {
          iVar2 = FUN_00351ffc(iVar31,iVar1,param_7);
          if (0 < (int)uVar23) {
            if ((int)uVar23 < 9) {
              iVar14 = 0;
            }
            else {
              iVar7 = iVar2 * uVar23 + 1;
              iVar14 = 0;
              pcVar25 = pcVar36;
              do {
                iVar14 = iVar14 + 8;
                *(int *)(pcVar25 + -100) = iVar7 + -1;
                *(int *)(pcVar25 + -0x5c) = iVar7 + 1;
                *(int *)(pcVar25 + -0x58) = iVar7 + 2;
                iVar26 = iVar7 + 4;
                iVar24 = iVar7 + 5;
                *(int *)(pcVar25 + -0x54) = iVar7 + 3;
                iVar3 = iVar7 + 6;
                *(int *)(pcVar25 + -0x60) = iVar7;
                HintPreloadData(pcVar25);
                iVar7 = iVar7 + 8;
                *(int *)(pcVar25 + -0x50) = iVar26;
                *(int *)(pcVar25 + -0x4c) = iVar24;
                *(int *)(pcVar25 + -0x48) = iVar3;
                pcVar25 = pcVar25 + 0x20;
              } while (iVar14 != (uVar23 - 9 & 0xfffffff8) + 8);
            }
            piVar8 = (int *)(pcVar22 + (iVar34 + iVar14) * 4);
            do {
              iVar7 = iVar2 * uVar23 + iVar14;
              iVar14 = iVar14 + 1;
              *piVar8 = iVar7;
              piVar8 = piVar8 + 1;
            } while (iVar14 < (int)uVar23);
          }
          iVar31 = iVar31 + 1;
          iVar34 = iVar34 + uVar23;
          pcVar36 = pcVar36 + uVar23 * 4;
        } while (iVar31 != 0);
      }
      iVar31 = (int)param_5 * uVar23;
      if (0 < iVar10) {
        pcVar36 = pcVar22 + (iVar31 + 0x19) * 4;
        iVar34 = iVar1;
        iVar2 = iVar31;
        do {
          iVar14 = FUN_00351ffc(iVar34,iVar1,param_7);
          if (0 < (int)uVar23) {
            if ((int)uVar23 < 9) {
              iVar7 = 0;
            }
            else {
              iVar3 = iVar14 * uVar23 + 1;
              iVar7 = 0;
              pcVar25 = pcVar36;
              do {
                iVar7 = iVar7 + 8;
                *(int *)(pcVar25 + -100) = iVar3 + -1;
                *(int *)(pcVar25 + -0x5c) = iVar3 + 1;
                *(int *)(pcVar25 + -0x58) = iVar3 + 2;
                iVar27 = iVar3 + 4;
                iVar26 = iVar3 + 5;
                *(int *)(pcVar25 + -0x54) = iVar3 + 3;
                iVar24 = iVar3 + 6;
                *(int *)(pcVar25 + -0x60) = iVar3;
                HintPreloadData(pcVar25);
                iVar3 = iVar3 + 8;
                *(int *)(pcVar25 + -0x50) = iVar27;
                *(int *)(pcVar25 + -0x4c) = iVar26;
                *(int *)(pcVar25 + -0x48) = iVar24;
                pcVar25 = pcVar25 + 0x20;
              } while (iVar7 != (uVar23 - 9 & 0xfffffff8) + 8);
            }
            piVar8 = (int *)(pcVar22 + (iVar2 + iVar7) * 4);
            do {
              iVar3 = iVar14 * uVar23 + iVar7;
              iVar7 = iVar7 + 1;
              *piVar8 = iVar3;
              piVar8 = piVar8 + 1;
            } while (iVar7 < (int)uVar23);
          }
          iVar34 = iVar34 + 1;
          iVar2 = iVar2 + uVar23;
          pcVar36 = pcVar36 + uVar23 * 4;
        } while (iVar34 != iVar10 + iVar1);
      }
      iVar34 = local_2180[0] * (int)local_229c;
      iVar1 = uVar23 * iVar1;
      iVar10 = iVar10 * uVar23;
      pvVar35 = (void *)((int)local_2278 * iVar31 + iVar34 + (int)local_21a0);
      if (0 < iVar5) {
        uVar32 = iVar31 - 9U & 0xfffffff8;
        iVar2 = iVar31 - (int)pvVar35;
        iVar14 = 0;
        pvVar33 = local_21d8;
        do {
          if (pvVar33 != pvVar35) {
            memcpy(pvVar35,pvVar33,iVar1 * (int)local_2278);
          }
          if (bVar38) {
            if (0 < iVar31) {
              if (iVar31 < 9) {
                iVar7 = 0;
              }
              else {
                iVar7 = 0;
                pcVar36 = pcVar22 + 0x40;
                iVar3 = iVar31 * -4 + 0x40 + (int)pvVar35;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pcVar36);
                  HintPreloadData(iVar3);
                  *(undefined4 *)(iVar3 + -0x40) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x40) * 4);
                  *(undefined4 *)(iVar3 + -0x3c) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x3c) * 4);
                  *(undefined4 *)(iVar3 + -0x38) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x38) * 4);
                  *(undefined4 *)(iVar3 + -0x34) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x34) * 4);
                  *(undefined4 *)(iVar3 + -0x30) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x30) * 4);
                  *(undefined4 *)(iVar3 + -0x2c) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x2c) * 4);
                  *(undefined4 *)(iVar3 + -0x28) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x28) * 4);
                  *(undefined4 *)(iVar3 + -0x24) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x24) * 4);
                  pcVar36 = pcVar36 + 0x20;
                  iVar3 = iVar3 + 0x20;
                } while (iVar7 != uVar32 + 8);
              }
              piVar8 = (int *)(pcVar22 + iVar7 * 4);
              puVar17 = (undefined4 *)((int)pvVar35 + (iVar7 - iVar31) * 4);
              do {
                iVar7 = iVar7 + 1;
                *puVar17 = *(undefined4 *)((int)pvVar33 + *piVar8 * 4);
                piVar8 = piVar8 + 1;
                puVar17 = puVar17 + 1;
              } while (iVar7 < iVar31);
            }
            if (0 < iVar10) {
              if (iVar10 < 9) {
                iVar7 = 0;
              }
              else {
                iVar7 = 0;
                pvVar11 = (void *)((int)pvVar35 + (iVar1 + 0xf) * 4);
                pcVar36 = pcVar22 + (iVar31 + 0xf) * 4;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pcVar36);
                  HintPreloadData(pvVar11);
                  *(undefined4 *)((int)pvVar11 + -0x3c) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x3c) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x38) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x38) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x34) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x34) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x30) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x30) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x2c) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x2c) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x28) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x28) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x24) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x24) * 4);
                  *(undefined4 *)((int)pvVar11 + -0x20) =
                       *(undefined4 *)((int)pvVar33 + *(int *)(pcVar36 + -0x20) * 4);
                  pvVar11 = (void *)((int)pvVar11 + 0x20);
                  pcVar36 = pcVar36 + 0x20;
                } while (iVar7 != (iVar10 - 9U & 0xfffffff8) + 8);
              }
              piVar8 = (int *)(pcVar22 + (iVar31 + iVar7) * 4);
              puVar17 = (undefined4 *)((int)pvVar35 + (iVar1 + iVar7) * 4);
              do {
                iVar7 = iVar7 + 1;
                *puVar17 = *(undefined4 *)((int)pvVar33 + *piVar8 * 4);
                piVar8 = piVar8 + 1;
                puVar17 = puVar17 + 1;
              } while (iVar7 < iVar10);
            }
          }
          else {
            if (0 < iVar31) {
              iVar7 = 0;
              if (8 < iVar31) {
                iVar7 = 0;
                pcVar36 = pcVar22 + 0x4c;
                puVar16 = (undefined1 *)((int)pvVar35 - iVar31);
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pcVar36);
                  HintPreloadData(puVar16 + 0x13);
                  puVar15 = puVar16 + 8;
                  *puVar16 = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x4c));
                  puVar16[1] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x48));
                  puVar16[2] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x44));
                  puVar16[3] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x40));
                  puVar16[4] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x3c));
                  puVar16[5] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x38));
                  puVar16[6] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x34));
                  puVar16[7] = *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x30));
                  pcVar36 = pcVar36 + 0x20;
                  puVar16 = puVar15;
                } while (puVar15 != (undefined1 *)((8 - iVar31) + uVar32 + (int)pvVar35));
              }
              piVar8 = (int *)(pcVar22 + iVar7 * 4);
              puVar16 = (undefined1 *)((iVar7 - iVar31) + (int)pvVar35);
              do {
                puVar15 = puVar16 + 1;
                *puVar16 = *(undefined1 *)((int)pvVar33 + *piVar8);
                piVar8 = piVar8 + 1;
                puVar16 = puVar15;
              } while ((int)(puVar15 + iVar2) < iVar31);
            }
            if (0 < iVar10) {
              if (iVar10 < 9) {
                iVar7 = 0;
              }
              else {
                iVar7 = 0;
                pcVar36 = pcVar22 + (iVar31 + 0x11) * 4;
                iVar3 = iVar1 + 0x11 + (int)pvVar35;
                do {
                  iVar7 = iVar7 + 8;
                  HintPreloadData(pcVar36);
                  HintPreloadData(iVar3);
                  *(undefined1 *)(iVar3 + -0x11) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x44));
                  *(undefined1 *)(iVar3 + -0x10) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x40));
                  *(undefined1 *)(iVar3 + -0xf) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x3c));
                  *(undefined1 *)(iVar3 + -0xe) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x38));
                  *(undefined1 *)(iVar3 + -0xd) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x34));
                  *(undefined1 *)(iVar3 + -0xc) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x30));
                  *(undefined1 *)(iVar3 + -0xb) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x2c));
                  *(undefined1 *)(iVar3 + -10) =
                       *(undefined1 *)((int)pvVar33 + *(int *)(pcVar36 + -0x28));
                  pcVar36 = pcVar36 + 0x20;
                  iVar3 = iVar3 + 8;
                } while (iVar7 != (iVar10 - 9U & 0xfffffff8) + 8);
              }
              piVar8 = (int *)(pcVar22 + (iVar31 + iVar7) * 4);
              puVar16 = (undefined1 *)(iVar1 + iVar7 + (int)pvVar35);
              do {
                iVar7 = iVar7 + 1;
                *puVar16 = *(undefined1 *)((int)pvVar33 + *piVar8);
                piVar8 = piVar8 + 1;
                puVar16 = puVar16 + 1;
              } while (iVar7 < iVar10);
            }
          }
          iVar14 = iVar14 + 1;
          pvVar33 = (void *)((int)pvVar33 + local_21b8[0]);
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
          iVar2 = iVar2 - local_2180[0];
        } while (iVar5 != iVar14);
      }
      __n = (int)local_2278 * uVar23 * iVar6;
      if (0 < (int)local_229c) {
        iVar10 = -(int)local_229c;
        pvVar35 = (void *)((int)local_21a0 + iVar10 * local_2180[0] + iVar34);
        do {
          iVar1 = FUN_00351ffc(iVar10,iVar5,param_7);
          memcpy(pvVar35,(void *)((int)local_21a0 + local_2180[0] * iVar1 + iVar34),__n);
          iVar10 = iVar10 + 1;
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
        } while (iVar10 != 0);
      }
      if (0 < iVar30) {
        iVar10 = iVar5;
        pvVar35 = (void *)((int)local_21a0 + iVar5 * local_2180[0] + iVar34);
        do {
          iVar1 = FUN_00351ffc(iVar10,iVar5,param_7);
          iVar10 = iVar10 + 1;
          memcpy(pvVar35,(void *)((int)local_21a0 + local_2180[0] * iVar1 + iVar34),__n);
          pvVar35 = (void *)((int)pvVar35 + local_2180[0]);
        } while (iVar30 + iVar5 != iVar10);
      }
    }
    if (local_1080 != local_1078 && local_1080 != (char *)0x0) {
      operator_delete__(local_1080);
    }
    if (local_219c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_219c);
        iVar10 = *local_219c;
        bVar38 = (bool)hasExclusiveAccess(local_219c);
      } while (!bVar38);
      *local_219c = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        FUN_0028289c(auStack_21b0);
      }
    }
    iVar10 = 0;
    local_2190 = 0;
    local_2194 = 0;
    local_2198 = 0;
    if (0 < local_21ac) {
      local_2188 = local_2188 + -1;
      do {
        local_2188 = local_2188 + 1;
        *local_2188 = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_21ac);
    }
    local_219c = (int *)0x0;
    if (local_2184 != local_2180) {
      FUN_0027f94c();
    }
    if (local_21d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_21d4);
        iVar10 = *local_21d4;
        bVar38 = (bool)hasExclusiveAccess(local_21d4);
      } while (!bVar38);
      *local_21d4 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 == 1) {
        FUN_0028289c(&local_21e8);
      }
    }
    iVar10 = 0;
    local_21c8 = 0;
    local_21cc = 0;
    local_21d0 = 0;
    local_21d8 = (void *)0x0;
    if (0 < local_21e4) {
      local_21c0 = local_21c0 + -1;
      do {
        local_21c0 = local_21c0 + 1;
        *local_21c0 = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < local_21e4);
    }
    local_21d4 = (int *)0x0;
    if (local_21bc != local_21b8) {
      FUN_0027f94c();
    }
  }
  return;
}

