// rea decompile_all
// name: FUN_003ba838
// address: 0x3ba838
// body: available
// range: 0x3ba838-0x3ba979 inclusive
// range: 0x3ba988-0x3ba98b inclusive
// range: 0x3ba998-0x3ba99b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3ba89e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3ba976 to 0x19ca0 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_003ba838(string *param_1,undefined4 *param_2)

{
  char cVar1;
  string *psVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  string *psVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;
  uint local_3c;
  uint *local_38;
  uint local_34;
  uint local_30 [5];
  
  uVar4 = 0;
  param_1[8] = (string)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar8 = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = 0;
  psVar6 = (string *)param_2[1];
  *(string **)param_1 = param_1 + 8;
  *(undefined4 **)(param_1 + 0x18) = param_2;
  pcVar7 = (char *)*param_2;
  if (psVar6 == (string *)0x0) {
    uVar4 = 0;
LAB_003ba876:
    psVar2 = (string *)0x0;
  }
  else {
    cVar1 = *pcVar7;
    if (uVar8 < 2) {
      uVar4 = (uint)(cVar1 == '/');
      if (cVar1 != '/') {
        if (uVar8 != 0) goto LAB_003ba866;
LAB_003ba924:
        uVar4 = uVar8;
      }
      goto LAB_003ba876;
    }
    if (cVar1 != '/') {
LAB_003ba866:
      pcVar5 = pcVar7 + uVar4;
      do {
        uVar4 = uVar4 + 1;
        if (uVar8 <= uVar4) break;
        pcVar5 = pcVar5 + 1;
      } while (*pcVar5 != '/');
      goto LAB_003ba876;
    }
    bVar9 = pcVar7[1] != '/';
    psVar2 = param_1;
    if (bVar9) {
      psVar2 = (string *)0x0;
    }
    uVar4 = (uint)bVar9;
    if (!bVar9) {
      if (uVar8 == 2) goto LAB_003ba924;
      if (pcVar7[2] != '/') {
        uVar4 = 2;
        goto LAB_003ba866;
      }
      pcVar5 = pcVar7 + 2;
      do {
        psVar2 = (string *)(pcVar5 + ~(uint)pcVar7);
        *(string **)(param_1 + 0x1c) = psVar2;
        if (pcVar5 == pcVar7 + uVar8) break;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 == '/');
      psVar6 = (string *)param_2[1];
      if (psVar6 < psVar2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                   psVar2,psVar6);
      }
      uVar4 = 1;
    }
  }
  pcVar7 = pcVar7 + (int)psVar2;
  uVar8 = (int)psVar6 - (int)psVar2;
  if (uVar4 <= (uint)((int)psVar6 - (int)psVar2)) {
    uVar8 = uVar4;
  }
  local_38 = local_30;
  if (pcVar7 != (char *)-uVar8 && pcVar7 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_3c = uVar8;
  if (uVar8 < 0x10) {
    if (uVar8 == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,*pcVar7);
      goto LAB_003ba8b2;
    }
    if (uVar8 == 0) goto LAB_003ba8b2;
  }
  else {
    local_38 = (uint *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
  }
  memcpy(local_38,pcVar7,uVar8);
LAB_003ba8b2:
  *(undefined1 *)((int)local_38 + local_3c) = 0;
  local_34 = local_3c;
  std::__cxx11::string::_M_assign(param_1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  iVar3 = std::__cxx11::string::compare((char *)param_1);
  if (iVar3 == 0) {
    std::__cxx11::string::_M_replace((uint)param_1,0,*(char **)(param_1 + 4),0x3dbdb4);
    return param_1;
  }
  return param_1;
}

