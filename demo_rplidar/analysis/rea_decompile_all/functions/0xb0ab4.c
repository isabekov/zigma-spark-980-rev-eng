// rea decompile_all
// name: FUN_000b0ab4
// address: 0xb0ab4
// body: available
// range: 0xb0ab4-0xb0b0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b0ab4(int param_1,int param_2)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];
  
  if (param_2 == 0) {
    FUN_00060c94();
    FUN_0017246c();
    FUN_000b0a48(param_1);
    FUN_000ad0b4(local_30,"");
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xcf4));
    std::__cxx11::string::_M_assign((string *)(param_1 + 0xcdc));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcf4));
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
  }
  FUN_000adadc(param_1);
  return;
}

