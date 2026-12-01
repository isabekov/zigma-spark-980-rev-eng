// rea decompile_all
// name: FUN_000290b4
// address: 0x290b4
// body: available
// range: 0x290b4-0x291bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x291bc to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000291b0) */

void FUN_000290b4(undefined4 *param_1,int *param_2,int *param_3)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 local_40 [2];
  code *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  code *local_28;
  undefined1 *local_24;
  
  iVar6 = *param_2;
  iVar5 = *param_3;
  FUN_0024f8a8(&local_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x147f
              );
  poVar1 = (ostream *)FUN_0024ffcc(&local_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"laser_bump_handler(",0x13);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
  poVar1 = (ostream *)std::ostream::operator<<(poVar1,iVar5);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(&local_30);
  local_40[0] = *param_1;
  iVar4 = *(int *)param_1[1];
  local_34 = &LAB_00026390_1;
  local_38 = FUN_000263b0 + 1;
  local_28 = (code *)pthread_mutex_lock((pthread_mutex_t *)(iVar4 + 0x48));
  if (local_28 != (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error((int)local_28);
  }
  *(int *)(iVar4 + 0x18) = iVar6;
  *(int *)(iVar4 + 0x1c) = iVar5;
  if (local_38 == (code *)0x0) {
    puVar7 = local_24;
  }
  else {
    (*local_38)(&local_30,local_40,2);
    puVar7 = local_34;
  }
  uVar2 = *(undefined4 *)(iVar4 + 0x20);
  uVar3 = *(undefined4 *)(iVar4 + 0x24);
  *(undefined4 *)(iVar4 + 0x20) = local_30;
  *(undefined4 *)(iVar4 + 0x24) = uStack_2c;
  local_28 = *(code **)(iVar4 + 0x28);
  local_24 = *(undefined1 **)(iVar4 + 0x2c);
  *(code **)(iVar4 + 0x28) = local_38;
  *(undefined1 **)(iVar4 + 0x2c) = puVar7;
  local_30 = uVar2;
  uStack_2c = uVar3;
  if (local_28 != (code *)0x0) {
    (*local_28)(&local_30,&local_30,3);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(iVar4 + 0x48));
  if (local_38 != (code *)0x0) {
    (*local_38)(local_40,local_40,3);
  }
  return;
}

