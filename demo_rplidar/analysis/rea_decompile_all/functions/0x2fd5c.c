// rea decompile_all
// name: FUN_0002fd5c
// address: 0x2fd5c
// body: available
// range: 0x2fd5c-0x2fdb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0002fd5c(undefined4 *param_1)

{
  if ((void *)param_1[0x2f] != (void *)0x0) {
    operator_delete((void *)param_1[0x2f]);
  }
  if ((code *)param_1[0x22] != (code *)0x0) {
    (*(code *)param_1[0x22])(param_1 + 0x20,param_1 + 0x20,3);
  }
  if ((code *)param_1[0x1e] != (code *)0x0) {
    (*(code *)param_1[0x1e])(param_1 + 0x1c,param_1 + 0x1c,3);
  }
  FUN_0002fc74(param_1 + 0x12,param_1[0x14]);
  FUN_0002fc74(param_1 + 0xc,param_1[0xe]);
  FUN_0002fc74(param_1 + 6,param_1[8]);
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

