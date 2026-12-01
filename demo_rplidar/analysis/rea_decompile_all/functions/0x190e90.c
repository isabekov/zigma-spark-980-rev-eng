// rea decompile_all
// name: FUN_00190e90
// address: 0x190e90
// body: available
// range: 0x190e90-0x190f15 inclusive
// range: 0x190f22-0x19116d inclusive
// range: 0x191192-0x1911db inclusive
// range: 0x191202-0x19122b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x190f12 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1911d8 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190e90(undefined4 *param_1)

{
  void **ppvVar1;
  ostream *poVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined1 *__src;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *pvVar13;
  int local_80;
  int local_7c;
  void *local_74;
  void *local_70;
  void *local_64;
  void *local_60;
  void *local_58;
  void *local_54;
  void **local_50;
  void *local_4c;
  void *local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  FUN_0004ca48(&local_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x3e9
               ,2);
  poVar2 = (ostream *)FUN_0024ffcc(local_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog: set_next_dir(dir=",0x17);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  if (local_50 != (void **)0x0) {
    FUN_0024ff84(local_50);
    operator_delete(local_50,8);
  }
  pvVar4 = (void *)param_1[1];
  __src = (undefined1 *)*param_1;
  local_50 = local_48;
  if (__src != (undefined1 *)-(int)pvVar4 && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_54 = pvVar4;
  if (pvVar4 < (void *)0x10) {
    if (pvVar4 == (void *)0x1) {
      local_48[0] = (void *)CONCAT31(local_48[0]._1_3_,*__src);
      goto LAB_00190f38;
    }
    if (pvVar4 == (void *)0x0) goto LAB_00190f38;
  }
  else {
    local_50 = (void **)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
    local_48[0] = local_54;
  }
  memcpy(local_50,__src,(size_t)pvVar4);
LAB_00190f38:
  *(undefined1 *)((int)local_50 + (int)local_54) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_54;
  FUN_003c83d4(&local_50);
  FUN_003c64e8(&local_50);
  pvVar4 = local_34;
  local_74 = local_38;
  local_60 = local_34;
  if (local_38 != local_34) {
    local_80 = (int)local_38 + 0x70;
    do {
      local_64 = *(void **)(local_80 + -0x54);
      local_70 = *(void **)(local_80 + -0x58);
      HintPreloadData(local_80);
      HintPreloadData((int)local_74 + 0x74);
      if (local_70 != local_64) {
        local_7c = (int)local_70 + 0x70;
        do {
          pvVar11 = *(void **)(local_7c + -0x58);
          pvVar12 = *(void **)(local_7c + -0x54);
          HintPreloadData(local_7c);
          HintPreloadData((int)local_70 + 0x74);
          if (pvVar11 != pvVar12) {
            pvVar10 = (void *)((int)pvVar11 + 8);
            do {
              pvVar9 = *(void **)((int)pvVar10 + 0x10);
              pvVar13 = *(void **)((int)pvVar10 + 0x14);
              if (pvVar9 != pvVar13) {
                pvVar8 = (void *)((int)pvVar9 + 8);
                do {
                  pvVar7 = *(void **)((int)pvVar8 + 0x14);
                  pvVar5 = *(void **)((int)pvVar8 + 0x10);
                  if (*(void **)((int)pvVar8 + 0x10) != pvVar7) {
                    do {
                      pvVar6 = (void *)((int)pvVar5 + 0x2c);
                      FUN_0004dfb4(pvVar5);
                      pvVar5 = pvVar6;
                    } while (pvVar7 != pvVar6);
                    pvVar7 = *(void **)((int)pvVar8 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (pvVar8 != *(void **)((int)pvVar8 + -8)) {
                    operator_delete(*(void **)((int)pvVar8 + -8));
                  }
                  pvVar9 = (void *)((int)pvVar9 + 0x2c);
                  pvVar8 = (void *)((int)pvVar8 + 0x2c);
                } while (pvVar13 != pvVar9);
                pvVar13 = *(void **)((int)pvVar10 + 0x10);
              }
              if (pvVar13 != (void *)0x0) {
                operator_delete(pvVar13);
              }
              if (pvVar10 != *(void **)((int)pvVar10 + -8)) {
                operator_delete(*(void **)((int)pvVar10 + -8));
              }
              pvVar11 = (void *)((int)pvVar11 + 0x2c);
              pvVar10 = (void *)((int)pvVar10 + 0x2c);
            } while (pvVar12 != pvVar11);
            pvVar12 = *(void **)(local_7c + -0x58);
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
          if (*(void **)(local_7c + -0x70) != (void *)((int)local_70 + 8)) {
            operator_delete(*(void **)(local_7c + -0x70));
          }
          local_7c = local_7c + 0x2c;
          local_70 = (void *)((int)local_70 + 0x2c);
        } while (local_64 != local_70);
        local_64 = *(void **)(local_80 + -0x58);
      }
      if (local_64 != (void *)0x0) {
        operator_delete(local_64);
      }
      if (*(void **)(local_80 + -0x70) != (void *)((int)local_74 + 8)) {
        operator_delete(*(void **)(local_80 + -0x70));
      }
      local_80 = local_80 + 0x2c;
      local_74 = (void *)((int)local_74 + 0x2c);
    } while (pvVar4 != local_74);
    local_60 = local_38;
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  iVar3 = FUN_0004cf20(*param_1);
  if (iVar3 == 0) {
    printf("create %s fail",(char *)*param_1);
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (DAT_004cfdcc == 0) {
    std::__cxx11::string::_M_assign((string *)&DAT_004cfdc8);
  }
  else {
    FUN_0004ca48(&local_58,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                 0x3f0,2);
    poVar2 = (ostream *)FUN_0024ffcc(local_58);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"zlog: error, next_dir not empty, =",0x22);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,DAT_004cfdc8,DAT_004cfdcc);
    if (local_58 != (void *)0x0) {
      FUN_0024ff84(local_58);
      operator_delete(local_58,8);
    }
  }
  FUN_0004ca48(&local_54,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x3f2
               ,2);
  poVar2 = (ostream *)FUN_0024ffcc(local_54);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog.curr_dir=",0xe);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,DAT_004cfdb0,DAT_004cfdb4);
  pvVar4 = local_54;
  if (local_54 != (void *)0x0) {
    FUN_0024ff84(local_54);
    operator_delete(pvVar4,8);
  }
  FUN_0004ca48(&local_50,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x3f3
               ,2);
  poVar2 = (ostream *)FUN_0024ffcc(local_50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog.next_dir=",0xe);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,DAT_004cfdc8,DAT_004cfdcc);
  ppvVar1 = local_50;
  if (local_50 != (void **)0x0) {
    FUN_0024ff84(local_50);
    operator_delete(ppvVar1,8);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

