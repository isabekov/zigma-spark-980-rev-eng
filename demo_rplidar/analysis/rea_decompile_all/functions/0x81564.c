// rea decompile_all
// name: FUN_00081564
// address: 0x81564
// body: available
// range: 0x81564-0x81691 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8168e to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00081564(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  void *local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined1 *local_1a0;
  int local_19c;
  undefined1 auStack_198 [16];
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  void *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  void *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  void *local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined1 auStack_12c [264];
  
  local_170 = (void *)0x0;
  local_16c = 0;
  local_168 = 0;
  local_164 = (void *)0x0;
  local_160 = 0;
  local_15c = 0;
  local_158 = (void *)0x0;
  local_154 = 0;
  local_150 = 0;
  local_1c4 = (void *)0x0;
  local_1c0 = 0;
  local_1bc = 0;
  local_1b8 = (void *)0x0;
  local_1b4 = 0;
  local_1b0 = 0;
  local_1ac = (void *)0x0;
  local_1a8 = 0;
  local_1a4 = 0;
  FUN_0004d808(&local_1a0);
  if (0x7fffffffU - local_19c < 9) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_1a0,0x3d2b64);
  puVar2 = puVar1 + 2;
  local_188 = (undefined4 *)*puVar1;
  if (local_188 == puVar2) {
    local_180 = *puVar2;
    uStack_17c = puVar1[3];
    uStack_178 = puVar1[4];
    uStack_174 = puVar1[5];
    local_188 = &local_180;
  }
  else {
    local_180 = puVar1[2];
  }
  local_184 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = 0;
  *puVar1 = puVar2;
  FUN_0014ff98(&local_188,&local_170,&local_1ac,auStack_12c,&local_1c4);
  if (local_188 != &local_180) {
    operator_delete(local_188);
  }
  if (local_1a0 != auStack_198) {
    operator_delete(local_1a0);
  }
  FUN_0007ff28(param_1,&local_170,&local_1ac,auStack_12c,&local_1c4,&local_1b8,1);
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  if (local_1b8 != (void *)0x0) {
    operator_delete(local_1b8);
  }
  if (local_1c4 != (void *)0x0) {
    operator_delete(local_1c4);
  }
  if (local_158 != (void *)0x0) {
    operator_delete(local_158);
  }
  if (local_164 != (void *)0x0) {
    operator_delete(local_164);
  }
  if (local_170 != (void *)0x0) {
    operator_delete(local_170);
  }
  return;
}

