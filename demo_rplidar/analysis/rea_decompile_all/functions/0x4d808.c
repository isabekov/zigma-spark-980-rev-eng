// rea decompile_all
// name: FUN_0004d808
// address: 0x4d808
// body: available
// range: 0x4d808-0x4d9f7 inclusive
// range: 0x4da08-0x4da39 inclusive
// range: 0x4da46-0x4da4d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4d84e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4d990 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4da36 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4da4a to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004d808(uint *param_1)

{
  undefined1 *puVar1;
  undefined1 *__src;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *local_80;
  undefined4 *local_7c;
  undefined1 auStack_78 [16];
  undefined4 **local_68;
  undefined4 *local_64;
  undefined4 *local_60 [4];
  undefined4 **local_50;
  int local_4c;
  undefined4 *local_48 [4];
  undefined4 *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar4 = DAT_0048f01c;
  if (DAT_0048f01c != (undefined4 *)0x0) {
    puVar3 = param_1 + 2;
    puVar1 = (undefined1 *)-(int)DAT_0048f01c;
    *param_1 = (uint)puVar3;
    __src = DAT_0048f018;
    if (DAT_0048f018 != puVar1 && DAT_0048f018 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_38 = puVar4;
    if (puVar4 < (undefined4 *)0x10) {
      if (puVar4 == (undefined4 *)0x1) {
        *(undefined1 *)(param_1 + 2) = *DAT_0048f018;
        goto LAB_0004d9ae;
      }
    }
    else {
      puVar3 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_38);
      *param_1 = (uint)puVar3;
      param_1[2] = (uint)local_38;
    }
    memcpy(puVar3,__src,(size_t)puVar4);
    puVar3 = (uint *)*param_1;
    puVar4 = local_38;
LAB_0004d9ae:
    param_1[1] = (uint)puVar4;
    *(undefined1 *)((int)puVar3 + (int)puVar4) = 0;
    return param_1;
  }
  uVar2 = FUN_0004d1f0();
  FUN_0004ac64(&local_80);
  puVar1 = local_80;
  local_68 = local_60;
  if (local_80 != (undefined1 *)-(int)local_7c && local_80 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_38 = local_7c;
  if (local_7c < (undefined4 *)0x10) {
    if (local_7c == (undefined4 *)0x1) {
      local_60[0] = (undefined4 *)CONCAT31(local_60[0]._1_3_,*local_80);
    }
    else if (local_7c != (undefined4 *)0x0) goto LAB_0004d9ca;
  }
  else {
    local_68 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_68,(uint)&local_38);
    local_60[0] = local_38;
LAB_0004d9ca:
    memcpy(local_68,puVar1,(size_t)local_7c);
  }
  local_64 = local_38;
  *(undefined1 *)((int)local_68 + (int)local_38) = 0;
  if (local_64 == (undefined4 *)0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_68,0x3dbdb4);
  FUN_0004abf0(&local_50,vsnprintf,0x10,"%d",uVar2);
  if (local_68 == local_60) {
    puVar4 = (undefined4 *)0xf;
  }
  else {
    puVar4 = local_60[0];
  }
  if (puVar4 < (undefined4 *)((int)local_64 + local_4c)) {
    if (local_50 == local_48) {
      local_48[0] = (undefined4 *)0xf;
    }
    if ((undefined4 *)((int)local_64 + local_4c) <= local_48[0]) {
      puVar4 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_50,0,(char *)0x0,(uint)local_68);
      goto LAB_0004d8cc;
    }
  }
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,(uint)local_50);
LAB_0004d8cc:
  puVar8 = puVar4 + 2;
  if ((undefined4 *)*puVar4 == puVar8) {
    local_30 = *puVar8;
    uStack_2c = puVar4[3];
    uStack_28 = puVar4[4];
    uStack_24 = puVar4[5];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar4[2];
    local_38 = (undefined4 *)*puVar4;
  }
  local_34 = puVar4[1];
  puVar4[1] = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *puVar4 = puVar8;
  if (local_34 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (uint *)std::__cxx11::string::_M_append((char *)&local_38,0x3dbdb4);
  *param_1 = (uint)(param_1 + 2);
  puVar6 = puVar3 + 2;
  if ((uint *)*puVar3 == puVar6) {
    uVar9 = puVar3[3];
    uVar7 = puVar3[4];
    uVar5 = puVar3[5];
    param_1[2] = *puVar6;
    param_1[3] = uVar9;
    param_1[4] = uVar7;
    param_1[5] = uVar5;
  }
  else {
    *param_1 = *puVar3;
    param_1[2] = puVar3[2];
  }
  param_1[1] = puVar3[1];
  *puVar3 = (uint)puVar6;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  if (local_80 != auStack_78) {
    operator_delete(local_80);
  }
  return param_1;
}

