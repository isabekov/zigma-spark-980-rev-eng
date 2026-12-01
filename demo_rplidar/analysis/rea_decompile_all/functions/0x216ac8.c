// rea decompile_all
// name: FUN_00216ac8
// address: 0x216ac8
// body: available
// range: 0x216ac8-0x217091 inclusive
// range: 0x2170ac-0x217229 inclusive
// range: 0x21722c-0x21723f inclusive
// range: 0x217250-0x217349 inclusive
// range: 0x21734c-0x2173cb inclusive
// range: 0x2173ce-0x2173db inclusive
// range: 0x2173e6-0x2173ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x216fd4 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21708a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x21708e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2170ac to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2170b2 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2170de to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2170e8 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00217254) */
/* WARNING: Removing unreachable block (ram,0x00217260) */
/* WARNING: Removing unreachable block (ram,0x00217262) */
/* WARNING: Removing unreachable block (ram,0x00216f82) */
/* WARNING: Removing unreachable block (ram,0x00216f8e) */
/* WARNING: Removing unreachable block (ram,0x00216f9c) */
/* WARNING: Removing unreachable block (ram,0x00216ff4) */
/* WARNING: Removing unreachable block (ram,0x00216fd8) */
/* WARNING: Removing unreachable block (ram,0x00217000) */
/* WARNING: Removing unreachable block (ram,0x00216f7e) */
/* WARNING: Removing unreachable block (ram,0x00217334) */
/* WARNING: Removing unreachable block (ram,0x00217338) */
/* WARNING: Removing unreachable block (ram,0x0021737c) */
/* WARNING: Removing unreachable block (ram,0x002170e2) */

void FUN_00216ac8(uint *param_1)

{
  uint uVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  void *pvVar5;
  void *pvVar6;
  ostream *poVar7;
  undefined4 extraout_r1;
  int iVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  unique_lock *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  pthread_mutex_t *ppVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  bool bVar24;
  int *local_c0;
  _Rb_tree_node_base *local_bc;
  uint local_a8;
  uint uStack_a4;
  char local_9a;
  char local_99;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  unique_lock *local_80;
  pthread_mutex_t *local_7c;
  char local_78;
  _Rb_tree_node_base *local_74;
  pthread_mutex_t *local_70;
  char local_6c;
  unique_lock *local_68;
  pthread_mutex_t *local_64;
  uint local_60;
  undefined4 local_5c;
  unique_lock *local_58;
  pthread_mutex_t *local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];
  
  p_Var10 = (_Rb_tree_node_base *)(param_1 + 9);
  do {
    local_bc = (_Rb_tree_node_base *)0x0;
    local_c0 = (int *)0x0;
    local_3c = 0;
    local_38[0] = 0;
    p_Var3 = (_Rb_tree_node_base *)param_1[0xb];
    local_40 = local_38;
    while (p_Var3 != p_Var10) {
      while( true ) {
        ppVar20 = (pthread_mutex_t *)(p_Var3 + 0x60);
        if (ppVar20 == (pthread_mutex_t *)0x0) goto LAB_00217088;
        iVar2 = pthread_mutex_lock(ppVar20);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar2);
        }
        if (*(undefined4 **)(p_Var3 + 0x84) == *(undefined4 **)(p_Var3 + 0x94)) break;
        piVar18 = (int *)**(undefined4 **)(p_Var3 + 0x84);
        std::condition_variable::notify_all();
        pthread_mutex_unlock(ppVar20);
        if (piVar18 == (int *)0x0) goto LAB_00216e52;
        while( true ) {
          (**(code **)(*piVar18 + 8))(&local_a8,piVar18);
          uVar11 = param_1[1];
          if ((int)((uStack_a4 - uVar11) - (uint)(local_a8 < *param_1)) < 0 ==
              (SBORROW4(uStack_a4,uVar11) !=
              SBORROW4(uStack_a4 - uVar11,(uint)(local_a8 < *param_1)))) break;
          FUN_0024f8a8(auStack_98,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                       ,0x6a);
          poVar7 = (ostream *)FUN_0024ffcc(auStack_98);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"Non-sorted queue: \'",0x13);
          local_9a = '(';
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>(poVar7,&local_9a,1);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(int *)(p_Var3 + 0x10));
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,", ",2);
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar7,*(char **)(p_Var3 + 0x14),*(int *)(p_Var3 + 0x18));
          local_99 = ')';
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>(poVar7,&local_99,1);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\':",2);
          poVar7 = (ostream *)FUN_00201f14(poVar7);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"/",1);
          (**(code **)(*piVar18 + 8))(&local_a8,piVar18);
          FUN_00201f14(poVar7,extraout_r1,local_a8,uStack_a4);
          FUN_0024ff84(auStack_98);
          local_78 = 0;
          local_80 = (unique_lock *)(p_Var3 + 0x30);
          local_7c = ppVar20;
          iVar2 = pthread_mutex_lock(ppVar20);
          puVar17 = local_80;
          if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar2);
          }
          puVar14 = *(undefined4 **)(p_Var3 + 0x84);
          local_78 = '\x01';
          if (puVar14 == *(undefined4 **)(p_Var3 + 0x94)) {
            do {
              std::condition_variable::wait(puVar17);
              puVar14 = *(undefined4 **)(p_Var3 + 0x84);
            } while (*(undefined4 **)(p_Var3 + 0x94) == puVar14);
          }
          iVar2 = *(int *)(p_Var3 + 0x8c);
          piVar18 = (int *)*puVar14;
          *puVar14 = 0;
          if (puVar14 == (undefined4 *)(iVar2 + -4)) {
            operator_delete(*(void **)(p_Var3 + 0x88));
            iVar2 = *(int *)(*(int *)(p_Var3 + 0x90) + 4);
            *(int *)(p_Var3 + 0x90) = *(int *)(p_Var3 + 0x90) + 4;
            *(int *)(p_Var3 + 0x88) = iVar2;
            *(int *)(p_Var3 + 0x8c) = iVar2 + 0x200;
            *(int *)(p_Var3 + 0x84) = iVar2;
            std::condition_variable::notify_all();
          }
          else {
            *(undefined4 **)(p_Var3 + 0x84) = puVar14 + 1;
            std::condition_variable::notify_all();
          }
          if (local_78 == '\0') {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(1);
          }
          if (local_7c != (pthread_mutex_t *)0x0) {
            pthread_mutex_unlock(local_7c);
          }
          if (piVar18 != (int *)0x0) {
            (**(code **)(*piVar18 + 4))(piVar18);
          }
          iVar2 = pthread_mutex_lock(ppVar20);
          if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_system_error(iVar2);
          }
          if (*(undefined4 **)(p_Var3 + 0x94) == *(undefined4 **)(p_Var3 + 0x84)) goto LAB_002173ce;
          piVar18 = (int *)**(undefined4 **)(p_Var3 + 0x84);
          std::condition_variable::notify_all();
          pthread_mutex_unlock(ppVar20);
          if (piVar18 == (int *)0x0) goto LAB_00216e52;
        }
        if (local_c0 == (int *)0x0) {
LAB_00216bb6:
          local_44 = *(undefined4 *)(p_Var3 + 0x10);
          std::__cxx11::string::_M_assign((string *)&local_40);
          local_bc = p_Var3 + 0x30;
        }
        else {
          (**(code **)(*piVar18 + 8))(&local_a8,piVar18);
          uVar1 = uStack_a4;
          uVar11 = local_a8;
          (**(code **)(*local_c0 + 8))(&local_a8,local_c0);
          if ((int)((uVar1 - uStack_a4) - (uint)(uVar11 < local_a8)) < 0 !=
              (SBORROW4(uVar1,uStack_a4) != SBORROW4(uVar1 - uStack_a4,(uint)(uVar11 < local_a8))))
          goto LAB_00216bb6;
          piVar18 = local_c0;
        }
        (**(code **)(*piVar18 + 8))(&local_58,piVar18);
        uVar11 = param_1[1];
        if (((int)((int)&local_54->__data + (-(uint)(local_58 < (unique_lock *)*param_1) - uVar11))
             < 0 != (SBORROW4((int)local_54,uVar11) !=
                    SBORROW4((int)local_54 - uVar11,(uint)(local_58 < (unique_lock *)*param_1)))) &&
           (local_68 = (unique_lock *)
                       FUN_00211adc(param_1,&local_58,
                                    "last_dispatched_time_ <= next_data->GetTime()"),
           local_68 != (unique_lock *)0x0)) {
          FUN_002524ca(auStack_90,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                       ,0x7b,&local_68);
          poVar7 = (ostream *)FUN_0024ffcc(auStack_90);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar7,"Non-sorted data added to queue: \'",0x21);
          local_74 = (_Rb_tree_node_base *)CONCAT31(local_74._1_3_,0x28);
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>(poVar7,(char *)&local_74,1);
          poVar7 = (ostream *)std::ostream::operator<<(poVar7,*(int *)(p_Var3 + 0x10));
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,", ",2);
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar7,*(char **)(p_Var3 + 0x14),*(int *)(p_Var3 + 0x18));
          local_58 = (unique_lock *)CONCAT31(local_58._1_3_,0x29);
          poVar7 = std::__ostream_insert<char,std::char_traits<char>>(poVar7,(char *)&local_58,1);
          std::__ostream_insert<char,std::char_traits<char>>(poVar7,"\'",1);
          FUN_002524ee(auStack_90);
LAB_00217088:
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(1);
        }
        p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        local_c0 = piVar18;
        if (p_Var3 == p_Var10) goto LAB_00216bf6;
      }
LAB_002173ce:
      std::condition_variable::notify_all();
      pthread_mutex_unlock(ppVar20);
LAB_00216e52:
      if (p_Var3[0xb8] == (_Rb_tree_node_base)0x0) {
        FUN_0021596c(param_1,p_Var3 + 0x10);
        goto LAB_0021738a;
      }
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
      pvVar5 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var3,p_Var10);
      if (*(code **)((int)pvVar5 + 0xb0) != (code *)0x0) {
        (**(code **)((int)pvVar5 + 0xb0))((int)pvVar5 + 0xa8,(int)pvVar5 + 0xa8,3);
      }
      local_54 = *(pthread_mutex_t **)((int)pvVar5 + 0x98);
      local_68 = *(unique_lock **)((int)pvVar5 + 0x84);
      local_64 = *(pthread_mutex_t **)((int)pvVar5 + 0x88);
      local_60 = *(uint *)((int)pvVar5 + 0x8c);
      local_5c = *(undefined4 *)((int)pvVar5 + 0x90);
      local_58 = *(unique_lock **)((int)pvVar5 + 0x94);
      local_50 = *(uint *)((int)pvVar5 + 0x9c);
      local_4c = *(undefined4 *)((int)pvVar5 + 0xa0);
      FUN_002160ac((int)pvVar5 + 0x7c,&local_68,&local_58);
      pvVar6 = *(void **)((int)pvVar5 + 0x7c);
      if (pvVar6 != (void *)0x0) {
        puVar14 = *(undefined4 **)((int)pvVar5 + 0x90);
        puVar19 = (undefined4 *)(*(int *)((int)pvVar5 + 0xa0) + 4);
        if (puVar14 < puVar19) {
          puVar22 = (undefined4 *)(*(int *)((int)pvVar5 + 0xa0) + -0x18);
          puVar21 = puVar14 + 1;
          bVar24 = puVar21 <= puVar22;
          bVar23 = puVar22 == puVar21;
          if (bVar24 && !bVar23) {
            bVar24 = (undefined4 *)0x1a < puVar19;
            bVar23 = puVar19 == (undefined4 *)0x1b;
          }
          if (!bVar24 || bVar23) goto LAB_00216f44;
          do {
            puVar15 = puVar14 + 8;
            HintPreloadData(puVar14 + 0xe);
            operator_delete((void *)*puVar14);
            operator_delete((void *)puVar14[1]);
            operator_delete((void *)puVar14[2]);
            operator_delete((void *)puVar14[3]);
            operator_delete((void *)puVar14[4]);
            operator_delete((void *)puVar14[5]);
            operator_delete((void *)puVar14[6]);
            operator_delete((void *)puVar14[7]);
            puVar21 = puVar14 + 9;
            puVar14 = puVar15;
          } while (puVar21 < puVar22);
          operator_delete((void *)*puVar15);
          puVar14 = puVar21;
          while (puVar14 < puVar19) {
            puVar21 = puVar14 + 1;
LAB_00216f44:
            operator_delete((void *)*puVar14);
            puVar14 = puVar21;
          }
          pvVar6 = *(void **)((int)pvVar5 + 0x7c);
        }
        operator_delete(pvVar6);
      }
      std::condition_variable::~condition_variable((condition_variable *)((int)pvVar5 + 0x30));
      if (*(void **)((int)pvVar5 + 0x14) != (void *)((int)pvVar5 + 0x1c)) {
        operator_delete(*(void **)((int)pvVar5 + 0x14));
      }
      operator_delete(pvVar5);
      param_1[0xd] = param_1[0xd] - 1;
      p_Var3 = p_Var4;
    }
LAB_00216bf6:
    if (local_c0 == (int *)0x0) {
      if (param_1[0xd] == 0) {
LAB_0021738a:
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        return;
      }
      FUN_002524a8(auStack_88,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/sensor/internal/ordered_multi_queue.cc"
                   ,0x80);
      poVar7 = (ostream *)FUN_0024ffcc(auStack_88);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar7,"Check failed: queues_.empty() ",0x1e);
      iVar2 = FUN_002524ee(auStack_88);
LAB_002173c8:
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    FUN_00215d64(&local_a8,param_1,local_44);
    uVar1 = uStack_a4;
    uVar11 = local_a8;
    (**(code **)(*local_c0 + 8))(&local_a8,local_c0);
    if ((int)((uStack_a4 - uVar1) - (uint)(local_a8 < uVar11)) < 0 ==
        (SBORROW4(uStack_a4,uVar1) != SBORROW4(uStack_a4 - uVar1,(uint)(local_a8 < uVar11)))) {
      (**(code **)(*local_c0 + 8))(&local_a8,local_c0);
      local_6c = 0;
      local_70 = (pthread_mutex_t *)(local_bc + 0x30);
      local_74 = local_bc;
      *param_1 = local_a8;
      param_1[1] = uStack_a4;
      if (local_70 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      iVar2 = pthread_mutex_lock(local_70);
      p_Var3 = local_74;
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      piVar18 = *(int **)(local_bc + 0x54);
      local_6c = '\x01';
      if (*(int **)(local_bc + 100) == piVar18) {
        do {
          std::condition_variable::wait((unique_lock *)p_Var3);
          piVar18 = *(int **)(local_bc + 0x54);
        } while (*(int **)(local_bc + 100) == piVar18);
      }
      local_58 = (unique_lock *)*piVar18;
      iVar2 = *(int *)(local_bc + 0x5c);
      *piVar18 = 0;
      if (piVar18 == (int *)(iVar2 + -4)) {
        piVar18 = *(int **)(iVar2 + -4);
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 4))();
        }
        operator_delete(*(void **)(local_bc + 0x58));
        iVar2 = *(int *)(*(int *)(local_bc + 0x60) + 4);
        *(int *)(local_bc + 0x60) = *(int *)(local_bc + 0x60) + 4;
        *(int *)(local_bc + 0x58) = iVar2;
        *(int *)(local_bc + 0x54) = iVar2;
        *(int *)(local_bc + 0x5c) = iVar2 + 0x200;
      }
      else {
        if ((int *)*piVar18 != (int *)0x0) {
          (**(code **)(*(int *)*piVar18 + 4))();
          piVar18 = *(int **)(local_bc + 0x54);
        }
        *(int **)(local_bc + 0x54) = piVar18 + 1;
      }
      std::condition_variable::notify_all();
      if (local_6c == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_70 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_70);
      }
      if (*(int *)(local_bc + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(local_bc + 0x84))(local_bc + 0x78,&local_58);
      goto LAB_00216ce8;
    }
    ppVar20 = (pthread_mutex_t *)(local_bc + 0x30);
    if (ppVar20 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
    iVar2 = pthread_mutex_lock(ppVar20);
    if (iVar2 != 0) goto LAB_002173c8;
    iVar16 = *(int *)(local_bc + 0x60);
    iVar8 = *(int *)(local_bc + 0x70);
    iVar12 = *(int *)(local_bc + 100);
    iVar2 = *(int *)(local_bc + 0x68);
    iVar9 = *(int *)(local_bc + 0x5c);
    iVar13 = *(int *)(local_bc + 0x54);
    std::condition_variable::notify_all();
    pthread_mutex_unlock(ppVar20);
    if ((uint)((iVar12 - iVar2 >> 2) + ((iVar8 - iVar16 >> 2) + -1) * 0x80 + (iVar9 - iVar13 >> 2))
        < 2) {
      if (local_bc[0x88] == (_Rb_tree_node_base)0x0) {
        FUN_0021596c(param_1,&local_44);
        goto LAB_0021738a;
      }
      (**(code **)(*local_c0 + 8))(&local_a8);
      *param_1 = local_a8;
      param_1[1] = uStack_a4;
      local_68 = (unique_lock *)local_bc;
      local_60 = local_60 & 0xffffff00;
      local_64 = ppVar20;
      iVar2 = pthread_mutex_lock(ppVar20);
      puVar17 = local_68;
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      piVar18 = *(int **)(local_bc + 0x54);
      local_60 = CONCAT31(local_60._1_3_,1);
      if (piVar18 == *(int **)(local_bc + 100)) {
        do {
          std::condition_variable::wait(puVar17);
          piVar18 = *(int **)(local_bc + 0x54);
        } while (*(int **)(local_bc + 100) == piVar18);
      }
      local_58 = (unique_lock *)*piVar18;
      iVar2 = *(int *)(local_bc + 0x5c);
      *piVar18 = 0;
      if (piVar18 == (int *)(iVar2 + -4)) {
        piVar18 = *(int **)(iVar2 + -4);
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 4))();
        }
        operator_delete(*(void **)(local_bc + 0x58));
        iVar2 = *(int *)(*(int *)(local_bc + 0x60) + 4);
        *(int *)(local_bc + 0x60) = *(int *)(local_bc + 0x60) + 4;
        *(int *)(local_bc + 0x58) = iVar2;
        *(int *)(local_bc + 0x54) = iVar2;
        *(int *)(local_bc + 0x5c) = iVar2 + 0x200;
      }
      else {
        if ((int *)*piVar18 != (int *)0x0) {
          (**(code **)(*(int *)*piVar18 + 4))();
          piVar18 = *(int **)(local_bc + 0x54);
        }
        *(int **)(local_bc + 0x54) = piVar18 + 1;
      }
      std::condition_variable::notify_all();
      if ((char)local_60 == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_64 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_64);
      }
      if (*(int *)(local_bc + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_function_call();
      }
      (**(code **)(local_bc + 0x84))(local_bc + 0x78,&local_58);
LAB_00216ce8:
      if (local_58 != (unique_lock *)0x0) {
        (**(code **)(*(int *)local_58 + 4))();
      }
    }
    else {
      local_50 = local_50 & 0xffffff00;
      local_58 = (unique_lock *)local_bc;
      local_54 = ppVar20;
      iVar2 = pthread_mutex_lock(ppVar20);
      puVar17 = local_58;
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      puVar14 = *(undefined4 **)(local_bc + 0x54);
      local_50 = CONCAT31(local_50._1_3_,1);
      if (puVar14 == *(undefined4 **)(local_bc + 100)) {
        do {
          std::condition_variable::wait(puVar17);
          puVar14 = *(undefined4 **)(local_bc + 0x54);
        } while (*(undefined4 **)(local_bc + 100) == puVar14);
      }
      puVar17 = (unique_lock *)*puVar14;
      iVar2 = *(int *)(local_bc + 0x5c);
      *puVar14 = 0;
      if (puVar14 == (undefined4 *)(iVar2 + -4)) {
        operator_delete(*(void **)(local_bc + 0x58));
        iVar2 = *(int *)(*(int *)(local_bc + 0x60) + 4);
        *(int *)(local_bc + 0x60) = *(int *)(local_bc + 0x60) + 4;
        *(int *)(local_bc + 0x58) = iVar2;
        *(int *)(local_bc + 0x54) = iVar2;
        *(int *)(local_bc + 0x5c) = iVar2 + 0x200;
      }
      else {
        *(undefined4 **)(local_bc + 0x54) = puVar14 + 1;
      }
      std::condition_variable::notify_all();
      if ((char)local_50 == '\0') {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(1);
      }
      if (local_54 != (pthread_mutex_t *)0x0) {
        pthread_mutex_unlock(local_54);
      }
      iVar2 = pthread_mutex_lock(ppVar20);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar2);
      }
      piVar18 = (int *)0x0;
      if (*(undefined4 **)(local_bc + 100) != *(undefined4 **)(local_bc + 0x54)) {
        piVar18 = (int *)**(undefined4 **)(local_bc + 0x54);
      }
      std::condition_variable::notify_all();
      pthread_mutex_unlock(ppVar20);
      (**(code **)(*piVar18 + 8))(&local_a8,piVar18);
      if ((int)((uVar1 - uStack_a4) - (uint)(uVar11 < local_a8)) < 0 !=
          (SBORROW4(uVar1,uStack_a4) != SBORROW4(uVar1 - uStack_a4,(uint)(uVar11 < local_a8)))) {
        (**(code **)(*local_c0 + 8))(&local_a8);
        iVar2 = *(int *)(local_bc + 0x80);
        *param_1 = local_a8;
        param_1[1] = uStack_a4;
        local_58 = puVar17;
        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_function_call();
        }
        (**(code **)(local_bc + 0x84))(local_bc + 0x78,&local_58);
        goto LAB_00216ce8;
      }
      if (puVar17 != (unique_lock *)0x0) {
        (**(code **)(*(int *)puVar17 + 4))(puVar17);
      }
    }
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  } while( true );
}

