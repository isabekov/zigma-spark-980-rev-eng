// rea decompile_all
// name: FUN_00191e2c
// address: 0x191e2c
// body: available
// range: 0x191e2c-0x191fd5 inclusive
// range: 0x192000-0x19200b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x191eb4 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x191f0c to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x192000 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00191f82) */

void FUN_00191e2c(undefined4 *param_1)

{
  _List_node_base _Var1;
  _List_node_base _Var2;
  bool bVar3;
  int iVar4;
  _List_node_base *p_Var5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  _List_node_base *p_Var11;
  _List_node_base *p_Var12;
  uint local_28;
  uint local_24 [2];
  
  if ((int)param_1[0x12] < 0) {
    param_1[0x12] = 0xffffffff;
    return;
  }
  FUN_0018e2f0(param_1[0x12]);
  param_1[0x12] = 0xffffffff;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  p_Var5 = operator_new(0x6c);
  uVar6 = *param_1;
  iVar4 = param_1[1];
  *(int *)(p_Var5 + 0xc) = iVar4;
  *(undefined4 *)(p_Var5 + 8) = uVar6;
  if (iVar4 != 0) {
    piVar7 = (int *)(iVar4 + 4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      bVar3 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar3);
    *piVar7 = *piVar7 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var11 = (_List_node_base *)param_1[2];
  p_Var12 = p_Var5 + 0x18;
  uVar9 = param_1[3];
  *(_List_node_base **)(p_Var5 + 0x10) = p_Var12;
  if (p_Var11 != (_List_node_base *)-uVar9 && p_Var11 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_28 = uVar9;
  if (uVar9 < 0x10) {
    if (uVar9 == 1) {
      p_Var5[0x18] = *p_Var11;
    }
    else if (uVar9 != 0) goto LAB_00191f9a;
  }
  else {
    p_Var12 = (_List_node_base *)
              std::__cxx11::string::_M_create((uint *)(p_Var5 + 0x10),(uint)&local_28);
    *(_List_node_base **)(p_Var5 + 0x10) = p_Var12;
    *(uint *)(p_Var5 + 0x18) = local_28;
LAB_00191f9a:
    memcpy(p_Var12,p_Var11,uVar9);
    p_Var12 = *(_List_node_base **)(p_Var5 + 0x10);
  }
  *(uint *)(p_Var5 + 0x14) = local_28;
  p_Var12[local_28] = (_List_node_base)0x0;
  p_Var12 = p_Var5 + 0x40;
  uVar9 = param_1[0xd];
  p_Var11 = (_List_node_base *)param_1[0xc];
  *(_List_node_base **)(p_Var5 + 0x38) = p_Var12;
  uVar6 = param_1[10];
  *(undefined4 *)(p_Var5 + 0x28) = param_1[8];
  *(undefined4 *)(p_Var5 + 0x2c) = param_1[9];
  *(undefined4 *)(p_Var5 + 0x30) = uVar6;
  *(undefined4 *)(p_Var5 + 0x34) = param_1[0xb];
  if (p_Var11 != (_List_node_base *)-uVar9 && p_Var11 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_24[0] = uVar9;
  if (uVar9 < 0x10) {
    if (uVar9 == 1) {
      p_Var5[0x40] = *p_Var11;
      goto LAB_00191f1e;
    }
    if (uVar9 == 0) goto LAB_00191f1e;
  }
  else {
    p_Var12 = (_List_node_base *)
              std::__cxx11::string::_M_create((uint *)(p_Var5 + 0x38),(uint)local_24);
    *(_List_node_base **)(p_Var5 + 0x38) = p_Var12;
    *(uint *)(p_Var5 + 0x40) = local_24[0];
  }
  memcpy(p_Var12,p_Var11,uVar9);
  p_Var12 = *(_List_node_base **)(p_Var5 + 0x38);
LAB_00191f1e:
  *(uint *)(p_Var5 + 0x3c) = local_24[0];
  p_Var12[local_24[0]] = (_List_node_base)0x0;
  uVar8 = param_1[0x13];
  uVar10 = param_1[0x14];
  *(undefined4 *)(p_Var5 + 0x50) = param_1[0x12];
  uVar6 = param_1[0x15];
  *(undefined4 *)(p_Var5 + 0x54) = uVar8;
  *(undefined4 *)(p_Var5 + 0x58) = uVar10;
  uVar8 = param_1[0x16];
  _Var1 = *(_List_node_base *)(param_1 + 0x17);
  *(undefined4 *)(p_Var5 + 0x5c) = uVar6;
  _Var2 = *(_List_node_base *)((int)param_1 + 0x5d);
  uVar6 = param_1[0x18];
  *(undefined4 *)(p_Var5 + 0x60) = uVar8;
  p_Var5[100] = _Var1;
  p_Var5[0x65] = _Var2;
  *(undefined4 *)(p_Var5 + 0x68) = uVar6;
  std::__detail::_List_node_base::_M_hook(p_Var5);
  DAT_004cfd98 = DAT_004cfd98 + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
  return;
}

