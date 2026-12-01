// rea decompile_all
// name: FUN_0004c884
// address: 0x4c884
// body: available
// range: 0x4c884-0x4c99f inclusive
// range: 0x4c9ae-0x4ca0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4c99c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0004c884(void)

{
  undefined1 *__src;
  char *__s;
  size_t __n;
  int iVar1;
  size_t *__dest;
  uint uVar2;
  size_t local_58;
  size_t local_54;
  size_t *local_50;
  size_t local_4c;
  size_t local_48 [4];
  undefined1 *local_38;
  uint local_34;
  undefined1 local_30 [20];
  
  if (DAT_0048f014 != 0) {
    return DAT_0048f014;
  }
  local_34 = DAT_0048f014;
  local_30[0] = 0;
  local_38 = local_30;
  __s = getenv("BOARD_MODEL");
  uVar2 = local_34;
  __src = local_38;
  if (__s == (char *)0x0) {
    local_50 = local_48;
    if (local_38 != (undefined1 *)-local_34 && local_38 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    local_58 = local_34;
    if (local_34 < 0x10) {
      if (local_34 == 1) {
        local_48[0] = CONCAT31(local_48[0]._1_3_,*local_38);
      }
      else if (local_34 != 0) goto LAB_0004c9d2;
    }
    else {
      local_50 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_58);
      local_48[0] = local_58;
LAB_0004c9d2:
      memcpy(local_50,__src,uVar2);
    }
    *(undefined1 *)((int)local_50 + local_58) = 0;
    local_4c = local_58;
    goto LAB_0004c8d8;
  }
  __dest = local_48;
  local_50 = __dest;
  __n = strlen(__s);
  local_54 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_48[0] = CONCAT31(local_48[0]._1_3_,*__s);
    }
    else if (__n != 0) {
      goto LAB_0004c932;
    }
  }
  else {
    __dest = (size_t *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_54);
    local_48[0] = local_54;
    local_50 = __dest;
LAB_0004c932:
    memcpy(__dest,__s,__n);
    __dest = local_50;
  }
  *(undefined1 *)((int)__dest + local_54) = 0;
  local_4c = local_54;
LAB_0004c8d8:
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  iVar1 = std::__cxx11::string::find((char *)&local_50,0x3ce560,0);
  if (iVar1 == -1) {
    iVar1 = std::__cxx11::string::find((char *)&local_50,0x3ce564,0);
    if (iVar1 == -1) {
      iVar1 = std::__cxx11::string::find((char *)&local_50,0x3ce568,0);
      if ((iVar1 == -1) &&
         (iVar1 = std::__cxx11::string::find((char *)&local_50,0x3ce570,0), iVar1 == -1)) {
        uVar2 = 1;
        DAT_0048f014 = 1;
      }
      else {
        uVar2 = 2;
        DAT_0048f014 = 2;
      }
    }
    else {
      uVar2 = 3;
      DAT_0048f014 = 3;
    }
  }
  else {
    uVar2 = 4;
    DAT_0048f014 = 4;
  }
  if (local_50 == local_48) {
    return uVar2;
  }
  operator_delete(local_50);
  return DAT_0048f014;
}

