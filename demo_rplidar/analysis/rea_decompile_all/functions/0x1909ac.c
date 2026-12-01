// rea decompile_all
// name: FUN_001909ac
// address: 0x1909ac
// body: available
// range: 0x1909ac-0x190dcf inclusive
// range: 0x190e1a-0x190e1d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190ad8 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x190e1a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00190d50) */
/* WARNING: Removing unreachable block (ram,0x00190d70) */
/* WARNING: Removing unreachable block (ram,0x00190d72) */
/* WARNING: Removing unreachable block (ram,0x00190d74) */
/* WARNING: Removing unreachable block (ram,0x00190ce6) */
/* WARNING: Removing unreachable block (ram,0x00190cf2) */

undefined4 FUN_001909ac(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ostream *poVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined1 *puVar9;
  void *pvVar10;
  void *pvVar11;
  bool bVar12;
  void *local_a4;
  uint local_a0;
  uint local_9c;
  undefined1 auStack_98 [8];
  uint *local_90;
  uint local_8c;
  uint local_88 [4];
  uint *local_78;
  uint local_74;
  uint local_70 [4];
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined1 *local_50;
  uint local_4c;
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_34;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar5 = ((int)param_2 >> 0x1f) + DAT_004cfd6c + (uint)CARRY4(param_2,DAT_004cfd68);
  bVar12 = uVar5 <= DAT_004cfd54;
  if (DAT_004cfd54 == uVar5) {
    bVar12 = param_2 + DAT_004cfd68 <= DAT_004cfd50;
  }
  if (bVar12) {
    uVar7 = 1;
  }
  else if (DAT_004cfd35 == '\0') {
    if ((undefined4 **)DAT_004cfd90 != &DAT_004cfd90) {
      do {
        puVar1 = DAT_004cfd90;
        bVar12 = DAT_004cfd68 < (uint)DAT_004cfd90[0x15];
        DAT_004cfd68 = DAT_004cfd68 - DAT_004cfd90[0x15];
        DAT_004cfd6c = DAT_004cfd6c - (uint)bVar12;
        FUN_0024f8a8(auStack_98,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"
                     ,0x1aa);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_98);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"remove history:name=",0x14);
        poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar3,(char *)puVar1[0xe],puVar1[0xf]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",handle=",8);
        poVar3 = (ostream *)std::ostream::operator<<(poVar3,puVar1[0x14]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,",size=",6);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
        FUN_0024ff84(auStack_98);
        FUN_0018e5d8(puVar1[0xe]);
        puVar9 = (undefined1 *)puVar1[0xe];
        uVar5 = puVar1[0xf];
        local_78 = local_70;
        if (puVar9 != (undefined1 *)-uVar5 && puVar9 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_logic_error("basic_string::_M_construct null not valid");
        }
        local_a0 = uVar5;
        if (uVar5 < 0x10) {
          if (uVar5 == 1) {
            local_70[0] = CONCAT31(local_70[0]._1_3_,*puVar9);
          }
          else if (uVar5 != 0) goto LAB_00190cd8;
        }
        else {
          local_78 = (uint *)std::__cxx11::string::_M_create((uint *)&local_78,(uint)&local_a0);
          local_70[0] = local_a0;
LAB_00190cd8:
          memcpy(local_78,puVar9,uVar5);
        }
        *(undefined1 *)((int)local_78 + local_a0) = 0;
        local_60 = (void *)0x0;
        local_5c = (void *)0x0;
        local_58 = 0;
        local_54 = 0;
        local_74 = local_a0;
        FUN_003c83d4(&local_78);
        FUN_003c8c80(&local_50,&local_78);
        uVar5 = local_4c;
        puVar9 = local_50;
        local_9c = local_4c;
        local_90 = local_88;
        if (local_4c < 0x10) {
          if (local_4c == 1) {
            local_88[0] = CONCAT31(local_88[0]._1_3_,*local_50);
          }
          else if (local_4c != 0) goto LAB_00190cbe;
        }
        else {
          local_90 = (uint *)std::__cxx11::string::_M_create((uint *)&local_90,(uint)&local_9c);
          local_88[0] = local_9c;
LAB_00190cbe:
          memcpy(local_90,puVar9,uVar5);
        }
        *(undefined1 *)((int)local_90 + local_9c) = 0;
        pvVar8 = local_34;
        pvVar11 = local_38;
        local_8c = local_9c;
        if (local_38 != local_34) {
          do {
            pvVar10 = (void *)((int)pvVar11 + 0x2c);
            FUN_0004dfb4(pvVar11);
            pvVar11 = pvVar10;
          } while (pvVar8 != pvVar10);
          pvVar8 = local_38;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        if (local_50 != auStack_48) {
          operator_delete(local_50);
        }
        pvVar8 = local_5c;
        pvVar11 = local_60;
        if (local_60 != local_5c) {
          do {
            pvVar10 = (void *)((int)pvVar11 + 0x2c);
            FUN_0004dfb4(pvVar11);
            pvVar11 = pvVar10;
          } while (pvVar8 != pvVar10);
          pvVar8 = local_60;
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        if (local_78 != local_70) {
          operator_delete(local_78);
        }
        iVar2 = FUN_0018e88c(local_90);
        if (iVar2 != 0) {
          FUN_0018e5d8(local_90);
        }
        puVar1 = DAT_004cfd90;
        DAT_004cfd98 = DAT_004cfd98 + -1;
        std::__detail::_List_node_base::_M_unhook();
        if ((undefined4 *)puVar1[0xe] != puVar1 + 0x10) {
          operator_delete((undefined4 *)puVar1[0xe]);
        }
        if ((undefined4 *)puVar1[4] != puVar1 + 6) {
          operator_delete((undefined4 *)puVar1[4]);
        }
        piVar6 = (int *)puVar1[3];
        if (piVar6 != (int *)0x0) {
          piVar4 = piVar6 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar12 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar12);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 8))(piVar6);
            DataMemoryBarrier(0x1b);
            piVar4 = piVar6 + 2;
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              bVar12 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar12);
            *piVar4 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar6 + 0xc))(piVar6);
            }
          }
        }
        operator_delete(puVar1);
        if (local_90 != local_88) {
          operator_delete(local_90);
        }
        uVar5 = ((int)param_2 >> 0x1f) + DAT_004cfd6c + (uint)CARRY4(param_2,DAT_004cfd68);
        bVar12 = DAT_004cfd54 <= uVar5;
        if (uVar5 == DAT_004cfd54) {
          bVar12 = DAT_004cfd50 <= param_2 + DAT_004cfd68;
        }
        if (!bVar12) {
          FUN_0018f7ec("check total size");
          goto LAB_00190ae4;
        }
      } while ((undefined4 **)DAT_004cfd90 != &DAT_004cfd90);
    }
    FUN_0024f8a8(&local_90,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                 0x1b2);
    poVar3 = (ostream *)FUN_0024ffcc(&local_90);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"no history files",0x10);
    uVar7 = 0;
    FUN_0024ff84(&local_90);
  }
  else if (DAT_004cfdcc == 0) {
    iVar2 = DAT_004cfde4 + 1;
    bVar12 = 0x14 < DAT_004cfde4;
    DAT_004cfde4 = iVar2;
    if (bVar12) {
      FUN_0004ca48(&local_a4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                   0x19e,2);
      poVar3 = (ostream *)FUN_0024ffcc(local_a4);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"zlog: error, pingpong fail with empty next_dir",0x2e);
      if (local_a4 != (void *)0x0) {
        FUN_0024ff84(local_a4);
        operator_delete(local_a4,8);
      }
      puts("zlog: error, pingpong buffer full\r");
      DAT_004cfde4 = 0;
    }
    uVar7 = 0;
    *(undefined1 *)(param_1 * 100 + DAT_004cfd9c + 0x5d) = 0;
  }
  else {
LAB_00190ae4:
    uVar7 = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return uVar7;
}

