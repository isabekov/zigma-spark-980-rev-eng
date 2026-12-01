// rea decompile_all
// name: FUN_003bde04
// address: 0x3bde04
// body: available
// range: 0x3bde04-0x3bde7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bde62 to 0x3bdd28 FUN_003bdd28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bde7a to 0x3bdd28 FUN_003bdd28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bde04(int param_1)

{
  void *__ptr;
  
  if (param_1 == 0 || DAT_00574990 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) < 1) {
    FUN_003bdd28("At line %d of file %s\n",*(undefined4 *)(param_1 + 0xc));
    return;
  }
  __ptr = (void *)FUN_003bc9c4();
  if (__ptr == (void *)0x0) {
    FUN_003bdd28("At line %d of file %s (unit = %d)\n",*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
    return;
  }
  FUN_003bdd28("At line %d of file %s (unit = %d, file = \'%s\')\n",*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),__ptr);
  free(__ptr);
  return;
}

