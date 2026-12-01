// rea decompile_all
// name: FUN_00145bac
// address: 0x145bac
// body: available
// range: 0x145bac-0x145c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x145c98 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00145bac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar1 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",0);
  if (iVar1 != 0) {
    local_48 = FUN_0004be44();
    local_40 = param_1;
    local_3c = param_2;
    local_38 = param_3;
    local_34 = param_4;
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x24));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    puVar2 = *(undefined8 **)(param_5 + 0x10);
    if (puVar2 == *(undefined8 **)(param_5 + 0x14)) {
      FUN_0014467c(param_5 + 0xc,&local_48);
    }
    else {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = local_48;
        *(undefined4 *)(puVar2 + 1) = local_40;
        *(undefined4 *)((int)puVar2 + 0xc) = local_3c;
        *(undefined4 *)(puVar2 + 2) = local_38;
        *(undefined4 *)((int)puVar2 + 0x14) = local_34;
      }
      *(undefined8 **)(param_5 + 0x10) = puVar2 + 3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x24));
    iVar1 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",1);
    if ((iVar1 != 0) && (iVar1 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY",0), iVar1 != 0))
    {
      FUN_00143560(param_5);
    }
    iVar1 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_ESTIMATOR",1);
    if ((iVar1 != 0) && (iVar1 = FUN_0004badc("HOSLAM_ENABLE_LIDAR_DOCK_INTENSITY",1), iVar1 != 0))
    {
      FUN_00143c08(param_5);
      return;
    }
  }
  return;
}

