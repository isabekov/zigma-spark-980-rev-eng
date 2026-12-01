// rea decompile_all
// name: FUN_00079df0
// address: 0x79df0
// body: available
// range: 0x79df0-0x7a04f inclusive
// range: 0x7a086-0x7a089 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7a04c to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7a086 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00079ff6) */

undefined4 FUN_00079df0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  ostream *poVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_e0;
  int local_dc;
  void *local_d8;
  int *local_d4;
  int *local_d0;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c;
  int local_98;
  undefined1 auStack_94 [16];
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  FUN_0024f8a8(&local_6c,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x3eba);
  poVar1 = (ostream *)FUN_0024ffcc(&local_6c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"FitFirstRect",0xc);
  FUN_0024ff84(&local_6c);
  FUN_000655f8(param_1);
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_6c);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_e0 = param_1[0x452];
  local_dc = param_1[0x453];
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  local_d8 = (void *)0x0;
  local_d4 = (int *)0x0;
  local_d0 = (int *)0x0;
  FUN_000347ac(&local_d8,&local_e0);
  if (local_d4 == local_d0) {
    FUN_000347ac(&local_d8,&local_dc);
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = local_dc;
    }
    local_d4 = local_d4 + 1;
  }
  if (local_d4 == local_d0) {
    FUN_000347ac(&local_d8,param_2);
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = *param_2;
    }
    local_d4 = local_d4 + 1;
  }
  if (local_d0 == local_d4) {
    FUN_000347ac(&local_d8);
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = *param_3;
    }
    local_d4 = local_d4 + 1;
  }
  if (local_d0 == local_d4) {
    FUN_000347ac(&local_d8);
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = *param_4;
    }
    local_d4 = local_d4 + 1;
  }
  if (local_d0 == local_d4) {
    FUN_000347ac(&local_d8,param_5);
  }
  else {
    if (local_d4 != (int *)0x0) {
      *local_d4 = *param_5;
    }
    local_d4 = local_d4 + 1;
  }
  FUN_0004d808(local_cc);
  FUN_0004bec4(local_b4);
  FUN_0002c208(&local_9c,local_cc,local_b4);
  if (0x7fffffffU - local_98 < 4) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_9c,0x3d0310);
  puVar5 = puVar3 + 2;
  local_84 = (undefined4 *)*puVar3;
  if (local_84 == puVar5) {
    local_7c = *puVar5;
    uStack_78 = puVar3[3];
    uStack_74 = puVar3[4];
    uStack_70 = puVar3[5];
    local_84 = &local_7c;
  }
  else {
    local_7c = puVar3[2];
  }
  local_80 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar5;
  puVar3[1] = 0;
  FUN_0014dc64(&local_84,&local_6c,&local_d8);
  if (local_84 != &local_7c) {
    operator_delete(local_84);
  }
  if (local_9c != auStack_94) {
    operator_delete(local_9c);
  }
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  if (local_cc[0] != auStack_c4) {
    operator_delete(local_cc[0]);
  }
  uVar4 = FUN_00072468(param_1,&local_6c,&local_e0,param_2,param_3,param_4,param_5,0);
  if (local_d8 != (void *)0x0) {
    operator_delete(local_d8);
  }
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return uVar4;
}

