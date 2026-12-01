// rea decompile_all
// name: FUN_00265cfc
// address: 0x265cfc
// body: available
// range: 0x265cfc-0x265d51 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00265cfc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_1c [2];
  
  uVar3 = FUN_0025a690(param_1,param_2,local_1c);
  if (local_1c[0] != 0) {
    return uVar3;
  }
  iVar1 = FUN_0025a50c(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0025a4d0(param_1,3);
    FUN_00265b2c(param_1,param_2,uVar2);
    return uVar3;
  }
  FUN_002650a4(param_1,param_2,"number has no integer representation");
  return uVar3;
}

