// rea decompile_all
// name: FUN_0014da64
// address: 0x14da64
// body: available
// range: 0x14da64-0x14dc09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14dc06 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014da64(undefined4 param_1,undefined4 param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  uint *local_58;
  int local_54;
  uint local_50 [4];
  undefined4 *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0024f8a8(&local_40,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_topology/RoomTopology.cpp"
               ,0x1a);
  poVar1 = (ostream *)FUN_0024ffcc(&local_40);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"TopoGraph::UpdateTopo",0x15);
  FUN_0024ff84(&local_40);
  local_8c = (float)FUN_000a2ae0();
  local_8c = local_8c / 2000.0;
  iVar2 = FUN_0004be1c();
  if (iVar2 == 0) goto LAB_0014dbb6;
  FUN_0004d808(&local_70);
  FUN_0004bec4(&local_58);
  if (local_70 == local_68) {
    local_68[0] = 0xf;
  }
  if (local_68[0] < (uint)(local_6c + local_54)) {
    if (local_58 == local_50) {
      local_50[0] = 0xf;
    }
    if (local_50[0] < (uint)(local_6c + local_54)) goto LAB_0014dae0;
    puVar3 = (undefined4 *)
             std::__cxx11::string::_M_replace((uint)&local_58,0,(char *)0x0,(uint)local_70);
  }
  else {
LAB_0014dae0:
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,(uint)local_58);
  }
  puVar4 = puVar3 + 2;
  if ((undefined4 *)*puVar3 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar3[2];
    local_40 = (undefined4 *)*puVar3;
  }
  local_3c = puVar3[1];
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  if (0x7fffffffU - local_3c < 7) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_40,0x3dd5e0);
  puVar4 = puVar3 + 2;
  local_88 = (undefined4 *)*puVar3;
  if (local_88 == puVar4) {
    local_80 = *puVar4;
    uStack_78 = puVar3[4];
    uStack_74 = puVar3[5];
    uStack_7c = puVar3[3];
    local_88 = &local_80;
  }
  else {
    local_80 = puVar3[2];
  }
  local_84 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  puVar3[1] = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  local_40 = (undefined4 *)0x0;
  local_3c = 0;
  local_38 = 0;
  FUN_000a105c(&local_40,&local_8c);
  FUN_00149f14(param_1,&local_88,param_2,&local_40);
  if (local_40 != (undefined4 *)0x0) {
    operator_delete(local_40);
  }
  if (local_88 != &local_80) {
    operator_delete(local_88);
  }
LAB_0014dbb6:
  FUN_0014c714(local_8c,param_1,param_2,0);
  return;
}

