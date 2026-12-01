// rea decompile_all
// name: FUN_0004b9d4
// address: 0x4b9d4
// body: available
// range: 0x4b9d4-0x4ba9b inclusive
// range: 0x4baaa-0x4bacf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4ba84 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0004b9d4(uint *param_1)

{
  char *__src;
  uint __n;
  char *__s;
  size_t __n_00;
  uint *puVar1;
  uint local_40;
  uint local_3c;
  char *local_38;
  uint local_34;
  char local_30 [20];
  
  local_34 = 0xf;
  builtin_strncpy(local_30,"/mnt/hoslam/log",0x10);
  local_38 = local_30;
  __s = getenv("HOSLAM_LOG_DIR");
  __n = local_34;
  __src = local_38;
  if (__s == (char *)0x0) {
    puVar1 = param_1 + 2;
    *param_1 = (uint)puVar1;
    if (local_38 != (char *)-local_34 && local_38 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_40 = local_34;
    if (local_34 < 0x10) {
      if (local_34 == 1) {
        *(char *)(param_1 + 2) = *local_38;
      }
      else if (local_34 != 0) goto LAB_0004bab8;
    }
    else {
      puVar1 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_40);
      *param_1 = (uint)puVar1;
      param_1[2] = local_40;
LAB_0004bab8:
      memcpy(puVar1,__src,__n);
      puVar1 = (uint *)*param_1;
    }
    param_1[1] = local_40;
    *(undefined1 *)((int)puVar1 + local_40) = 0;
    goto LAB_0004ba2a;
  }
  puVar1 = param_1 + 2;
  *param_1 = (uint)puVar1;
  __n_00 = strlen(__s);
  local_3c = __n_00;
  if (__n_00 < 0x10) {
    if (__n_00 == 1) {
      *(char *)(param_1 + 2) = *__s;
    }
    else if (__n_00 != 0) goto LAB_0004ba4c;
  }
  else {
    puVar1 = (uint *)std::__cxx11::string::_M_create(param_1,(uint)&local_3c);
    *param_1 = (uint)puVar1;
    param_1[2] = local_3c;
LAB_0004ba4c:
    memcpy(puVar1,__s,__n_00);
    puVar1 = (uint *)*param_1;
  }
  param_1[1] = local_3c;
  *(undefined1 *)((int)puVar1 + local_3c) = 0;
LAB_0004ba2a:
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return param_1;
}

