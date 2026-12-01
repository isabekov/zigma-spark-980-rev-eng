// rea decompile_all
// name: FUN_0004e840
// address: 0x4e840
// body: available
// range: 0x4e840-0x4e8f3 inclusive
// range: 0x4e8fe-0x4ec97 inclusive
// range: 0x4eca8-0x4ecc3 inclusive
// range: 0x4ecd4-0x4ecef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4e880 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4e8d4 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4ec94 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0004e840(undefined4 *param_1,undefined4 *param_2)

{
  ostream *poVar1;
  void *pvVar2;
  uint *__n;
  uint __n_00;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  undefined1 *puVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *local_b4;
  void *local_ac;
  int local_a8;
  void *local_a4;
  void *local_9c;
  void *local_98;
  void *local_94;
  uint local_84;
  int local_80;
  int *local_7c;
  uint **local_78;
  uint *local_74;
  uint *local_70 [4];
  void *local_60;
  void *local_5c;
  undefined4 local_58;
  undefined1 local_54;
  uint *local_50;
  uint local_4c;
  uint local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_80 = 0;
  local_7c = (int *)std::_V2::system_category();
  __n = (uint *)param_1[1];
  puVar8 = (undefined1 *)*param_1;
  local_78 = local_70;
  if (puVar8 != (undefined1 *)-(int)__n && puVar8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_50 = __n;
  if (__n < (uint *)0x10) {
    if (__n == (uint *)0x1) {
      local_70[0] = (uint *)CONCAT31(local_70[0]._1_3_,*puVar8);
    }
    else if (__n != (uint *)0x0) goto LAB_0004e8e6;
  }
  else {
    local_78 = (uint **)std::__cxx11::string::_M_create((uint *)&local_78,(uint)&local_50);
    local_70[0] = local_50;
LAB_0004e8e6:
    memcpy(local_78,puVar8,(size_t)__n);
  }
  *(undefined1 *)((int)local_78 + (int)local_50) = 0;
  local_60 = (void *)0x0;
  local_5c = (void *)0x0;
  local_58 = 0;
  local_54 = 0;
  local_74 = local_50;
  FUN_003c83d4(&local_78);
  __n_00 = param_2[1];
  puVar8 = (undefined1 *)*param_2;
  local_50 = local_48;
  if (puVar8 != (undefined1 *)-__n_00 && puVar8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_84 = __n_00;
  if (__n_00 < 0x10) {
    if (__n_00 == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*puVar8);
      goto LAB_0004e914;
    }
    if (__n_00 == 0) goto LAB_0004e914;
  }
  else {
    local_50 = (uint *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_84);
    local_48[0] = local_84;
  }
  memcpy(local_50,puVar8,__n_00);
LAB_0004e914:
  *(undefined1 *)((int)local_50 + local_84) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_84;
  FUN_003c83d4(&local_50);
  FUN_003c6dc8(&local_78,&local_50,10,&local_80);
  pvVar2 = local_34;
  local_ac = local_38;
  if (local_38 == local_34) {
  }
  else {
    local_a4 = (void *)((int)local_38 + 0x70);
    do {
      local_98 = *(void **)((int)local_a4 + -0x54);
      local_9c = *(void **)((int)local_a4 + -0x58);
      HintPreloadData(local_a4);
      HintPreloadData((int)local_ac + 0x74);
      if (local_9c != local_98) {
        local_a8 = (int)local_9c + 0x70;
        do {
          local_b4 = *(void **)(local_a8 + -0x54);
          pvVar11 = *(void **)(local_a8 + -0x58);
          HintPreloadData(local_a8);
          HintPreloadData((int)local_9c + 0x74);
          if (pvVar11 != local_b4) {
            pvVar10 = (void *)((int)pvVar11 + 8);
            do {
              pvVar9 = *(void **)((int)pvVar10 + 0x10);
              pvVar12 = *(void **)((int)pvVar10 + 0x14);
              if (pvVar9 != pvVar12) {
                pvVar6 = (void *)((int)pvVar9 + 8);
                do {
                  pvVar3 = *(void **)((int)pvVar6 + 0x10);
                  pvVar7 = *(void **)((int)pvVar6 + 0x14);
                  if (pvVar3 != pvVar7) {
                    iVar5 = (int)pvVar3 + 0x18;
                    do {
                      FUN_0004cb78(iVar5);
                      if (*(void **)(iVar5 + -0x18) != (void *)((int)pvVar3 + 8)) {
                        operator_delete(*(void **)(iVar5 + -0x18));
                      }
                      pvVar3 = (void *)((int)pvVar3 + 0x2c);
                      iVar5 = iVar5 + 0x2c;
                    } while (pvVar7 != pvVar3);
                    pvVar7 = *(void **)((int)pvVar6 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (*(void **)((int)pvVar6 + -8) != pvVar6) {
                    operator_delete(*(void **)((int)pvVar6 + -8));
                  }
                  pvVar9 = (void *)((int)pvVar9 + 0x2c);
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                } while (pvVar12 != pvVar9);
                pvVar12 = *(void **)((int)pvVar10 + 0x10);
              }
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              if (*(void **)((int)pvVar10 + -8) != pvVar10) {
                operator_delete(*(void **)((int)pvVar10 + -8));
              }
              pvVar11 = (void *)((int)pvVar11 + 0x2c);
              pvVar10 = (void *)((int)pvVar10 + 0x2c);
            } while (local_b4 != pvVar11);
            local_b4 = *(void **)(local_a8 + -0x58);
          }
          if (local_b4 != (void *)0x0) {
            operator_delete(local_b4);
          }
          if (*(void **)(local_a8 + -0x70) != (void *)((int)local_9c + 8)) {
            operator_delete(*(void **)(local_a8 + -0x70));
          }
          local_a8 = local_a8 + 0x2c;
          local_9c = (void *)((int)local_9c + 0x2c);
        } while (local_98 != local_9c);
        local_98 = *(void **)((int)local_a4 + -0x58);
      }
      if (local_98 != (void *)0x0) {
        operator_delete(local_98);
      }
      if (*(void **)((int)local_a4 + -0x70) != (void *)((int)local_ac + 8)) {
        operator_delete(*(void **)((int)local_a4 + -0x70));
      }
      local_a4 = (void *)((int)local_a4 + 0x2c);
      local_ac = (void *)((int)local_ac + 0x2c);
    } while (pvVar2 != local_ac);
    pvVar2 = local_38;
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  pvVar2 = local_5c;
  local_a4 = local_60;
  local_98 = local_5c;
  if (local_60 != local_5c) {
    local_a8 = (int)local_60 + 0x70;
    do {
      local_94 = *(void **)(local_a8 + -0x54);
      local_9c = *(void **)(local_a8 + -0x58);
      HintPreloadData(local_a8);
      HintPreloadData((int)local_a4 + 0x74);
      if (local_9c != local_94) {
        local_ac = (void *)((int)local_9c + 0x70);
        do {
          local_b4 = *(void **)((int)local_ac + -0x54);
          pvVar11 = *(void **)((int)local_ac + -0x58);
          HintPreloadData(local_ac);
          HintPreloadData((int)local_9c + 0x74);
          if (pvVar11 != local_b4) {
            pvVar10 = (void *)((int)pvVar11 + 8);
            do {
              pvVar9 = *(void **)((int)pvVar10 + 0x10);
              pvVar12 = *(void **)((int)pvVar10 + 0x14);
              if (pvVar9 != pvVar12) {
                pvVar6 = (void *)((int)pvVar9 + 8);
                do {
                  pvVar3 = *(void **)((int)pvVar6 + 0x10);
                  pvVar7 = *(void **)((int)pvVar6 + 0x14);
                  if (pvVar3 != pvVar7) {
                    iVar5 = (int)pvVar3 + 0x18;
                    do {
                      FUN_0004cb78(iVar5);
                      if (*(void **)(iVar5 + -0x18) != (void *)((int)pvVar3 + 8)) {
                        operator_delete(*(void **)(iVar5 + -0x18));
                      }
                      pvVar3 = (void *)((int)pvVar3 + 0x2c);
                      iVar5 = iVar5 + 0x2c;
                    } while (pvVar7 != pvVar3);
                    pvVar7 = *(void **)((int)pvVar6 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (pvVar6 != *(void **)((int)pvVar6 + -8)) {
                    operator_delete(*(void **)((int)pvVar6 + -8));
                  }
                  pvVar9 = (void *)((int)pvVar9 + 0x2c);
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                } while (pvVar12 != pvVar9);
                pvVar12 = *(void **)((int)pvVar10 + 0x10);
              }
              if (pvVar12 != (void *)0x0) {
                operator_delete(pvVar12);
              }
              if (pvVar10 != *(void **)((int)pvVar10 + -8)) {
                operator_delete(*(void **)((int)pvVar10 + -8));
              }
              pvVar11 = (void *)((int)pvVar11 + 0x2c);
              pvVar10 = (void *)((int)pvVar10 + 0x2c);
            } while (local_b4 != pvVar11);
            local_b4 = *(void **)((int)local_ac + -0x58);
          }
          if (local_b4 != (void *)0x0) {
            operator_delete(local_b4);
          }
          if (*(void **)((int)local_ac + -0x70) != (void *)((int)local_9c + 8)) {
            operator_delete(*(void **)((int)local_ac + -0x70));
          }
          local_ac = (void *)((int)local_ac + 0x2c);
          local_9c = (void *)((int)local_9c + 0x2c);
        } while (local_94 != local_9c);
        local_94 = *(void **)(local_a8 + -0x58);
      }
      if (local_94 != (void *)0x0) {
        operator_delete(local_94);
      }
      if (*(void **)(local_a8 + -0x70) != (void *)((int)local_a4 + 8)) {
        operator_delete(*(void **)(local_a8 + -0x70));
      }
      local_a8 = local_a8 + 0x2c;
      local_a4 = (void *)((int)local_a4 + 0x2c);
    } while (pvVar2 != local_a4);
    local_98 = local_60;
  }
  if (local_98 != (void *)0x0) {
    operator_delete(local_98);
  }
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  if (local_80 != 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"AmCopyFile fail: ",0x11);
    (**(code **)(*local_7c + 0x10))(&local_50,local_7c,local_80);
    poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cout,(char *)local_50,local_4c);
    piVar4 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
    if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar4 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar4 + 0x18))(piVar4,10);
      }
    }
    std::ostream::put((char)poVar1);
    std::ostream::flush();
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
  }
  return local_80 == 0;
}

