// rea decompile_all
// name: FUN_00254914
// address: 0x254914
// body: available
// range: 0x254914-0x25498d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00254914(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  local_20 = param_2;
  local_1c = param_1;
  local_18 = FUN_002548de(&local_20,1);
  local_14[0] = FUN_00254434(local_1c);
  iVar1 = FUN_00254456(&local_18,local_14);
  if (iVar1 != 0) {
    uVar2 = FUN_002548de(&local_20,1);
    uVar3 = FUN_00254434(local_1c);
    FUN_00254c06(uVar2,uVar3,local_20);
  }
  *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + -0x18;
  FUN_00254ba8(local_1c,*(undefined4 *)(local_1c + 4));
  return local_20;
}

