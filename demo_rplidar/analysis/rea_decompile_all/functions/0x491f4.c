// rea decompile_all
// name: FUN_000491f4
// address: 0x491f4
// body: available
// range: 0x491f4-0x4936b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49368 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000491f4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *local_d8 [2];
  char acStack_d0 [16];
  undefined4 *local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 *local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *local_90 [2];
  undefined1 auStack_88 [16];
  stat sStack_78;
  
  *param_1 = &PTR_FUN_00049190_1_0045f4bc;
  param_1[2] = 0;
  param_1[1] = param_1 + 3;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_0004d808(local_d8);
  memset(&sStack_78,0,0x58);
  iVar1 = __xstat(3,local_d8[0],&sStack_78);
  if (iVar1 == -1) {
    mkdir(local_d8[0],0x1c0);
  }
  FUN_0004bec4(local_90);
  puVar2 = (undefined4 *)
           std::__cxx11::string::_M_replace((uint)local_90,0,(char *)0x0,(uint)local_d8[0]);
  puVar4 = puVar2 + 2;
  local_a8 = (undefined4 *)*puVar2;
  if (local_a8 == puVar4) {
    uStack_9c = puVar2[3];
    uStack_98 = puVar2[4];
    uStack_94 = puVar2[5];
    local_a0 = *puVar4;
    local_a8 = &local_a0;
  }
  else {
    local_a0 = puVar2[2];
  }
  local_a4 = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = 0;
  *puVar2 = puVar4;
  if (0x7fffffffU - local_a4 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a8,0x3ce20c);
  puVar4 = puVar2 + 2;
  local_c0 = (undefined4 *)*puVar2;
  if (local_c0 == puVar4) {
    uStack_b4 = puVar2[3];
    uStack_b0 = puVar2[4];
    uStack_ac = puVar2[5];
    local_b8 = *puVar4;
    local_c0 = &local_b8;
  }
  else {
    local_b8 = puVar2[2];
  }
  local_bc = puVar2[1];
  *(undefined1 *)(puVar2 + 2) = 0;
  *puVar2 = puVar4;
  puVar2[1] = 0;
  puVar2 = (undefined4 *)param_1[1];
  if (local_c0 == &local_b8) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 1));
  }
  else {
    if (param_1 + 3 == puVar2) {
      param_1[1] = local_c0;
      param_1[2] = local_bc;
      param_1[3] = local_b8;
    }
    else {
      param_1[1] = local_c0;
      param_1[2] = local_bc;
      uVar3 = param_1[3];
      param_1[3] = local_b8;
      if (puVar2 != (undefined4 *)0x0) {
        local_c0 = puVar2;
        local_b8 = uVar3;
        goto LAB_000492f6;
      }
    }
    local_c0 = &local_b8;
  }
LAB_000492f6:
  local_bc = 0;
  *(undefined1 *)local_c0 = 0;
  if (local_c0 != &local_b8) {
    operator_delete(local_c0);
  }
  if (local_a8 != &local_a0) {
    operator_delete(local_a8);
  }
  if (local_90[0] != auStack_88) {
    operator_delete(local_90[0]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  if (local_d8[0] != acStack_d0) {
    operator_delete(local_d8[0]);
  }
  return param_1;
}

