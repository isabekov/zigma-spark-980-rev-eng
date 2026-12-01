// rea decompile_all
// name: FUN_000796cc
// address: 0x796cc
// body: available
// range: 0x796cc-0x79a51 inclusive
// range: 0x79a6c-0x79cb7 inclusive
// range: 0x79cee-0x79d09 inclusive
// range: 0x79d22-0x79d25 inclusive
// range: 0x79d28-0x79d2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x79d22 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x79d28 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00079ab2) */

undefined4 FUN_000796cc(int *param_1,uint param_2)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  float *pfVar12;
  int *piVar13;
  undefined4 *puVar14;
  float *pfVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  float fVar19;
  int iVar20;
  int *local_9c;
  int *local_98;
  undefined1 local_94 [8];
  undefined1 auStack_8c [8];
  undefined1 auStack_84 [8];
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  int local_70;
  float local_6c;
  undefined4 local_68;
  void *local_64 [3];
  void *local_58 [3];
  void *local_4c [3];
  float local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3d8));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_7c = (undefined4 *)0x0;
  local_78 = (undefined4 *)0x0;
  local_74 = 0;
  if (param_2 == 0) {
LAB_00079842:
    puVar16 = (undefined4 *)param_1[0x3a6];
    puVar17 = (undefined4 *)param_1[0x3a7];
    if (puVar16 != puVar17) goto LAB_00079850;
LAB_00079b4a:
    param_1[0x3a7] = (int)puVar16;
    uVar11 = ((int)local_78 - (int)local_7c >> 2) * -0x55555555;
    if (uVar11 == 0) goto LAB_000798b0;
    uVar6 = 0;
  }
  else {
    if ((int)(param_2 << 0x1c) < 0) {
      FUN_0002a7a8();
      FUN_00050240();
    }
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    fVar19 = (float)param_1[0x452];
    iVar1 = param_1[0x453];
    iVar20 = param_1[0x454];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    local_68 = FUN_00029504(iVar20,0x3fc90fdb);
    local_6c = -fVar19;
    local_70 = iVar1;
    if (*(code **)(*param_1 + 0x5c) == (code *)&LAB_0005f46c_1) {
      FUN_000294b0((pthread_mutex_t *)(param_1 + 0x3de));
      local_40 = (float)param_1[0x3ac];
      iStack_3c = param_1[0x3ad];
      iStack_38 = param_1[0x3ae];
      iStack_34 = param_1[0x3af];
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
    }
    else {
      (**(code **)(*param_1 + 0x5c))(param_1,&local_40);
    }
    FUN_0024f8a8(local_94,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
                 ,0x1e76);
    poVar2 = (ostream *)FUN_0024ffcc(local_94);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"GetCleanPoint state... ",0x17);
    std::ostream::operator<<(poVar2,param_2);
    FUN_0024ff84(local_94);
    if ((param_2 & 4) != 0) {
      iVar1 = param_1[0x7da];
      local_94[0] = 1;
      if (iVar1 != -1) {
        piVar9 = (int *)param_1[0x7eb];
        piVar13 = param_1 + 0x7ea;
        piVar3 = piVar13;
        if (piVar9 == (int *)0x0) {
LAB_00079802:
          local_9c = param_1 + 0x7da;
          piVar3 = (int *)FUN_0005fea4(param_1 + 0x7e9,piVar3,&local_9c);
        }
        else {
          do {
            if (piVar9[4] < iVar1) {
              piVar10 = (int *)piVar9[3];
            }
            else {
              piVar10 = (int *)piVar9[2];
              piVar3 = piVar9;
            }
            piVar9 = piVar10;
          } while (piVar10 != (int *)0x0);
          if ((piVar13 == piVar3) || (iVar1 < piVar3[4])) goto LAB_00079802;
        }
        *(undefined1 *)(piVar3 + 5) = local_94[0];
      }
      FUN_0002e114(local_64,param_1 + 0x3ff);
      FUN_000639d0(param_1,&local_7c,local_64,&local_40,&local_70,local_94,1);
      if (local_64[0] != (void *)0x0) {
LAB_0007983e:
        operator_delete(local_64[0]);
      }
      goto LAB_00079842;
    }
    if ((param_2 & 2) == 0) {
      iVar1 = param_1[0x7da];
      if (iVar1 == -1) {
LAB_00079cee:
        iVar1 = 0;
      }
      else {
        if ((int *)param_1[0x7eb] == (int *)0x0) goto LAB_00079cee;
        piVar9 = (int *)param_1[0x7eb];
        piVar3 = param_1 + 0x7ea;
        do {
          if (piVar9[4] < iVar1) {
            piVar13 = (int *)piVar9[3];
          }
          else {
            piVar13 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          piVar9 = piVar13;
        } while (piVar13 != (int *)0x0);
        if ((param_1 + 0x7ea == piVar3) || (iVar1 < piVar3[4])) goto LAB_00079cee;
        puVar5 = (undefined1 *)FUN_0006b504(param_1 + 0x7e9,param_1 + 0x7da);
        local_94[0] = *puVar5;
        FUN_0024f8a8(auStack_8c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x1e88);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_8c);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"deep use ",9);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[0x7da]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        std::ostream::_M_insert<bool>(SUB41(poVar2,0));
        iVar1 = 1;
        FUN_0024ff84(auStack_8c);
      }
      FUN_0002e114(local_4c,param_1 + 0x3ff);
      FUN_000639d0(param_1,&local_7c,local_4c,&local_40,&local_70,local_94,iVar1);
      if (local_4c[0] != (void *)0x0) {
        operator_delete(local_4c[0]);
      }
      if ((iVar1 == 0) && (param_1[0x7da] != -1)) {
        puVar5 = (undefined1 *)FUN_0006b504(param_1 + 0x7e9,param_1 + 0x7da);
        *puVar5 = local_94[0];
        FUN_0024f8a8(auStack_84,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x1e90);
        poVar2 = (ostream *)FUN_0024ffcc(auStack_84);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"deep add ",9);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_1[0x7da]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        std::ostream::_M_insert<bool>(SUB41(poVar2,0));
        FUN_0024ff84(auStack_84);
      }
      goto LAB_00079842;
    }
    local_94[0] = 0;
    iVar1 = param_1[0x7da];
    if (iVar1 != -1) {
      piVar9 = (int *)param_1[0x7eb];
      piVar13 = param_1 + 0x7ea;
      piVar3 = piVar13;
      if (piVar9 != (int *)0x0) {
        do {
          if (piVar9[4] < iVar1) {
            piVar10 = (int *)piVar9[3];
          }
          else {
            piVar10 = (int *)piVar9[2];
            piVar3 = piVar9;
          }
          piVar9 = piVar10;
        } while (piVar10 != (int *)0x0);
        if ((piVar3 != piVar13) && (piVar3[4] <= iVar1)) {
          *(undefined1 *)(piVar3 + 5) = 0;
          goto LAB_00079b12;
        }
      }
      local_98 = param_1 + 0x7da;
      iVar1 = FUN_0005fea4(param_1 + 0x7e9,piVar3,&local_98);
      *(undefined1 *)(iVar1 + 0x14) = local_94[0];
    }
LAB_00079b12:
    FUN_0002e114(local_58,param_1 + 0x3ff);
    FUN_000639d0(param_1,&local_7c,local_58,&local_40,&local_70,local_94,1);
    local_64[0] = local_58[0];
    if (local_58[0] != (void *)0x0) goto LAB_0007983e;
    puVar16 = (undefined4 *)param_1[0x3a6];
    puVar17 = (undefined4 *)param_1[0x3a7];
    if (puVar16 == puVar17) goto LAB_00079b4a;
LAB_00079850:
    puVar14 = puVar16;
    do {
      if ((void *)*puVar14 != (void *)0x0) {
        operator_delete((void *)*puVar14);
      }
      puVar14 = puVar14 + 3;
    } while (puVar17 != puVar14);
    param_1[0x3a7] = (int)puVar16;
    uVar6 = ((int)puVar16 - param_1[0x3a6] >> 2) * -0x55555555;
    uVar11 = ((int)local_78 - (int)local_7c >> 2) * -0x55555555;
    if (uVar11 <= uVar6) {
      if (uVar11 < uVar6) {
        puVar17 = (undefined4 *)(param_1[0x3a6] + ((int)local_78 - (int)local_7c));
        if (puVar17 != puVar16) {
          puVar14 = puVar17;
          do {
            if ((void *)*puVar14 != (void *)0x0) {
              operator_delete((void *)*puVar14);
            }
            puVar14 = puVar14 + 3;
          } while (puVar14 != puVar16);
        }
        param_1[0x3a7] = (int)puVar17;
      }
      goto LAB_000798b0;
    }
  }
  FUN_00071a94(param_1 + 0x3a6,uVar11 - uVar6);
LAB_000798b0:
  puVar16 = local_78;
  param_1[0x3a9] = 0;
  if (local_78 != local_7c) {
    puVar17 = local_7c + 6;
    iVar1 = -0x18 - (int)local_7c;
    do {
      iVar20 = puVar17[-6];
      iVar18 = puVar17[-5];
      HintPreloadData(puVar17);
      HintPreloadData(puVar17 + 1);
      if (iVar18 != iVar20) {
        pfVar15 = (float *)(iVar20 + 8);
        do {
          while( true ) {
            iVar7 = (int)puVar17 + param_1[0x3a6] + iVar1;
            pfVar12 = *(float **)(iVar7 + 4);
            pfVar8 = *(float **)(iVar7 + 8);
            local_40 = -pfVar15[-1];
            if (pfVar12 == pfVar8) break;
            if (pfVar12 != (float *)0x0) {
              *pfVar12 = local_40;
            }
            pfVar12 = pfVar12 + 1;
            *(float **)(iVar7 + 4) = pfVar12;
            if (pfVar12 != pfVar8) goto LAB_000798fc;
LAB_0007996a:
            FUN_000347ac(iVar7,iVar20);
            iVar7 = (int)puVar17 + param_1[0x3a6] + iVar1;
            pfVar12 = *(float **)(iVar7 + 4);
            pfVar8 = *(float **)(iVar7 + 8);
            local_40 = -pfVar15[1];
            if (pfVar12 == pfVar8) goto LAB_0007998a;
LAB_00079918:
            if (pfVar12 != (float *)0x0) {
              *pfVar12 = local_40;
            }
            pfVar12 = pfVar12 + 1;
            *(float **)(iVar7 + 4) = pfVar12;
            if (pfVar12 != pfVar8) goto LAB_00079926;
LAB_0007999e:
            FUN_000347ac(iVar7,pfVar15);
            iVar20 = iVar20 + 0x10;
            pfVar15 = pfVar15 + 4;
            if (iVar18 == iVar20) goto LAB_000799ac;
          }
          FUN_000347ac(iVar7,&local_40);
          iVar7 = (int)puVar17 + param_1[0x3a6] + iVar1;
          pfVar12 = *(float **)(iVar7 + 4);
          pfVar8 = *(float **)(iVar7 + 8);
          if (pfVar12 == pfVar8) goto LAB_0007996a;
LAB_000798fc:
          if (pfVar12 != (float *)0x0) {
            *pfVar12 = pfVar15[-2];
          }
          local_40 = pfVar15[1];
          pfVar12 = pfVar12 + 1;
          *(float **)(iVar7 + 4) = pfVar12;
          local_40 = -local_40;
          if (pfVar12 != pfVar8) goto LAB_00079918;
LAB_0007998a:
          FUN_000347ac(iVar7,&local_40);
          iVar7 = (int)puVar17 + param_1[0x3a6] + iVar1;
          pfVar12 = *(float **)(iVar7 + 4);
          if (pfVar12 == *(float **)(iVar7 + 8)) goto LAB_0007999e;
LAB_00079926:
          if (pfVar12 != (float *)0x0) {
            *pfVar12 = *pfVar15;
          }
          iVar20 = iVar20 + 0x10;
          *(float **)(iVar7 + 4) = pfVar12 + 1;
          pfVar15 = pfVar15 + 4;
        } while (iVar18 != iVar20);
      }
LAB_000799ac:
      puVar14 = puVar17 + -3;
      puVar17 = puVar17 + 3;
    } while (puVar16 != puVar14);
  }
  *(undefined1 *)(param_1 + 0x3aa) = 1;
  iVar1 = FUN_000ee444();
  if (iVar1 != 0) {
    uVar4 = FUN_000ee444();
    FUN_000ee8a0(uVar4,0x10,0,0,0);
  }
  iVar1 = param_1[0x3a6];
  iVar20 = 0;
  uVar11 = 0;
  iVar18 = param_1[0x3a7] - iVar1;
  if ((iVar18 >> 2) * -0x55555555 != 0) {
    do {
      if ((uint)(*(int *)(iVar1 + iVar20 + 4) - *(int *)(iVar1 + iVar20)) >> 2 != 0) {
        iVar1 = FUN_000ee444();
        if (iVar1 != 0) {
          uVar4 = FUN_000ee444();
          iVar1 = *(int *)(param_1[0x3a6] + iVar20);
          FUN_000ee8a0(uVar4,0xf,0,iVar1,*(int *)(param_1[0x3a6] + iVar20 + 4) - iVar1 >> 2);
        }
        iVar1 = param_1[0x3a6];
        iVar18 = param_1[0x3a7] - iVar1;
      }
      uVar11 = uVar11 + 1;
      iVar20 = iVar20 + 0xc;
    } while (uVar11 < (uint)((iVar18 >> 2) * -0x55555555));
  }
  puVar16 = local_78;
  puVar17 = local_7c;
  if (local_7c != local_78) {
    do {
      if ((void *)*puVar17 != (void *)0x0) {
        operator_delete((void *)*puVar17);
      }
      puVar17 = puVar17 + 3;
    } while (puVar16 != puVar17);
    puVar16 = local_7c;
  }
  if (puVar16 != (undefined4 *)0x0) {
    operator_delete(puVar16);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d8));
  return 1;
}

