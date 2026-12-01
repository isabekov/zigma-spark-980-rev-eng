// rea decompile_all
// name: FUN_00171d3c
// address: 0x171d3c
// body: available
// range: 0x171d3c-0x171d79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00171d3c(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  
  param_1[1] = 8;
  pvVar1 = operator_new(0x20);
  *param_1 = pvVar1;
  uVar3 = param_1[1] - 1 >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  pvVar2 = operator_new(0x200);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  param_1[3] = pvVar2;
  param_1[7] = pvVar2;
  param_1[2] = pvVar2;
  param_1[6] = pvVar2;
  param_1[4] = (int)pvVar2 + 0x200;
  param_1[8] = (int)pvVar2 + 0x200;
  param_1[5] = pvVar4;
  param_1[9] = pvVar4;
  return;
}

