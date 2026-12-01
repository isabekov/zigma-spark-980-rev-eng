// rea decompile_all
// name: FUN_00062b7c
// address: 0x62b7c
// body: available
// range: 0x62b7c-0x62cd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x62cd6 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00062cd4) */

void FUN_00062b7c(undefined4 *param_1)

{
  int iVar1;
  condition_variable *this;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (param_1 != (undefined4 *)0x0) {
    std::condition_variable::notify_all();
    this = (condition_variable *)param_1[1];
    if (this != (condition_variable *)0x0) {
      std::condition_variable::~condition_variable(this);
      operator_delete(this,0x30);
    }
    param_1[1] = 0;
    operator_delete((void *)*param_1,0x18);
    *param_1 = 0;
  }
  if (param_1 == DAT_0048f418) {
    DAT_0048f418 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f428) {
    DAT_0048f428 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f438) {
    DAT_0048f438 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f448) {
    DAT_0048f448 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f458) {
    DAT_0048f458 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f468) {
    DAT_0048f468 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f478) {
    DAT_0048f478 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f488) {
    DAT_0048f488 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f498) {
    DAT_0048f498 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4a8) {
    DAT_0048f4a8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4b8) {
    DAT_0048f4b8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4c8) {
    DAT_0048f4c8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4d8) {
    DAT_0048f4d8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4e8) {
    DAT_0048f4e8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f4f8) {
    DAT_0048f4f8 = (undefined4 *)0x0;
  }
  if (param_1 == DAT_0048f508) {
    DAT_0048f508 = (undefined4 *)0x0;
  }
  free(param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  return;
}

