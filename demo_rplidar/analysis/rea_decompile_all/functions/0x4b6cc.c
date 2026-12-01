// rea decompile_all
// name: FUN_0004b6cc
// address: 0x4b6cc
// body: available
// range: 0x4b6cc-0x4b827 inclusive
// range: 0x4b836-0x4b839 inclusive
// range: 0x4b842-0x4b867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4b754 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b806 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4b864 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004b6cc(uint *param_1)

{
  char *pcVar1;
  char *__s;
  char *pcVar2;
  char **ppcVar3;
  uint *__dest;
  char *local_58;
  char *local_54;
  char **local_50;
  char *local_4c;
  char *local_48 [4];
  char *local_38;
  char *local_34;
  char local_30 [16];
  
  builtin_strncpy(local_30,"/mnt/hoslam/log",0x10);
  local_34 = (char *)0xf;
  local_38 = local_30;
  __s = getenv("HOSLAM_LOG_DIR");
  pcVar2 = local_34;
  pcVar1 = local_38;
  if (__s == (char *)0x0) {
    ppcVar3 = local_48;
    local_50 = ppcVar3;
    if (local_38 != (char *)-(int)local_34 && local_38 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = local_34;
    if (local_34 < (char *)0x10) {
      if (local_34 == (char *)0x1) {
        local_48[0] = (char *)CONCAT31(local_48[0]._1_3_,*local_38);
        goto LAB_0004b724;
      }
      if (local_34 == (char *)0x0) goto LAB_0004b722;
    }
    else {
      local_50 = (char **)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_58);
      local_48[0] = local_58;
    }
    memcpy(local_50,pcVar1,(size_t)pcVar2);
    ppcVar3 = local_50;
    pcVar2 = local_58;
  }
  else {
    ppcVar3 = local_48;
    local_50 = ppcVar3;
    pcVar2 = (char *)strlen(__s);
    local_54 = pcVar2;
    if (pcVar2 < (char *)0x10) {
      if (pcVar2 == (char *)0x1) {
        local_48[0] = (char *)CONCAT31(local_48[0]._1_3_,*__s);
      }
      else {
        if (pcVar2 != (char *)0x0) {
          goto LAB_0004b7c4;
        }
LAB_0004b722:
        ppcVar3 = local_48;
      }
    }
    else {
      ppcVar3 = (char **)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
      local_48[0] = local_54;
      local_50 = ppcVar3;
LAB_0004b7c4:
      memcpy(ppcVar3,__s,(size_t)pcVar2);
      ppcVar3 = local_50;
      pcVar2 = local_54;
    }
  }
LAB_0004b724:
  *(char *)((int)ppcVar3 + (int)pcVar2) = '\0';
  local_4c = pcVar2;
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  pcVar1 = local_4c;
  ppcVar3 = local_50;
  __dest = param_1 + 2;
  *param_1 = (uint)__dest;
  if (local_50 != (char **)-(int)local_4c && local_50 == (char **)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_38 = local_4c;
  if (local_4c < (char *)0x10) {
    if (local_4c == (char *)0x1) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)local_50;
      goto LAB_0004b768;
    }
    if (local_4c == (char *)0x0) goto LAB_0004b768;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_38);
    *param_1 = (uint)__dest;
    param_1[2] = (uint)local_38;
  }
  memcpy(__dest,ppcVar3,(size_t)pcVar1);
  __dest = (uint *)*param_1;
LAB_0004b768:
  param_1[1] = (uint)local_38;
  *(char *)((int)__dest + (int)local_38) = '\0';
  if (0x7fffffff - param_1[1] < 0x15) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)param_1,0x3ce7b0);
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return param_1;
}

