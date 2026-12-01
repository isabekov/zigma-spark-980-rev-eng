// rea decompile_all
// name: FUN_0022baa0
// address: 0x22baa0
// body: available
// range: 0x22baa0-0x22bb05 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0022baa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  
  puVar1 = operator_new(0x28);
  puVar1[1] = 8;
  *puVar1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  pvVar2 = operator_new(0x20);
  *puVar1 = pvVar2;
  uVar4 = puVar1[1] - 1 >> 1;
  pvVar5 = (void *)((int)pvVar2 + uVar4 * 4);
  pvVar3 = operator_new(0x200);
  *(void **)((int)pvVar2 + uVar4 * 4) = pvVar3;
  puVar1[3] = pvVar3;
  puVar1[7] = pvVar3;
  puVar1[2] = pvVar3;
  puVar1[6] = pvVar3;
  puVar1[4] = (int)pvVar3 + 0x200;
  puVar1[8] = (int)pvVar3 + 0x200;
  puVar1[5] = pvVar5;
  puVar1[9] = pvVar5;
  *param_1 = puVar1;
  return param_1;
}

