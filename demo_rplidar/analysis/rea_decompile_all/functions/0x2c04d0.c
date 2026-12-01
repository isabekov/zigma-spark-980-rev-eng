// rea decompile_all
// name: FUN_002c04d0
// address: 0x2c04d0
// body: available
// range: 0x2c04d0-0x2c064f inclusive
// range: 0x2c066a-0x2c0675 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c063c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c0644 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2c064c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c04d0(undefined4 param_1,char *param_2,char *param_3,char *param_4,undefined4 param_5)

{
  size_t sVar1;
  size_t *psVar2;
  undefined4 uVar3;
  size_t local_e4;
  size_t local_e0;
  size_t *local_dc;
  size_t local_d8;
  size_t local_d4 [4];
  size_t *local_c4;
  size_t local_c0;
  size_t local_bc [4];
  size_t *local_ac;
  size_t local_a8;
  size_t local_a4 [4];
  size_t local_94 [28];
  
  local_dc = local_d4;
  if (param_3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  sVar1 = strlen(param_3);
  local_94[0] = sVar1;
  if (sVar1 < 0x10) {
    psVar2 = local_d4;
    if (sVar1 == 1) {
      local_d4[0] = CONCAT31(local_d4[0]._1_3_,*param_3);
    }
    else if (sVar1 != 0) {
      goto LAB_002c05ce;
    }
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    local_dc = psVar2;
LAB_002c05ce:
    memcpy(psVar2,param_3,sVar1);
    psVar2 = local_dc;
  }
  local_d8 = local_94[0];
  *(undefined1 *)((int)psVar2 + local_94[0]) = 0;
  local_c4 = local_bc;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  sVar1 = strlen(param_2);
  local_e4 = sVar1;
  if (sVar1 < 0x10) {
    psVar2 = local_bc;
    if (sVar1 == 1) {
      local_bc[0] = CONCAT31(local_bc[0]._1_3_,*param_2);
    }
    else if (sVar1 != 0) {
      goto LAB_002c05ec;
    }
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_e4);
    local_bc[0] = local_e4;
    local_c4 = psVar2;
LAB_002c05ec:
    memcpy(psVar2,param_2,sVar1);
    psVar2 = local_c4;
  }
  *(undefined1 *)((int)psVar2 + local_e4) = 0;
  uVar3 = 0;
  local_c0 = local_e4;
  local_ac = local_a4;
  if (param_4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  sVar1 = strlen(param_4);
  local_e0 = sVar1;
  if (sVar1 < 0x10) {
    psVar2 = local_a4;
    if (sVar1 == 1) {
      local_a4[0] = CONCAT31(local_a4[0]._1_3_,*param_4);
      goto LAB_002c0570;
    }
    if (sVar1 == 0) goto LAB_002c0570;
  }
  else {
    psVar2 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    local_ac = psVar2;
  }
  memcpy(psVar2,param_4,sVar1);
  psVar2 = local_ac;
LAB_002c0570:
  *(undefined1 *)((int)psVar2 + local_e0) = 0;
  local_a8 = local_e0;
  FUN_002bfcc8(local_94,param_1,&local_dc,&local_c4,&local_ac,param_5,param_1,uVar3);
  FUN_002c01e0(local_94);
  FUN_002bfaa0(local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != local_d4) {
    operator_delete(local_dc);
  }
  return;
}

