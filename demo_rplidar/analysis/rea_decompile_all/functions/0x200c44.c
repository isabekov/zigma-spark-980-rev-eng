// rea decompile_all
// name: FUN_00200c44
// address: 0x200c44
// body: available
// range: 0x200c44-0x201213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20120c to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x201210 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00200e52) */
/* WARNING: Removing unreachable block (ram,0x00200e56) */
/* WARNING: Removing unreachable block (ram,0x002010a0) */
/* WARNING: Removing unreachable block (ram,0x002010b6) */
/* WARNING: Removing unreachable block (ram,0x002010c6) */
/* WARNING: Removing unreachable block (ram,0x00200e64) */
/* WARNING: Removing unreachable block (ram,0x00200e6a) */
/* WARNING: Removing unreachable block (ram,0x00200e6e) */
/* WARNING: Removing unreachable block (ram,0x00200e72) */
/* WARNING: Removing unreachable block (ram,0x002010c8) */
/* WARNING: Removing unreachable block (ram,0x002010de) */
/* WARNING: Removing unreachable block (ram,0x00200e80) */
/* WARNING: Removing unreachable block (ram,0x00200dce) */
/* WARNING: Removing unreachable block (ram,0x00200fc8) */
/* WARNING: Removing unreachable block (ram,0x00200fce) */
/* WARNING: Removing unreachable block (ram,0x00200fa4) */
/* WARNING: Removing unreachable block (ram,0x00200fb8) */
/* WARNING: Removing unreachable block (ram,0x00200fc0) */
/* WARNING: Removing unreachable block (ram,0x00200d04) */
/* WARNING: Removing unreachable block (ram,0x00200f82) */
/* WARNING: Removing unreachable block (ram,0x00200f8a) */
/* WARNING: Removing unreachable block (ram,0x00200f58) */
/* WARNING: Removing unreachable block (ram,0x00200f6c) */
/* WARNING: Removing unreachable block (ram,0x00200f96) */
/* WARNING: Removing unreachable block (ram,0x00200fa2) */
/* WARNING: Removing unreachable block (ram,0x00200f74) */
/* WARNING: Removing unreachable block (ram,0x00201166) */
/* WARNING: Removing unreachable block (ram,0x002011c6) */
/* WARNING: Removing unreachable block (ram,0x002011ca) */
/* WARNING: Removing unreachable block (ram,0x002011de) */
/* WARNING: Removing unreachable block (ram,0x002011f2) */
/* WARNING: Removing unreachable block (ram,0x002011d6) */
/* WARNING: Removing unreachable block (ram,0x002011dc) */

undefined4 * FUN_00200c44(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  ostream *poVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  pthread_mutex_t *__mutex;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int unaff_r9;
  int iVar18;
  int *piVar19;
  bool bVar20;
  bool bVar21;
  int local_38;
  int local_34;
  undefined4 local_30 [3];
  
  __mutex = (pthread_mutex_t *)(param_1 + 0xe);
  *param_1 = &PTR_FUN_00200c44_1_00464974;
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(char *)(param_1 + 0x14) == '\0') {
    __mutex = (pthread_mutex_t *)local_30;
    FUN_002524a8(__mutex,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/thread_pool.cc"
                 ,0x33);
    poVar4 = (ostream *)FUN_0024ffcc(__mutex);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"Check failed: running_ ",0x17);
    FUN_002524ee(__mutex);
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 0;
    local_30[0] = 0;
    local_34 = ((int)(param_1[0x1e] - param_1[0x1f]) >> 3) +
               (((int)(param_1[0x21] - param_1[0x1d]) >> 2) + -1) * 0x40 +
               ((int)(param_1[0x1c] - param_1[0x1a]) >> 3);
    if (local_34 == 0) goto LAB_00200cc0;
  }
  local_38 = FUN_000321e4(&local_34,local_30,"task_queue_.size() == 0");
  if (local_38 != 0) {
    uVar6 = 0x35;
    goto LAB_0020112a;
  }
LAB_00200cc0:
  local_34 = param_1[0x25];
  local_30[0] = 0;
  if (local_34 != 0) {
    while (local_38 = FUN_000321e4(&local_34,local_30,"tasks_not_ready_.size() == 0"), local_38 != 0
          ) {
      uVar6 = 0x36;
LAB_0020112a:
      FUN_002524ca(local_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/thread_pool.cc"
                   ,uVar6,&local_38);
      FUN_0024ffcc(local_30);
      FUN_002524ee(local_30);
    }
  }
  std::condition_variable::notify_all();
  pthread_mutex_unlock(__mutex);
  iVar12 = param_1[0x16];
  for (iVar1 = param_1[0x15]; iVar12 != iVar1; iVar1 = iVar1 + 4) {
    std::thread::join();
  }
  puVar9 = (undefined4 *)param_1[0x24];
joined_r0x00200cfe:
  puVar15 = puVar9;
  if (puVar9 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)puVar15[3];
      puVar9 = (undefined4 *)*puVar15;
      if (piVar3 != (int *)0x0) {
        piVar7 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar1 = *piVar7;
          bVar20 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar20);
        *piVar7 = iVar1 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar1 == 1) {
          (**(code **)(*piVar3 + 8))(piVar3);
          DataMemoryBarrier(0x1b);
          piVar7 = piVar3 + 2;
          do {
            ExclusiveAccess(piVar7);
            iVar1 = *piVar7;
            bVar20 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar20);
          *piVar7 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 == 1) goto code_r0x00200d5a;
        }
      }
      operator_delete(puVar15);
      puVar15 = puVar9;
      if (puVar9 == (undefined4 *)0x0) break;
    } while( true );
  }
  memset((void *)param_1[0x22],0,param_1[0x23] << 2);
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  if ((undefined4 *)param_1[0x22] != param_1 + 0x28) {
    operator_delete((undefined4 *)param_1[0x22]);
  }
  piVar7 = (int *)param_1[0x1d];
  piVar19 = (int *)param_1[0x21];
  piVar3 = piVar7 + 1;
  iVar1 = param_1[0x1f];
  iVar12 = param_1[0x1c];
  if (piVar3 < piVar19) {
    unaff_r9 = param_1[0x1a];
  }
  iVar18 = param_1[0x1e];
  iVar10 = param_1[0x1a];
  if (piVar3 < piVar19) {
    do {
      piVar16 = piVar3 + 1;
      iVar10 = *piVar3;
      iVar14 = iVar10 + 0x200;
      do {
        while( true ) {
          piVar3 = *(int **)(iVar10 + 4);
          HintPreloadData(iVar10 + 0x1c);
          if (piVar3 != (int *)0x0) break;
LAB_00200dd0:
          iVar10 = iVar10 + 8;
          if (iVar10 == iVar14) goto LAB_00200e30;
        }
        piVar8 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar20 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar20);
        *piVar8 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_00200dd0;
        (**(code **)(*piVar3 + 8))(piVar3);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar3 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar5 = *piVar8;
          bVar20 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar20);
        *piVar8 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 != 1) goto LAB_00200dd0;
        iVar10 = iVar10 + 8;
        (**(code **)(*piVar3 + 0xc))(piVar3);
      } while (iVar10 != iVar14);
LAB_00200e30:
      piVar3 = piVar16;
    } while (piVar16 < piVar19);
    iVar10 = unaff_r9;
  }
  if (piVar7 == piVar19) {
    for (; iVar10 != iVar18; iVar10 = iVar10 + 8) {
      piVar3 = *(int **)(iVar10 + 4);
      HintPreloadData(iVar10 + 0x1c);
      if (piVar3 != (int *)0x0) {
        piVar7 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar1 = *piVar7;
          bVar20 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar20);
        *piVar7 = iVar1 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar1 == 1) {
          (**(code **)(*piVar3 + 8))(piVar3);
          DataMemoryBarrier(0x1b);
          piVar7 = piVar3 + 2;
          do {
            ExclusiveAccess(piVar7);
            iVar1 = *piVar7;
            bVar20 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar20);
          *piVar7 = iVar1 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar1 == 1) {
            (**(code **)(*piVar3 + 0xc))(piVar3);
          }
        }
      }
    }
  }
  else {
    for (; iVar10 != iVar12; iVar10 = iVar10 + 8) {
      while( true ) {
        piVar3 = *(int **)(iVar10 + 4);
        HintPreloadData(iVar10 + 0x1c);
        if (piVar3 == (int *)0x0) goto LAB_0020100a;
        piVar7 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar14 = *piVar7;
          bVar20 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar20);
        *piVar7 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) break;
        iVar10 = iVar10 + 8;
        if (iVar12 == iVar10) goto joined_r0x002011fe;
      }
      (**(code **)(*piVar3 + 8))(piVar3);
      DataMemoryBarrier(0x1b);
      piVar7 = piVar3 + 2;
      do {
        ExclusiveAccess(piVar7);
        iVar14 = *piVar7;
        bVar20 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar20);
      *piVar7 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 == 1) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
LAB_0020100a:
    }
joined_r0x002011fe:
    for (; iVar18 != iVar1; iVar1 = iVar1 + 8) {
      piVar3 = *(int **)(iVar1 + 4);
      HintPreloadData(iVar1 + 0x1c);
      if (piVar3 != (int *)0x0) {
        piVar7 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar12 = *piVar7;
          bVar20 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar20);
        *piVar7 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          (**(code **)(*piVar3 + 8))(piVar3);
          DataMemoryBarrier(0x1b);
          piVar7 = piVar3 + 2;
          do {
            ExclusiveAccess(piVar7);
            iVar12 = *piVar7;
            bVar20 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar20);
          *piVar7 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) {
            (**(code **)(*piVar3 + 0xc))(piVar3);
          }
        }
      }
    }
  }
  pvVar2 = (void *)param_1[0x18];
  if (pvVar2 != (void *)0x0) {
    puVar9 = (undefined4 *)param_1[0x1d];
    puVar15 = (undefined4 *)(param_1[0x21] + 4);
    if (puVar9 < puVar15) {
      puVar17 = (undefined4 *)(param_1[0x21] + -0x18);
      puVar13 = puVar9 + 1;
      bVar21 = puVar13 <= puVar17;
      bVar20 = puVar17 == puVar13;
      if (bVar21 && !bVar20) {
        bVar21 = (undefined4 *)0x1a < puVar15;
        bVar20 = puVar15 == (undefined4 *)0x1b;
      }
      if (!bVar21 || bVar20) goto LAB_00200f0a;
      do {
        puVar11 = puVar9 + 8;
        HintPreloadData(puVar9 + 0xe);
        operator_delete((void *)*puVar9);
        operator_delete((void *)puVar9[1]);
        operator_delete((void *)puVar9[2]);
        operator_delete((void *)puVar9[3]);
        operator_delete((void *)puVar9[4]);
        operator_delete((void *)puVar9[5]);
        operator_delete((void *)puVar9[6]);
        operator_delete((void *)puVar9[7]);
        puVar13 = puVar9 + 9;
        puVar9 = puVar11;
      } while (puVar13 < puVar17);
      operator_delete((void *)*puVar11);
      puVar9 = puVar13;
      while (puVar9 < puVar15) {
        puVar13 = puVar9 + 1;
LAB_00200f0a:
        operator_delete((void *)*puVar9);
        puVar9 = puVar13;
      }
      pvVar2 = (void *)param_1[0x18];
    }
    operator_delete(pvVar2);
  }
  piVar3 = (int *)param_1[0x15];
  if (piVar3 == (int *)param_1[0x16]) {
LAB_00200f44:
    if (piVar3 != (int *)0x0) {
      operator_delete(piVar3);
    }
    std::condition_variable::~condition_variable((condition_variable *)(param_1 + 2));
    return param_1;
  }
  if (*piVar3 == 0) {
    piVar7 = piVar3;
    do {
      piVar7 = piVar7 + 1;
      if ((int *)param_1[0x16] == piVar7) goto LAB_00200f44;
    } while (*piVar7 == 0);
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
code_r0x00200d5a:
  (**(code **)(*piVar3 + 0xc))(piVar3);
  operator_delete(puVar15);
  goto joined_r0x00200cfe;
}

