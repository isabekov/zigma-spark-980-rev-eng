// rea decompile_all
// name: FUN_0004e134
// address: 0x4e134
// body: available
// range: 0x4e134-0x4e315 inclusive
// range: 0x4e334-0x4e35d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4e158 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0004e134(undefined4 *param_1)

{
  void *pvVar1;
  byte bVar2;
  uint __n;
  void *pvVar3;
  undefined1 *__src;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  void *local_7c;
  int local_78;
  int local_74;
  void *local_6c;
  void *local_68;
  void *local_64;
  void *local_60;
  uint local_58 [2];
  uint *local_50;
  uint local_4c;
  uint local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  __src = (undefined1 *)*param_1;
  __n = param_1[1];
  local_50 = local_48;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_58[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*__src);
      goto LAB_0004e174;
    }
    if (__n == 0) goto LAB_0004e174;
  }
  else {
    local_50 = (uint *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)local_58);
    local_48[0] = local_58[0];
  }
  memcpy(local_50,__src,__n);
LAB_0004e174:
  *(undefined1 *)((int)local_50 + local_58[0]) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_58[0];
  FUN_003c83d4(&local_50);
  FUN_003c6588(local_58,&local_50);
  pvVar1 = local_34;
  bVar2 = (char)local_58[0] + 1;
  local_68 = local_38;
  local_64 = local_34;
  if (local_38 != local_34) {
    local_78 = (int)local_38 + 0x70;
    do {
      local_60 = *(void **)(local_78 + -0x54);
      local_6c = *(void **)(local_78 + -0x58);
      HintPreloadData(local_78);
      HintPreloadData((int)local_68 + 0x74);
      if (local_6c != local_60) {
        local_74 = (int)local_6c + 0x70;
        do {
          local_7c = *(void **)(local_74 + -0x54);
          pvVar9 = *(void **)(local_74 + -0x58);
          HintPreloadData(local_74);
          HintPreloadData((int)local_6c + 0x74);
          if (pvVar9 != local_7c) {
            pvVar8 = (void *)((int)pvVar9 + 8);
            do {
              pvVar7 = *(void **)((int)pvVar8 + 0x10);
              pvVar10 = *(void **)((int)pvVar8 + 0x14);
              if (pvVar7 != pvVar10) {
                pvVar5 = (void *)((int)pvVar7 + 8);
                do {
                  pvVar3 = *(void **)((int)pvVar5 + 0x10);
                  pvVar6 = *(void **)((int)pvVar5 + 0x14);
                  if (pvVar3 != pvVar6) {
                    iVar4 = (int)pvVar3 + 0x18;
                    do {
                      FUN_0004cb78(iVar4);
                      if (*(void **)(iVar4 + -0x18) != (void *)((int)pvVar3 + 8)) {
                        operator_delete(*(void **)(iVar4 + -0x18));
                      }
                      pvVar3 = (void *)((int)pvVar3 + 0x2c);
                      iVar4 = iVar4 + 0x2c;
                    } while (pvVar6 != pvVar3);
                    pvVar6 = *(void **)((int)pvVar5 + 0x10);
                  }
                  if (pvVar6 != (void *)0x0) {
                    operator_delete(pvVar6);
                  }
                  if (*(void **)((int)pvVar5 + -8) != pvVar5) {
                    operator_delete(*(void **)((int)pvVar5 + -8));
                  }
                  pvVar7 = (void *)((int)pvVar7 + 0x2c);
                  pvVar5 = (void *)((int)pvVar5 + 0x2c);
                } while (pvVar10 != pvVar7);
                pvVar10 = *(void **)((int)pvVar8 + 0x10);
              }
              if (pvVar10 != (void *)0x0) {
                operator_delete(pvVar10);
              }
              if (pvVar8 != *(void **)((int)pvVar8 + -8)) {
                operator_delete(*(void **)((int)pvVar8 + -8));
              }
              pvVar9 = (void *)((int)pvVar9 + 0x2c);
              pvVar8 = (void *)((int)pvVar8 + 0x2c);
            } while (local_7c != pvVar9);
            local_7c = *(void **)(local_74 + -0x58);
          }
          if (local_7c != (void *)0x0) {
            operator_delete(local_7c);
          }
          if (*(void **)(local_74 + -0x70) != (void *)((int)local_6c + 8)) {
            operator_delete(*(void **)(local_74 + -0x70));
          }
          local_74 = local_74 + 0x2c;
          local_6c = (void *)((int)local_6c + 0x2c);
        } while (local_60 != local_6c);
        local_60 = *(void **)(local_78 + -0x58);
      }
      if (local_60 != (void *)0x0) {
        operator_delete(local_60);
      }
      if (*(void **)(local_78 + -0x70) != (void *)((int)local_68 + 8)) {
        operator_delete(*(void **)(local_78 + -0x70));
      }
      local_78 = local_78 + 0x2c;
      local_68 = (void *)((int)local_68 + 0x2c);
    } while (pvVar1 != local_68);
    local_64 = local_38;
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return 1 < bVar2;
}

