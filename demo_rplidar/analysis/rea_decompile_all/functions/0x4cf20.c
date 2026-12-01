// rea decompile_all
// name: FUN_0004cf20
// address: 0x4cf20
// body: available
// range: 0x4cf20-0x4d103 inclusive
// range: 0x4d11a-0x4d197 inclusive
// range: 0x4d1a2-0x4d1d5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4d194 to 0x19940 <EXTERNAL>::std::__throw_bad_cast (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d1d2 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0004cf20(char *param_1)

{
  size_t __n;
  ostream *poVar1;
  size_t *psVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *pvVar12;
  void *local_88;
  void *local_80;
  int local_7c;
  int local_78;
  void *local_74;
  void *local_6c;
  size_t local_5c;
  int local_58;
  int *local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_58 = 0;
  local_54 = (int *)std::_V2::system_category();
  local_50 = local_48;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_5c = __n;
  if (__n < 0x10) {
    psVar2 = local_48;
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*param_1);
      goto LAB_0004cf6a;
    }
    if (__n == 0) goto LAB_0004cf6a;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_5c);
    local_48[0] = local_5c;
    local_50 = psVar2;
  }
  memcpy(psVar2,param_1,__n);
  psVar2 = local_50;
LAB_0004cf6a:
  *(undefined1 *)((int)psVar2 + local_5c) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_5c;
  FUN_003c83d4(&local_50);
  FUN_003c7414(&local_50,&local_58);
  pvVar3 = local_34;
  local_80 = local_38;
  if (local_38 == local_34) {
  }
  else {
    local_7c = (int)local_38 + 0x70;
    do {
      local_6c = *(void **)(local_7c + -0x54);
      local_74 = *(void **)(local_7c + -0x58);
      HintPreloadData(local_7c);
      HintPreloadData((int)local_80 + 0x74);
      if (local_74 != local_6c) {
        local_78 = (int)local_74 + 0x70;
        do {
          local_88 = *(void **)(local_78 + -0x54);
          pvVar11 = *(void **)(local_78 + -0x58);
          HintPreloadData(local_78);
          HintPreloadData((int)local_74 + 0x74);
          if (pvVar11 != local_88) {
            pvVar10 = (void *)((int)pvVar11 + 8);
            do {
              pvVar9 = *(void **)((int)pvVar10 + 0x10);
              pvVar12 = *(void **)((int)pvVar10 + 0x14);
              if (pvVar9 != pvVar12) {
                pvVar7 = (void *)((int)pvVar9 + 8);
                do {
                  pvVar4 = *(void **)((int)pvVar7 + 0x10);
                  pvVar8 = *(void **)((int)pvVar7 + 0x14);
                  if (pvVar4 != pvVar8) {
                    iVar6 = (int)pvVar4 + 0x18;
                    do {
                      FUN_0004cb78(iVar6);
                      if (*(void **)(iVar6 + -0x18) != (void *)((int)pvVar4 + 8)) {
                        operator_delete(*(void **)(iVar6 + -0x18));
                      }
                      pvVar4 = (void *)((int)pvVar4 + 0x2c);
                      iVar6 = iVar6 + 0x2c;
                    } while (pvVar8 != pvVar4);
                    pvVar8 = *(void **)((int)pvVar7 + 0x10);
                  }
                  if (pvVar8 != (void *)0x0) {
                    operator_delete(pvVar8);
                  }
                  if (*(void **)((int)pvVar7 + -8) != pvVar7) {
                    operator_delete(*(void **)((int)pvVar7 + -8));
                  }
                  pvVar9 = (void *)((int)pvVar9 + 0x2c);
                  pvVar7 = (void *)((int)pvVar7 + 0x2c);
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
            } while (local_88 != pvVar11);
            local_88 = *(void **)(local_78 + -0x58);
          }
          if (local_88 != (void *)0x0) {
            operator_delete(local_88);
          }
          if (*(void **)(local_78 + -0x70) != (void *)((int)local_74 + 8)) {
            operator_delete(*(void **)(local_78 + -0x70));
          }
          local_78 = local_78 + 0x2c;
          local_74 = (void *)((int)local_74 + 0x2c);
        } while (local_6c != local_74);
        local_6c = *(void **)(local_7c + -0x58);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (*(void **)(local_7c + -0x70) != (void *)((int)local_80 + 8)) {
        operator_delete(*(void **)(local_7c + -0x70));
      }
      local_7c = local_7c + 0x2c;
      local_80 = (void *)((int)local_80 + 0x2c);
    } while (pvVar3 != local_80);
    pvVar3 = local_38;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_58 != 0) {
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)&std::cout,"MkdirRecursive fail: ",0x15);
    (**(code **)(*local_54 + 0x10))(&local_50,local_54,local_58);
    poVar1 = std::__ostream_insert<char,std::char_traits<char>>
                       ((ostream *)&std::cout,(char *)local_50,local_4c);
    piVar5 = *(int **)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x7c);
    if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_cast();
    }
    if ((char)piVar5[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      if (*(code **)(*piVar5 + 0x18) != (code *)&LAB_000260ac_1) {
        (**(code **)(*piVar5 + 0x18))(piVar5,10);
      }
    }
    std::ostream::put((char)poVar1);
    std::ostream::flush();
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
  }
  return local_58 == 0;
}

