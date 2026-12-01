// rea decompile_all
// name: FUN_0010b908
// address: 0x10b908
// body: available
// range: 0x10b908-0x10ba9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10ba98 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010ba6c) */

void FUN_0010b908(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r9;
  bool bVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x9dc));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x510) = 0;
  *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x514);
  if (*(int *)(param_1 + 0x51c) != *(int *)(param_1 + 0x514)) {
    FUN_000741c0(param_1 + 0x514);
  }
  *(int *)(param_1 + 0x524) = *(int *)(param_1 + 0x520);
  if (*(int *)(param_1 + 0x528) != *(int *)(param_1 + 0x520)) {
    FUN_000741c0(param_1 + 0x520);
  }
  *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x52c);
  if (*(int *)(param_1 + 0x534) != *(int *)(param_1 + 0x52c)) {
    FUN_000741c0(param_1 + 0x52c);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x5a0);
  *(undefined4 *)(param_1 + 0x568) = *(undefined4 *)(param_1 + 0x564);
  puVar2 = *(undefined4 **)(param_1 + 0x5a4);
  bVar4 = puVar3 != puVar2;
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(param_1 + 0x570);
  if (bVar4) {
    unaff_r9 = puVar3;
  }
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(param_1 + 0x57c);
  *(undefined4 *)(param_1 + 0x58c) = *(undefined4 *)(param_1 + 0x588);
  *(undefined4 *)(param_1 + 0x598) = *(undefined4 *)(param_1 + 0x594);
  while (bVar4) {
    if ((void *)*unaff_r9 != (void *)0x0) {
      operator_delete((void *)*unaff_r9);
    }
    unaff_r9 = unaff_r9 + 3;
    bVar4 = puVar2 != unaff_r9;
  }
  *(undefined4 **)(param_1 + 0x5a4) = puVar3;
  FUN_0002fc74(param_1 + 0x834,*(undefined4 *)(param_1 + 0x83c));
  *(int *)(param_1 + 0x840) = param_1 + 0x838;
  *(int *)(param_1 + 0x844) = param_1 + 0x838;
  *(undefined4 *)(param_1 + 0x83c) = 0;
  *(undefined4 *)(param_1 + 0x848) = 0;
  FUN_0002fc74(param_1 + 0x84c,*(undefined4 *)(param_1 + 0x854));
  *(int *)(param_1 + 0x858) = param_1 + 0x850;
  *(int *)(param_1 + 0x85c) = param_1 + 0x850;
  *(undefined4 *)(param_1 + 0x854) = 0;
  *(undefined4 *)(param_1 + 0x860) = 0;
  FUN_0002fc74(param_1 + 0x864,*(undefined4 *)(param_1 + 0x86c));
  *(int *)(param_1 + 0x870) = param_1 + 0x868;
  *(int *)(param_1 + 0x874) = param_1 + 0x868;
  *(undefined4 *)(param_1 + 0x86c) = 0;
  *(undefined4 *)(param_1 + 0x878) = 0;
  FUN_0002fc74(param_1 + 0x87c,*(undefined4 *)(param_1 + 0x884));
  *(undefined4 *)(param_1 + 0x884) = 0;
  *(undefined4 *)(param_1 + 0x890) = 0;
  *(int *)(param_1 + 0x9b8) = *(int *)(param_1 + 0x9b4);
  *(int *)(param_1 + 0x888) = param_1 + 0x880;
  *(int *)(param_1 + 0x88c) = param_1 + 0x880;
  if (*(int *)(param_1 + 0x9bc) != *(int *)(param_1 + 0x9b4)) {
    FUN_000741c0(param_1 + 0x9b4);
  }
  *(int *)(param_1 + 0x9d4) = *(int *)(param_1 + 0x9d0);
  if (*(int *)(param_1 + 0x9d8) != *(int *)(param_1 + 0x9d0)) {
    FUN_000741c0(param_1 + 0x9d0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9dc));
  return;
}

