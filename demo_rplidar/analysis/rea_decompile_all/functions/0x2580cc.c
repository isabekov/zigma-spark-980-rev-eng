// rea decompile_all
// name: FUN_002580cc
// address: 0x2580cc
// body: available
// range: 0x2580cc-0x25813d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002580cc(int param_1,int param_2,int param_3)

{
  int local_c;
  
  local_c = 0;
  do {
    if (param_3 <= local_c) {
LAB_0025811c:
      if (*(char *)(param_1 + 0x1b) != '\x01') {
        **(undefined1 **)(param_1 + 4) = 0;
      }
      return;
    }
    if (*(uint *)(param_1 + 0xc) <= *(int *)(param_1 + 4) + 1U) {
      *(undefined1 *)(param_1 + 0x1b) = 1;
      goto LAB_0025811c;
    }
    **(undefined1 **)(param_1 + 4) = *(undefined1 *)(local_c + param_2);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    local_c = local_c + 1;
  } while( true );
}

