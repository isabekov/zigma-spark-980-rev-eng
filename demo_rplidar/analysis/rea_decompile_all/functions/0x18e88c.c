// rea decompile_all
// name: FUN_0018e88c
// address: 0x18e88c
// body: available
// range: 0x18e88c-0x18ea5f inclusive
// range: 0x18ea7e-0x18eab1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x18eaae to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018e88c(char *param_1)

{
  size_t __n;
  undefined4 uVar1;
  size_t *psVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  void *local_7c;
  int local_78;
  void *local_74;
  int local_70;
  void *local_68;
  void *local_60;
  size_t local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  if (DAT_004cf8e0 != '\0') {
    return 0;
  }
  local_50 = local_48;
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(param_1);
  local_54 = __n;
  if (__n < 0x10) {
    psVar2 = local_48;
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*param_1);
      goto LAB_0018e8d4;
    }
    if (__n == 0) goto LAB_0018e8d4;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
    local_48[0] = local_54;
    local_50 = psVar2;
  }
  memcpy(psVar2,param_1,__n);
  psVar2 = local_50;
LAB_0018e8d4:
  *(undefined1 *)((int)psVar2 + local_54) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_54;
  FUN_003c83d4(&local_50);
  uVar1 = FUN_003c6228(&local_50);
  pvVar3 = local_34;
  local_74 = local_38;
  if (local_38 == local_34) {
  }
  else {
    local_78 = (int)local_38 + 0x70;
    do {
      local_60 = *(void **)(local_78 + -0x54);
      local_68 = *(void **)(local_78 + -0x58);
      HintPreloadData(local_78);
      HintPreloadData((int)local_74 + 0x74);
      if (local_68 != local_60) {
        local_70 = (int)local_68 + 0x70;
        do {
          local_7c = *(void **)(local_70 + -0x54);
          pvVar10 = *(void **)(local_70 + -0x58);
          HintPreloadData(local_70);
          HintPreloadData((int)local_68 + 0x74);
          if (pvVar10 != local_7c) {
            pvVar9 = (void *)((int)pvVar10 + 8);
            do {
              pvVar8 = *(void **)((int)pvVar9 + 0x10);
              pvVar11 = *(void **)((int)pvVar9 + 0x14);
              if (pvVar8 != pvVar11) {
                pvVar6 = (void *)((int)pvVar8 + 8);
                do {
                  pvVar4 = *(void **)((int)pvVar6 + 0x10);
                  pvVar7 = *(void **)((int)pvVar6 + 0x14);
                  if (pvVar4 != pvVar7) {
                    iVar5 = (int)pvVar4 + 0x18;
                    do {
                      FUN_0004cb78(iVar5);
                      if (*(void **)(iVar5 + -0x18) != (void *)((int)pvVar4 + 8)) {
                        operator_delete(*(void **)(iVar5 + -0x18));
                      }
                      pvVar4 = (void *)((int)pvVar4 + 0x2c);
                      iVar5 = iVar5 + 0x2c;
                    } while (pvVar7 != pvVar4);
                    pvVar7 = *(void **)((int)pvVar6 + 0x10);
                  }
                  if (pvVar7 != (void *)0x0) {
                    operator_delete(pvVar7);
                  }
                  if (pvVar6 != *(void **)((int)pvVar6 + -8)) {
                    operator_delete(*(void **)((int)pvVar6 + -8));
                  }
                  pvVar8 = (void *)((int)pvVar8 + 0x2c);
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                } while (pvVar11 != pvVar8);
                pvVar11 = *(void **)((int)pvVar9 + 0x10);
              }
              if (pvVar11 != (void *)0x0) {
                operator_delete(pvVar11);
              }
              if (*(void **)((int)pvVar9 + -8) != pvVar9) {
                operator_delete(*(void **)((int)pvVar9 + -8));
              }
              pvVar10 = (void *)((int)pvVar10 + 0x2c);
              pvVar9 = (void *)((int)pvVar9 + 0x2c);
            } while (local_7c != pvVar10);
            local_7c = *(void **)(local_70 + -0x58);
          }
          if (local_7c != (void *)0x0) {
            operator_delete(local_7c);
          }
          if (*(void **)(local_70 + -0x70) != (void *)((int)local_68 + 8)) {
            operator_delete(*(void **)(local_70 + -0x70));
          }
          local_70 = local_70 + 0x2c;
          local_68 = (void *)((int)local_68 + 0x2c);
        } while (local_60 != local_68);
        local_60 = *(void **)(local_78 + -0x58);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (*(void **)(local_78 + -0x70) != (void *)((int)local_74 + 8)) {
        operator_delete(*(void **)(local_78 + -0x70));
      }
      local_78 = local_78 + 0x2c;
      local_74 = (void *)((int)local_74 + 0x2c);
    } while (pvVar3 != local_74);
    pvVar3 = local_38;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return uVar1;
}

