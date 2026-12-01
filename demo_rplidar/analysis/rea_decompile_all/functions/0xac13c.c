// rea decompile_all
// name: FUN_000ac13c
// address: 0xac13c
// body: available
// range: 0xac13c-0xac34d inclusive
// range: 0xac368-0xac36b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xac1a0 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_000ac13c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *__dest;
  void *__dest_00;
  uint __n;
  undefined1 *__src;
  undefined1 uStack_e5;
  undefined4 local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  void *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  uint *local_a8;
  uint local_a4;
  uint local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  int local_68;
  undefined4 local_64;
  void *local_60;
  int local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  __n = param_3[1];
  __src = (undefined1 *)*param_3;
  local_8c = 0;
  local_90 = 0;
  local_88 = 0;
  local_84 = 0;
  local_e4 = 100;
  local_c4 = (void *)0x0;
  local_c0 = 0;
  local_bc = 0;
  local_78 = (void *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_7c = 0;
  local_80 = 0;
  local_6c = (void *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = 0;
  local_a8 = local_a0;
  if (__src != (undefined1 *)-__n && __src == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_d8 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      local_a0[0] = CONCAT31(local_a0[0]._1_3_,*__src);
      goto LAB_000ac1c0;
    }
    if (__n == 0) goto LAB_000ac1c0;
  }
  else {
    local_a8 = (uint *)std::__cxx11::string::_M_create((uint *)&local_a8,(uint)&local_d8);
    local_a0[0] = local_d8;
  }
  memcpy(local_a8,__src,__n);
LAB_000ac1c0:
  *(undefined1 *)((int)local_a8 + local_d8) = 0;
  local_a4 = local_d8;
  FUN_000abe8c(&local_a8,&local_6c,&local_d4,&local_cc,&local_b8,&local_dc);
  if (local_a8 != local_a0) {
    operator_delete(local_a8);
  }
  if (local_68 - (int)local_6c == 0) {
    __dest_00 = (void *)0x0;
  }
  else {
    __dest_00 = operator_new(local_68 - (int)local_6c);
    if (local_68 - (int)local_6c != 0) {
      memmove(__dest_00,local_6c,local_68 - (int)local_6c);
    }
  }
  if (local_5c - (int)local_60 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = operator_new(local_5c - (int)local_60);
    if (local_5c - (int)local_60 != 0) {
      memmove(__dest,local_60,local_5c - (int)local_60);
    }
  }
  iVar3 = FUN_0004be44();
  FUN_0003944c(local_b8,local_b4,local_b0,local_ac,&local_6c,1,&local_d4,&local_cc,&local_c4,
               &local_e4,&uStack_e5,&local_e0,&local_90,local_dc,0,param_4);
  iVar4 = FUN_0004be44();
  printf("map[%s] start[%f,%f] target[%f,%f] path_cost[%d] pp_param[%08x] cost_time[%d]\r\n",
         (char *)*param_3,(double)local_d4,(double)local_d0,(double)local_cc,(double)local_c8,
         local_e0,local_dc,iVar4 - iVar3);
  uVar2 = local_c0;
  pvVar1 = local_c4;
  local_c4 = (void *)0x0;
  local_c0 = 0;
  *param_1 = pvVar1;
  param_1[1] = uVar2;
  param_1[2] = local_bc;
  local_bc = 0;
  if (__dest != (void *)0x0) {
    operator_delete(__dest);
  }
  if (__dest_00 != (void *)0x0) {
    operator_delete(__dest_00);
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
  if (local_78 != (void *)0x0) {
    operator_delete(local_78);
  }
  if (local_c4 != (void *)0x0) {
    operator_delete(local_c4);
  }
  return param_1;
}

