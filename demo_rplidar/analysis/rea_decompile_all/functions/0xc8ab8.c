// rea decompile_all
// name: FUN_000c8ab8
// address: 0xc8ab8
// body: available
// range: 0xc8ab8-0xc8b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c8ab8(int param_1)

{
  double local_70;
  double local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_3c [4];
  int local_38 [2];
  double *local_30 [2];
  double **local_28;
  int *local_24;
  undefined1 *local_20;
  double *local_1c;
  
  if (*(char *)(param_1 + 0x47a9) != '\0') {
    local_30[0] = &local_70;
    local_28 = local_30;
    local_70 = (double)*(float *)(param_1 + 0x570);
    local_68 = (double)*(float *)(param_1 + 0x574);
    local_38[0] = param_1 + 0xdb0;
    local_24 = local_38;
    local_20 = auStack_3c;
    *(undefined1 *)(param_1 + 0xdaa) = 1;
    local_60 = 0;
    uStack_5c = 0;
    local_1c = local_30[0];
    FUN_000c3f10(&local_28);
    *(undefined4 *)(param_1 + 0xdc0) = local_60;
    *(undefined4 *)(param_1 + 0xdc4) = uStack_5c;
  }
  return;
}

