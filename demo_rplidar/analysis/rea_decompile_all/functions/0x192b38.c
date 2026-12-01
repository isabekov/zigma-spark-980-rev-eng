// rea decompile_all
// name: FUN_00192b38
// address: 0x192b38
// body: available
// range: 0x192b38-0x19311d inclusive
// range: 0x19314a-0x193151 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19314a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19314e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00193098) */
/* WARNING: Removing unreachable block (ram,0x001930a4) */
/* WARNING: Removing unreachable block (ram,0x001930b4) */
/* WARNING: Removing unreachable block (ram,0x001930c6) */
/* WARNING: Removing unreachable block (ram,0x00192e2a) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00192b38(char *param_1,undefined4 param_2)

{
  undefined4 **ppuVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  ostream *poVar6;
  size_t sVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  pthread_mutex_t *__mutex;
  undefined4 uVar12;
  int *piVar13;
  undefined4 **ppuVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint **ppuVar19;
  uint uVar20;
  uint uVar21;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c [4];
  uint **local_8c;
  int *local_88;
  uint *local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  
  FUN_0024f8a8(&local_8c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x1d0
              );
  poVar6 = (ostream *)FUN_0024ffcc(&local_8c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"zlog open ",10);
  if (param_1 == (char *)0x0) {
    std::ios::clear(poVar6 + *(int *)(*(int *)poVar6 + -0xc),
                    *(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0x14) | 1);
  }
  else {
    sVar7 = strlen(param_1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,param_1,sVar7);
  }
  FUN_0024ff84(&local_8c);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar8 != 0) goto LAB_0019314a;
  uVar21 = ((int)DAT_004cfda0 - (int)DAT_004cfd9c >> 2) * -0x3d70a3d7;
  if ((int)uVar21 < 1) {
LAB_00192e8a:
    local_8c = (uint **)0x0;
    local_88 = (int *)0x0;
    local_80 = 0;
    local_7c = local_7c & 0xffffff00;
    local_58 = 0;
    local_54 = local_54 & 0xffffff00;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    local_40 = 0;
    local_44 = 0xffffffff;
    local_84 = &local_7c;
    local_5c = &local_54;
    local_3c = operator_new__(DAT_004cfd60);
    local_34 = operator_new__(DAT_004cfd64);
    local_38 = 0;
    local_30 = 1;
    local_2f = 1;
    piVar9 = operator_new(0x24);
    piVar9[1] = 1;
    piVar9[2] = 1;
    ppuVar19 = (uint **)(piVar9 + 3);
    *piVar9 = (int)&PTR_LAB_0018f054_1_0046475c;
    piVar9[3] = 0;
    piVar9[4] = 0;
    piVar9[5] = 0;
    piVar9[6] = 0;
    piVar9[7] = 0;
    piVar9[8] = 0;
    iVar8 = std::type_info::operator==((type_info *)&DAT_00463afc,(type_info *)&DAT_00463afc);
    piVar5 = local_88;
    if (iVar8 == 0) {
      ppuVar19 = (uint **)0x0;
    }
    local_8c = ppuVar19;
    if (local_88 != (int *)0x0) {
      piVar13 = local_88 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar8 = *piVar13;
        bVar2 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar2);
      *piVar13 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        iVar8 = *local_88;
        local_88 = piVar9;
        (**(code **)(iVar8 + 8))(piVar5);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar5 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        piVar9 = local_88;
        if (iVar8 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
          piVar9 = local_88;
        }
      }
    }
    local_88 = piVar9;
    piVar5 = local_88;
    puVar3 = DAT_004cfda0;
    if (DAT_004cfda0 == DAT_004cfda4) {
      FUN_001927a0(&DAT_004cfd9c,&local_8c);
    }
    else {
      if (DAT_004cfda0 != (undefined4 *)0x0) {
        DAT_004cfda0[1] = 0;
        *puVar3 = local_8c;
        local_88 = (int *)0x0;
        puVar3[1] = piVar5;
        local_8c = (uint **)0x0;
        puVar3[2] = puVar3 + 4;
        if (local_84 == &local_7c) {
          puVar3[7] = uStack_70;
          puVar3[4] = local_7c;
          puVar3[5] = uStack_78;
          puVar3[6] = uStack_74;
        }
        else {
          puVar3[2] = local_84;
          puVar3[4] = local_7c;
        }
        puVar3[3] = local_80;
        local_80 = 0;
        local_7c = local_7c & 0xffffff00;
        puVar3[0xc] = puVar3 + 0xe;
        puVar3[8] = local_6c;
        puVar3[9] = local_68;
        puVar3[10] = local_64;
        puVar3[0xb] = local_60;
        if (local_5c == &local_54) {
          puVar3[0x11] = uStack_48;
          puVar3[0xe] = local_54;
          puVar3[0xf] = uStack_50;
          puVar3[0x10] = uStack_4c;
        }
        else {
          puVar3[0xc] = local_5c;
          puVar3[0xe] = local_54;
        }
        puVar3[0xd] = local_58;
        local_58 = 0;
        local_54 = local_54 & 0xffffff00;
        puVar3[0x12] = local_44;
        puVar3[0x15] = local_38;
        puVar3[0x14] = local_3c;
        puVar3[0x16] = local_34;
        puVar3[0x13] = local_40;
        *(undefined1 *)(puVar3 + 0x17) = local_30;
        puVar3[0x18] = local_2c;
        *(undefined1 *)((int)puVar3 + 0x5d) = local_2f;
        local_84 = &local_7c;
        local_5c = &local_54;
      }
      DAT_004cfda0 = DAT_004cfda0 + 0x19;
    }
    if (local_5c != &local_54) {
      operator_delete(local_5c);
    }
    if (local_84 != &local_7c) {
      operator_delete(local_84);
    }
    piVar5 = local_88;
    uVar20 = uVar21;
    if (local_88 != (int *)0x0) {
      piVar9 = local_88 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar8 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar8 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar8 == 1) {
        (**(code **)(*local_88 + 8))(local_88);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar5 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar8 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar8 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar8 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
  }
  else {
    iVar8 = 0;
    uVar20 = 0xffffffff;
    uVar17 = 0;
    do {
      puVar3 = DAT_004cfd9c;
      iVar11 = *(int *)((int)DAT_004cfd9c + iVar8 + 0x48);
      if (iVar11 != -1) {
        iVar11 = std::__cxx11::string::compare((char *)((int)DAT_004cfd9c + iVar8 + 8));
        if (iVar11 == 0) {
          iVar8 = uVar17 + 1;
          goto LAB_00192c16;
        }
        iVar11 = *(int *)((int)puVar3 + iVar8 + 0x48);
      }
      iVar8 = iVar8 + 100;
      if (uVar20 == 0xffffffff && iVar11 == -1) {
        uVar20 = uVar17;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 != uVar21);
    if (((uint)(0xb < (int)uVar21) & uVar20 >> 0x1f) != 0) {
      iVar8 = -1;
LAB_00192c16:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      return iVar8;
    }
    if (uVar20 == 0xffffffff) goto LAB_00192e8a;
  }
  DAT_004cfd9c[uVar20 * 0x19 + 0x12] = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  __mutex = (pthread_mutex_t *)DAT_004cfd9c[uVar20 * 0x19];
  iVar8 = pthread_mutex_lock(__mutex);
  puVar3 = DAT_004cfd9c;
  if (iVar8 != 0) goto LAB_0019314a;
  pcVar10 = (char *)0xffffffff;
  local_8c = &local_84;
  if (param_1 != (char *)0x0) {
    sVar7 = strlen(param_1);
    pcVar10 = param_1 + sVar7;
  }
  FUN_0018f0e4(&local_8c,param_1,pcVar10);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  piVar5 = local_88;
  ppuVar19 = local_8c;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar8);
  }
  if ((undefined4 **)DAT_004cfd90 == &DAT_004cfd90) {
    puVar18 = (undefined4 *)0x0;
  }
  else if (local_88 == (int *)0x0) {
    puVar18 = (undefined4 *)0x0;
    ppuVar14 = (undefined4 **)DAT_004cfd90;
    do {
      if ((ppuVar14[5] == (undefined4 *)0x0) && (puVar18 <= ppuVar14[0xc])) {
        puVar18 = (undefined4 *)((int)ppuVar14[0xc] + 1);
      }
      ppuVar14 = (undefined4 **)*ppuVar14;
    } while (ppuVar14 != &DAT_004cfd90);
  }
  else {
    puVar18 = (undefined4 *)0x0;
    ppuVar14 = (undefined4 **)DAT_004cfd90;
    do {
      while ((piVar5 != ppuVar14[5] ||
             (iVar8 = memcmp(ppuVar19,ppuVar14[4],(size_t)piVar5), iVar8 != 0))) {
        ppuVar14 = (undefined4 **)*ppuVar14;
        if (ppuVar14 == &DAT_004cfd90) goto LAB_00192d04;
      }
      ppuVar1 = ppuVar14 + 0xc;
      ppuVar14 = (undefined4 **)*ppuVar14;
      if (puVar18 <= *ppuVar1) {
        puVar18 = (undefined4 *)((int)*ppuVar1 + 1);
      }
    } while (ppuVar14 != &DAT_004cfd90);
  }
LAB_00192d04:
  piVar5 = local_88;
  ppuVar19 = local_8c;
  puVar4 = DAT_004cfda0;
  if (DAT_004cfd9c != DAT_004cfda0) {
    puVar15 = DAT_004cfd9c;
    if (local_88 == (int *)0x0) {
      do {
        if ((puVar15[3] == 0) && (puVar18 <= (undefined4 *)puVar15[10])) {
          puVar18 = (undefined4 *)((int)puVar15[10] + 1);
        }
        puVar15 = puVar15 + 0x19;
      } while (DAT_004cfda0 != puVar15);
    }
    else {
      do {
        while (((int *)puVar15[3] != piVar5 ||
               (iVar8 = memcmp(ppuVar19,(void *)puVar15[2],(size_t)piVar5), iVar8 != 0))) {
          puVar15 = puVar15 + 0x19;
          if (puVar4 == puVar15) goto LAB_00192d4e;
        }
        puVar16 = puVar15 + 0x19;
        if (puVar18 <= (undefined4 *)puVar15[10]) {
          puVar18 = (undefined4 *)((int)puVar15[10] + 1);
        }
        puVar15 = puVar16;
      } while (puVar4 != puVar16);
    }
  }
LAB_00192d4e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  puVar3[uVar20 * 0x19 + 10] = puVar18;
  if (local_8c != &local_84) {
    operator_delete(local_8c);
  }
  sVar7 = strlen(param_1);
  std::__cxx11::string::_M_replace
            ((uint)(puVar3 + uVar20 * 0x19 + 2),0,(char *)puVar3[uVar20 * 0x19 + 3],(uint)param_1);
  puVar3[uVar20 * 0x19 + 0xb] = 0;
  puVar3[uVar20 * 0x19 + 8] = param_2;
  FUN_00191a3c(&local_a4,puVar3 + uVar20 * 0x19 + 2,puVar3[uVar20 * 0x19 + 10],0,sVar7);
  puVar18 = *(undefined4 **)(puVar3 + uVar20 * 0x19 + 0xc);
  if (local_a4 == local_9c) {
    std::__cxx11::string::_M_assign((string *)(puVar3 + uVar20 * 0x19 + 0xc));
  }
  else {
    if (puVar18 == puVar3 + uVar20 * 0x19 + 0xe) {
      puVar3[uVar20 * 0x19 + 0xc] = local_a4;
      puVar3[uVar20 * 0x19 + 0xd] = local_a0;
      puVar3[uVar20 * 0x19 + 0xe] = local_9c[0];
    }
    else {
      puVar3[uVar20 * 0x19 + 0xc] = local_a4;
      puVar3[uVar20 * 0x19 + 0xd] = local_a0;
      uVar12 = puVar3[uVar20 * 0x19 + 0xe];
      puVar3[uVar20 * 0x19 + 0xe] = local_9c[0];
      if (puVar18 != (undefined4 *)0x0) {
        local_a4 = puVar18;
        local_9c[0] = uVar12;
        goto LAB_00192dc4;
      }
    }
    local_a4 = local_9c;
  }
LAB_00192dc4:
  local_a0 = 0;
  *(undefined1 *)local_a4 = 0;
  if (local_a4 != local_9c) {
    operator_delete(local_a4);
  }
  uVar12 = 0xfffffffe;
  if (DAT_004cfda8 == 0) {
    uVar12 = FUN_0018e2c8(puVar3[uVar20 * 0x19 + 0xc],param_2);
  }
  puVar3[uVar20 * 0x19 + 0x12] = uVar12;
  puVar3[uVar20 * 0x19 + 0x13] = 0;
  puVar3[uVar20 * 0x19 + 0x15] = 0;
  pthread_mutex_unlock(__mutex);
  iVar8 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar8 == 0) {
    FUN_0018f7ec("zlog_open");
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
    return uVar20 + 1;
  }
LAB_0019314a:
                    /* WARNING: Subroutine does not return */
  std::__throw_system_error(iVar8);
}

