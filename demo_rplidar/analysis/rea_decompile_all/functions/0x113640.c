// rea decompile_all
// name: FUN_00113640
// address: 0x113640
// body: available
// range: 0x113640-0x1138cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1138cc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113640(undefined1 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  void *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  void *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  void *local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x9dc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  param_1[0x510] = 1;
  FUN_000cbe38(&local_64,param_2);
  pvVar2 = *(void **)(param_1 + 0x514);
  *(void **)(param_1 + 0x514) = local_64;
  *(undefined4 *)(param_1 + 0x518) = local_60;
  *(undefined4 *)(param_1 + 0x51c) = local_5c;
  local_64 = (void *)0x0;
  local_60 = 0;
  local_5c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x520);
  *(void **)(param_1 + 0x520) = local_58;
  *(undefined4 *)(param_1 + 0x524) = local_54;
  *(undefined4 *)(param_1 + 0x528) = local_50;
  local_58 = (void *)0x0;
  local_54 = 0;
  local_50 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  uVar4 = local_48;
  pvVar2 = local_4c;
  pvVar3 = *(void **)(param_1 + 0x52c);
  local_4c = (void *)0x0;
  local_48 = 0;
  *(void **)(param_1 + 0x52c) = pvVar2;
  *(undefined4 *)(param_1 + 0x530) = uVar4;
  *(undefined4 *)(param_1 + 0x534) = local_44;
  local_44 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x538);
  *(undefined4 *)(param_1 + 0x538) = local_40;
  uVar8 = *(undefined4 *)(param_1 + 0x53c);
  *(undefined4 *)(param_1 + 0x53c) = local_3c;
  uVar6 = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)(param_1 + 0x540) = local_38;
  uVar9 = *(undefined4 *)(param_1 + 0x544);
  uVar7 = *(undefined4 *)(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x544) = local_34;
  uVar4 = *(undefined4 *)(param_1 + 0x54c);
  *(undefined4 *)(param_1 + 0x548) = local_30;
  *(undefined4 *)(param_1 + 0x54c) = local_2c;
  *(undefined4 *)(param_1 + 0x550) = local_28;
  *(undefined4 *)(param_1 + 0x554) = local_24;
  local_40 = uVar5;
  local_3c = uVar8;
  local_38 = uVar6;
  local_34 = uVar9;
  local_30 = uVar7;
  local_2c = uVar4;
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  uVar4 = param_3[1];
  *(undefined4 *)(param_1 + 0x558) = *param_3;
  *(undefined4 *)(param_1 + 0x55c) = uVar4;
  *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(param_1 + 0xc);
  FUN_000b4308(param_1 + 0x564,param_1 + 0x44);
  FUN_000b4308(param_1 + 0x570,param_1 + 0x50);
  FUN_001086c4(param_1 + 0x57c,param_1 + 0x5c);
  FUN_000956e0(param_1 + 0x588,param_1 + 0x68);
  FUN_000b44f8(param_1 + 0x594,param_1 + 0x80);
  FUN_000b45b8(param_1 + 0x5a0,param_1 + 0x8c);
  memcpy(param_1 + 0x5ac,param_1 + 0x98,0x288);
  FUN_000b825c(param_1 + 0x834,param_1 + 800);
  FUN_000b825c(param_1 + 0x84c,param_1 + 0x338);
  FUN_000b825c(param_1 + 0x864,param_1 + 0x350);
  FUN_000b825c(param_1 + 0x87c,param_1 + 0x368);
  param_1[0x894] = *param_1;
  *(undefined4 *)(param_1 + 0x898) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x89c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x8a0) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x8a4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x8a8) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x8ac) = *(undefined4 *)(param_1 + 0x34);
  memcpy(param_1 + 0x8b0,param_1 + 0x3b4,0x104);
  FUN_001fbdf0(&local_7c,param_1 + 0x38);
  pvVar2 = *(void **)(param_1 + 0x9b4);
  *(void **)(param_1 + 0x9b4) = local_7c;
  *(undefined4 *)(param_1 + 0x9b8) = local_78;
  *(undefined4 *)(param_1 + 0x9bc) = local_74;
  local_7c = (void *)0x0;
  local_78 = 0;
  local_74 = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_7c != (void *)0x0)) {
    operator_delete(local_7c);
  }
  *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x38c);
  *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x390);
  *(undefined4 *)(param_1 + 0x9c8) = *(undefined4 *)(param_1 + 0x394);
  *(undefined4 *)(param_1 + 0x9cc) = *(undefined4 *)(param_1 + 0x398);
  FUN_001fbdf0(&local_70,param_1 + 0x380);
  pvVar2 = *(void **)(param_1 + 0x9d0);
  *(void **)(param_1 + 0x9d0) = local_70;
  *(undefined4 *)(param_1 + 0x9d4) = local_6c;
  *(undefined4 *)(param_1 + 0x9d8) = local_68;
  local_70 = (void *)0x0;
  local_6c = 0;
  local_68 = 0;
  if ((pvVar2 != (void *)0x0) && (operator_delete(pvVar2), local_70 != (void *)0x0)) {
    operator_delete(local_70);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9dc));
  return;
}

