// rea decompile_all
// name: FUN_0006df58
// address: 0x6df58
// body: available
// range: 0x6df58-0x6e04b inclusive
// range: 0x6e05c-0x6e07b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6e040 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x6e070 to 0x19838 <EXTERNAL>::__cxa_end_cleanup (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006e03c) */

void FUN_0006df58(int param_1,undefined4 *param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  char local_59;
  int local_58;
  char *local_54;
  int *local_50;
  int local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  code *local_38;
  undefined1 *local_34;
  undefined1 **local_30;
  int *local_2c;
  int **local_28;
  char **local_24;
  
  local_40 = param_1 + 0x14;
  local_58 = param_1 + 0x18;
  uVar8 = *param_2;
  iVar7 = param_2[1];
  local_38 = FUN_0005e6f0 + 1;
  local_3c = &local_58;
  *param_2 = 0;
  param_2[1] = 0;
  local_59 = '\0';
  local_34 = &LAB_00093b68_1;
  pvVar2 = operator_new(0x10);
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  local_44 = 0;
  local_54 = &local_59;
  local_30 = &local_48;
  local_2c = &local_4c;
  local_28 = &local_50;
  local_24 = &local_54;
  local_48 = &LAB_0005ed7c_1;
  local_50 = &local_40;
  local_4c = param_1;
  piVar3 = (int *)__tls_get_addr(&PTR_00467ef8);
  *piVar3 = (int)&local_30;
  puVar4 = (undefined4 *)__tls_get_addr(&PTR_00468238);
  *puVar4 = &LAB_0005d1c8_1;
  iVar5 = pthread_once((pthread_once_t *)(param_1 + 0x10),__once_proxy);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  if (local_59 == '\0') {
    std::__throw_future_error(2);
    if (iVar7 != 0) {
      FUN_0006df00(iVar7);
    }
    if (local_38 != (code *)0x0) {
      (*local_38)(&local_40,&local_40,3);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  piVar3 = *(int **)((int)pvVar2 + 0xc);
  *(undefined4 *)((int)pvVar2 + 8) = uVar8;
  if (piVar3 != (int *)0x0) {
    piVar6 = piVar3 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  *(int *)((int)pvVar2 + 0xc) = iVar7;
  std::__future_base::_State_baseV2::_Make_ready::_M_set();
  if (local_38 != (code *)0x0) {
    (*local_38)(&local_40,&local_40,3);
  }
  return;
}

