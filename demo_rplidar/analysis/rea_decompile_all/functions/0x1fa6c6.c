// rea decompile_all
// name: FUN_001fa6c6
// address: 0x1fa6c6
// body: available
// range: 0x1fa6c6-0x1fa763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001fa6c6(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1[1] == 0) {
    uVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    puVar2 = operator_new(0x1c);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[6] = param_1[2];
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[2] = param_4;
    puVar2[3] = param_5;
    puVar2[4] = param_6;
    puVar2[5] = param_7;
    param_1[2] = (int)puVar2;
    param_1[1] = param_1[1] + 1;
    *(undefined1 *)(param_1 + 6) = 0;
    uVar1 = 1;
  }
  return uVar1;
}

