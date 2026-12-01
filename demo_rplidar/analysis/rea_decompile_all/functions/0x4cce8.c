// rea decompile_all
// name: FUN_0004cce8
// address: 0x4cce8
// body: available
// range: 0x4cce8-0x4ced9 inclusive
// range: 0x4cef0-0x4cf19 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4cd1c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0004cce8(undefined4 *param_1)

{
  void *pvVar1;
  uint __n;
  void *pvVar2;
  undefined1 *__src;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  undefined8 uVar10;
  void *local_88;
  int local_84;
  void *local_80;
  int local_7c;
  void *local_74;
  void *local_6c;
  uint local_5c;
  int local_58;
  undefined4 local_54;
  uint *local_50;
  uint local_4c;
  uint local_48 [4];
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  local_58 = 0;
  local_54 = std::_V2::system_category();
  __n = param_1[1];
  __src = (undefined1 *)*param_1;
  local_50 = local_48;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_5c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*__src);
      goto LAB_0004cd38;
    }
    if (__n == 0) goto LAB_0004cd38;
  }
  else {
    local_50 = (uint *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_5c);
    local_48[0] = local_5c;
  }
  memcpy(local_50,__src,__n);
LAB_0004cd38:
  *(undefined1 *)((int)local_50 + local_5c) = 0;
  local_38 = (void *)0x0;
  local_34 = (void *)0x0;
  local_30 = 0;
  local_2c = 0;
  local_4c = local_5c;
  FUN_003c83d4(&local_50);
  uVar10 = FUN_003c5f58(&local_50,&local_58);
  pvVar1 = local_34;
  local_80 = local_38;
  if (local_38 == local_34) {
  }
  else {
    local_84 = (int)local_38 + 0x70;
    do {
      local_6c = *(void **)(local_84 + -0x54);
      local_74 = *(void **)(local_84 + -0x58);
      HintPreloadData(local_84);
      HintPreloadData((int)local_80 + 0x74);
      if (local_74 != local_6c) {
        local_7c = (int)local_74 + 0x70;
        do {
          local_88 = *(void **)(local_7c + -0x54);
          pvVar8 = *(void **)(local_7c + -0x58);
          HintPreloadData(local_7c);
          HintPreloadData((int)local_74 + 0x74);
          if (pvVar8 != local_88) {
            pvVar7 = (void *)((int)pvVar8 + 8);
            do {
              pvVar6 = *(void **)((int)pvVar7 + 0x10);
              pvVar9 = *(void **)((int)pvVar7 + 0x14);
              if (pvVar6 != pvVar9) {
                pvVar4 = (void *)((int)pvVar6 + 8);
                do {
                  pvVar2 = *(void **)((int)pvVar4 + 0x10);
                  pvVar5 = *(void **)((int)pvVar4 + 0x14);
                  if (pvVar2 != pvVar5) {
                    iVar3 = (int)pvVar2 + 0x18;
                    do {
                      FUN_0004cb78(iVar3);
                      if (*(void **)(iVar3 + -0x18) != (void *)((int)pvVar2 + 8)) {
                        operator_delete(*(void **)(iVar3 + -0x18));
                      }
                      pvVar2 = (void *)((int)pvVar2 + 0x2c);
                      iVar3 = iVar3 + 0x2c;
                    } while (pvVar5 != pvVar2);
                    pvVar5 = *(void **)((int)pvVar4 + 0x10);
                  }
                  if (pvVar5 != (void *)0x0) {
                    operator_delete(pvVar5);
                  }
                  if (*(void **)((int)pvVar4 + -8) != pvVar4) {
                    operator_delete(*(void **)((int)pvVar4 + -8));
                  }
                  pvVar6 = (void *)((int)pvVar6 + 0x2c);
                  pvVar4 = (void *)((int)pvVar4 + 0x2c);
                } while (pvVar9 != pvVar6);
                pvVar9 = *(void **)((int)pvVar7 + 0x10);
              }
              if (pvVar9 != (void *)0x0) {
                operator_delete(pvVar9);
              }
              if (*(void **)((int)pvVar7 + -8) != pvVar7) {
                operator_delete(*(void **)((int)pvVar7 + -8));
              }
              pvVar8 = (void *)((int)pvVar8 + 0x2c);
              pvVar7 = (void *)((int)pvVar7 + 0x2c);
            } while (local_88 != pvVar8);
            local_88 = *(void **)(local_7c + -0x58);
          }
          if (local_88 != (void *)0x0) {
            operator_delete(local_88);
          }
          if (*(void **)(local_7c + -0x70) != (void *)((int)local_74 + 8)) {
            operator_delete(*(void **)(local_7c + -0x70));
          }
          local_7c = local_7c + 0x2c;
          local_74 = (void *)((int)local_74 + 0x2c);
        } while (local_6c != local_74);
        local_6c = *(void **)(local_84 + -0x58);
      }
      if (local_6c != (void *)0x0) {
        operator_delete(local_6c);
      }
      if (*(void **)(local_84 + -0x70) != (void *)((int)local_80 + 8)) {
        operator_delete(*(void **)(local_84 + -0x70));
      }
      local_84 = local_84 + 0x2c;
      local_80 = (void *)((int)local_80 + 0x2c);
    } while (pvVar1 != local_80);
    pvVar1 = local_38;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_58 != 0) {
    uVar10 = 0;
  }
  return uVar10;
}

