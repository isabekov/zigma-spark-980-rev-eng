// rea decompile_all
// name: FUN_000b80e0
// address: 0xb80e0
// body: available
// range: 0xb80e0-0xb8121 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb811c to 0x741c0 FUN_000741c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b80e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x4740);
  *(undefined4 *)(param_1 + 0x4740) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  *(int *)(param_1 + 0x4778) = *(int *)(param_1 + 0x4774);
  *(undefined4 *)(param_1 + 0x4744) = 0xffffffff;
  if (*(int *)(param_1 + 0x477c) == *(int *)(param_1 + 0x4774)) {
    return;
  }
  FUN_000741c0(param_1 + 0x4774);
  return;
}

