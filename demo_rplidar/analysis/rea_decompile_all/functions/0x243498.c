// rea decompile_all
// name: FUN_00243498
// address: 0x243498
// body: available
// range: 0x243498-0x243501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002434ec) */

undefined4 *
FUN_00243498(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  uVar2 = *param_2;
  *param_2 = 0;
  puVar1 = operator_new(0x20);
  pcVar3 = *(code **)(param_5 + 8);
  puVar1[2] = param_4;
  puVar1[1] = param_3;
  *puVar1 = &PTR_LAB_00242894_1_00462764;
  puVar1[3] = uVar2;
  puVar1[6] = 0;
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(puVar1 + 4,param_5,2);
    uVar2 = *(undefined4 *)(param_5 + 8);
    puVar1[7] = *(undefined4 *)(param_5 + 0xc);
    puVar1[6] = uVar2;
  }
  *param_1 = puVar1;
  return param_1;
}

