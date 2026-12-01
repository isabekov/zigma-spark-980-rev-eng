// rea decompile_all
// name: FUN_003baae8
// address: 0x3baae8
// body: available
// range: 0x3baae8-0x3bac93 inclusive
// range: 0x3baca2-0x3baca5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3bab6a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3bac80 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3bac90 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003baae8(string *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char *pcVar6;
  uint __n;
  char *pcVar7;
  void *__src;
  uint local_34;
  uint *local_30;
  uint local_2c;
  uint local_28 [4];
  
  uVar3 = *(uint *)(param_1 + 4);
  piVar5 = *(int **)(param_1 + 0x18);
  uVar4 = *(int *)(param_1 + 0x1c) + uVar3;
  *(uint *)(param_1 + 0x1c) = uVar4;
  if (uVar4 == piVar5[1]) {
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
    return;
  }
  if ((((uVar3 < 3) || (pcVar6 = *(char **)param_1, *pcVar6 != '/')) || (pcVar6[1] != '/')) ||
     (pcVar6[2] == '/')) {
    pcVar7 = (char *)*piVar5;
    pcVar6 = pcVar7 + uVar4;
    cVar1 = pcVar7[uVar4];
    uVar3 = uVar4;
    while (uVar4 = uVar3, cVar1 == '/') {
      uVar4 = uVar3 + 1;
      *(uint *)(param_1 + 0x1c) = uVar4;
      if (uVar4 == piVar5[1]) {
        if (uVar3 != 0) {
          uVar2 = uVar3 - 1;
          pcVar6 = pcVar7 + uVar2;
          if (pcVar7[uVar2] != '/') goto LAB_003bab98;
          goto joined_r0x003bac3c;
        }
        break;
      }
      pcVar6 = pcVar6 + 1;
      uVar3 = uVar4;
      cVar1 = *pcVar6;
    }
  }
  else if (*(char *)(*piVar5 + uVar4) == '/') {
    std::__cxx11::string::_M_replace_aux((uint)param_1,0,uVar3,'\x01');
    return;
  }
LAB_003bab1a:
  uVar4 = std::__cxx11::string::find_first_of((char *)piVar5,0x3dbdb4,uVar4);
  piVar5 = *(int **)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1c);
  if (uVar4 == 0xffffffff) {
    uVar2 = piVar5[1];
    uVar4 = uVar2;
  }
  else {
    uVar2 = piVar5[1];
  }
  if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",uVar3
              );
  }
  uVar2 = piVar5[1];
  local_30 = local_28;
  if (uVar2 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,uVar3,uVar2);
  }
  __src = (void *)(*piVar5 + uVar3);
  __n = uVar2 - uVar3;
  if (uVar4 - uVar3 <= uVar2 - uVar3) {
    __n = uVar4 - uVar3;
  }
  if (__src != (void *)-__n && __src == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_34 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*(undefined1 *)(*piVar5 + uVar3));
      goto LAB_003babc4;
    }
    if (__n == 0) goto LAB_003babc4;
  }
  else {
    local_30 = (uint *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_34);
    local_28[0] = local_34;
  }
  memcpy(local_30,__src,__n);
LAB_003babc4:
  *(undefined1 *)((int)local_30 + local_34) = 0;
  local_2c = local_34;
  std::__cxx11::string::_M_assign(param_1);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
joined_r0x003bac3c:
  uVar3 = uVar2;
  if (uVar3 == 0) goto LAB_003bab1a;
  pcVar6 = pcVar6 + -1;
  if (*pcVar6 != '/') goto LAB_003bab98;
  uVar2 = uVar3 - 1;
  goto joined_r0x003bac3c;
LAB_003bab98:
  if (((uVar3 < 3) || (*pcVar7 != '/')) || (pcVar7[1] != '/')) {
LAB_003baba2:
    *(uint *)(param_1 + 0x1c) = uVar4 - 1;
    FUN_003ba5bc();
    std::__cxx11::string::_M_assign(param_1);
    return;
  }
  uVar4 = std::__cxx11::string::find_first_of((char *)piVar5,0x3dbdb4,2);
  if (uVar3 != uVar4) {
    uVar4 = *(uint *)(param_1 + 0x1c);
    goto LAB_003baba2;
  }
  piVar5 = *(int **)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x1c);
  goto LAB_003bab1a;
}

