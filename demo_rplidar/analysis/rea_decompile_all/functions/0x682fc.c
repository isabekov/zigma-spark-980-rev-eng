// rea decompile_all
// name: FUN_000682fc
// address: 0x682fc
// body: available
// range: 0x682fc-0x68339 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x68336 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000682fc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x1e50);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *piVar1;
  *(undefined1 *)(param_1 + 0x1e54) = 1;
  if (iVar2 != 0) {
    std::thread::join();
    piVar1 = *(int **)(param_1 + 0x1e50);
    if (piVar1 == (int *)0x0) goto LAB_0006831a;
    if (*piVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  operator_delete(piVar1,4);
LAB_0006831a:
  *(undefined4 *)(param_1 + 0x1e50) = 0;
  return 0;
}

