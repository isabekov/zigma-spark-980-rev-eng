// rea decompile_all
// name: FUN_0004da90
// address: 0x4da90
// body: available
// range: 0x4da90-0x4dce1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4dc28 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4dcde to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004da90(uint *param_1)

{
  undefined4 uVar1;
  tm *__tp;
  undefined4 *puVar2;
  uint *__dest;
  undefined4 **ppuVar3;
  undefined4 *puVar4;
  time_t tStack_c4;
  undefined4 **local_c0;
  int local_bc;
  undefined4 *local_b8 [4];
  undefined4 **local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0 [4];
  undefined4 *local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if (DAT_0048f034 == (undefined4 *)0x0) {
    FUN_0004d808(&local_c0);
    time(&tStack_c4);
    __tp = localtime(&tStack_c4);
    strftime((char *)&local_78,0x50,"%Y%m%d-%H%M%S",__tp);
    local_a8 = local_a0;
    puVar2 = (undefined4 *)strlen((char *)&local_78);
    local_90 = puVar2;
    if (puVar2 < (undefined4 *)0x10) {
      ppuVar3 = local_a0;
      if (puVar2 == (undefined4 *)0x1) {
        local_a0[0] = (undefined4 *)CONCAT31(local_a0[0]._1_3_,local_78._0_1_);
      }
      else if (puVar2 != (undefined4 *)0x0) {
        goto LAB_0004dc80;
      }
    }
    else {
      ppuVar3 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_a8,(uint)&local_90);
      local_a0[0] = local_90;
      local_a8 = ppuVar3;
LAB_0004dc80:
      memcpy(ppuVar3,&local_78,(size_t)puVar2);
      ppuVar3 = local_a8;
    }
    local_a4 = local_90;
    *(undefined1 *)((int)ppuVar3 + (int)local_90) = 0;
    if (local_c0 == local_b8) {
      local_b8[0] = (undefined4 *)0xf;
    }
    if (local_b8[0] < (undefined4 *)(local_bc + (int)local_a4)) {
      if (local_a8 == local_a0) {
        puVar2 = (undefined4 *)0xf;
      }
      else {
        puVar2 = local_a0[0];
      }
      if (puVar2 < (undefined4 *)(local_bc + (int)local_a4)) goto LAB_0004db22;
      puVar2 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_a8,0,(char *)0x0,(uint)local_c0);
    }
    else {
LAB_0004db22:
      puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_c0,(uint)local_a8);
    }
    puVar4 = puVar2 + 2;
    if ((undefined4 *)*puVar2 == puVar4) {
      local_88 = *puVar4;
      uStack_84 = puVar2[3];
      uStack_80 = puVar2[4];
      uStack_7c = puVar2[5];
      local_90 = &local_88;
    }
    else {
      local_88 = puVar2[2];
      local_90 = (undefined4 *)*puVar2;
    }
    local_8c = puVar2[1];
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *puVar2 = puVar4;
    if (0x7fffffffU - local_8c < 5) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_90,0x3ce6c4);
    puVar4 = puVar2 + 2;
    local_78 = (undefined4 *)*puVar2;
    if (local_78 == puVar4) {
      local_70 = *puVar4;
      uStack_6c = puVar2[3];
      uStack_68 = puVar2[4];
      uStack_64 = puVar2[5];
      local_78 = &local_70;
    }
    else {
      local_70 = puVar2[2];
    }
    local_74 = (undefined4 *)puVar2[1];
    *puVar2 = puVar4;
    *(undefined1 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    uVar1 = DAT_0048f038;
    puVar2 = DAT_0048f030;
    if (local_78 == &local_70) {
      std::__cxx11::string::_M_assign((string *)&DAT_0048f030);
    }
    else {
      DAT_0048f034 = local_74;
      if (DAT_0048f030 != &DAT_0048f038) {
        DAT_0048f030 = local_78;
        DAT_0048f038 = local_70;
        if (puVar2 != (undefined4 *)0x0) {
          local_78 = puVar2;
          local_70 = uVar1;
          goto LAB_0004dbd2;
        }
      }
      DAT_0048f038 = local_70;
      DAT_0048f030 = local_78;
      local_78 = &local_70;
    }
LAB_0004dbd2:
    local_74 = (undefined4 *)0x0;
    *(undefined1 *)local_78 = 0;
    if (local_78 != &local_70) {
      operator_delete(local_78);
    }
    if (local_90 != &local_88) {
      operator_delete(local_90);
    }
    if (local_a8 != local_a0) {
      operator_delete(local_a8);
    }
    if (local_c0 != local_b8) {
      operator_delete(local_c0);
    }
  }
  puVar4 = DAT_0048f034;
  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  puVar2 = DAT_0048f030;
  if (DAT_0048f030 != (undefined4 *)-(int)puVar4 && DAT_0048f030 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_78 = puVar4;
  if (puVar4 < (undefined4 *)0x10) {
    if (puVar4 == (undefined4 *)0x1) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)DAT_0048f030;
      goto LAB_0004dc38;
    }
    if (puVar4 == (undefined4 *)0x0) goto LAB_0004dc38;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_78);
    *param_1 = (uint)__dest;
    param_1[2] = (uint)local_78;
  }
  memcpy(__dest,puVar2,(size_t)puVar4);
  __dest = (uint *)*param_1;
  puVar4 = local_78;
LAB_0004dc38:
  param_1[1] = (uint)puVar4;
  *(undefined1 *)((int)__dest + (int)puVar4) = 0;
  return param_1;
}

