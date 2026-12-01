// rea decompile_all
// name: FUN_0038d5ae
// address: 0x38d5ae
// body: available
// range: 0x38d5ae-0x38d6ff inclusive
// range: 0x38d70e-0x38d719 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x38d6fc to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x38d716 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038d5ae(int param_1)

{
  char *__src;
  undefined4 **ppuVar1;
  int local_f0;
  char *local_ec;
  int local_e8;
  char local_e4 [16];
  undefined4 **local_d4;
  char *local_d0;
  char *local_cc [4];
  char *local_bc;
  undefined4 local_b8;
  char local_b4 [16];
  int *local_a4;
  int local_a0;
  int local_9c [4];
  undefined1 auStack_8c [108];
  
  local_e8 = 0;
  local_e4[0] = '\0';
  local_ec = local_e4;
  std::__cxx11::string::reserve((uint)&local_ec);
  if (0x7fffffffU - local_e8 < 0x19) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)&local_ec,0x413e44);
  std::__cxx11::string::_M_append((char *)&local_ec,*(uint *)(param_1 + 0x3c));
  __src = local_ec;
  local_d4 = (undefined4 **)local_cc;
  if (local_ec == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_d0 = (char *)strlen(local_ec);
  local_bc = local_d0;
  if (local_d0 < (char *)0x10) {
    ppuVar1 = (undefined4 **)local_cc;
    if (local_d0 == (char *)0x1) {
      local_cc[0] = (char *)CONCAT31(local_cc[0]._1_3_,*__src);
      goto LAB_0038d616;
    }
    if (local_d0 == (char *)0x0) goto LAB_0038d616;
  }
  else {
    ppuVar1 = (undefined4 **)std::__cxx11::string::_M_create((uint *)&local_d4,(uint)&local_bc);
    local_cc[0] = local_bc;
    local_d4 = ppuVar1;
  }
  memcpy(ppuVar1,__src,(size_t)local_d0);
  ppuVar1 = local_d4;
  local_d0 = local_bc;
LAB_0038d616:
  *(char *)((int)ppuVar1 + (int)local_d0) = '\0';
  local_f0 = 0x68;
  builtin_strncpy(local_b4,"throwOnEror",0xc);
  local_b8 = 0xb;
  local_bc = local_b4;
  local_a4 = local_9c;
  local_a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_a4,(uint)&local_f0);
  local_9c[0] = local_f0;
  memcpy(local_a4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/highgui/src/grfmt_base.cpp"
         ,0x68);
  local_a0 = local_f0;
  *(undefined1 *)((int)local_a4 + local_f0) = 0;
  FUN_002bfcc8(auStack_8c,0xfffffff6,&local_d4,&local_bc,&local_a4,0x83);
  FUN_002c01e0(auStack_8c);
  FUN_002bfaa0(auStack_8c);
  if (local_a4 != local_9c) {
    operator_delete(local_a4);
  }
  if (local_bc != local_b4) {
    operator_delete(local_bc);
  }
  if ((char **)local_d4 != local_cc) {
    operator_delete(local_d4);
  }
  if (local_ec != local_e4) {
    operator_delete(local_ec);
  }
  return;
}

