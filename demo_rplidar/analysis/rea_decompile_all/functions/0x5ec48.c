// rea decompile_all
// name: FUN_0005ec48
// address: 0x5ec48
// body: available
// range: 0x5ec48-0x5ec9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0005ec48(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  void *__dest;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int aiStack_5b0 [360];
  
  memset(aiStack_5b0,0,0x5a0);
  piVar1 = (int *)param_2[1];
  piVar3 = (int *)*param_2;
  if (7 < (int)piVar1 - (int)*param_2) {
    do {
      piVar4 = piVar3 + 2;
      aiStack_5b0[*piVar3] = piVar3[1];
      piVar3 = piVar4;
    } while (piVar1 != piVar4);
  }
  __dest = operator_new(0x5a0);
  pvVar2 = memcpy(__dest,aiStack_5b0,0x5a0);
  param_1[2] = (int)__dest + 0x5a0;
  *param_1 = pvVar2;
  param_1[1] = (int)__dest + 0x5a0;
  return param_1;
}

