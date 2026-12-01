// rea decompile_all
// name: FUN_002096a8
// address: 0x2096a8
// body: available
// range: 0x2096a8-0x209701 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002096a8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar1 = *(undefined4 **)(param_2 + 0x34);
  puVar3 = *(undefined4 **)(param_2 + 0x38);
  if (puVar1 != puVar3) {
    do {
      puVar2 = puVar1 + 2;
      FUN_0020886c(param_1,*puVar1,param_3,*(undefined4 *)(param_2 + 0x40));
      puVar1 = puVar2;
    } while (puVar3 != puVar2);
    puVar3 = *(undefined4 **)(param_2 + 0x38);
  }
  if (*(int *)(param_2 + 0x28) == *(int *)(puVar3[-2] + 0x50)) {
    local_28 = *param_3;
    local_24 = param_3[1];
    FUN_0020937c(param_2,&local_28);
    return;
  }
  return;
}

