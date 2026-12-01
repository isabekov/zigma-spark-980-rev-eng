// rea decompile_all
// name: FUN_003be5a4
// address: 0x3be5a4
// body: available
// range: 0x3be5a4-0x3be5f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003be5a4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  
  local_34 = param_2 + 1;
  local_24 = param_5;
  local_20 = 0;
  local_30 = param_1;
  local_2c = param_3;
  local_28 = param_4;
  iVar1 = FUN_003be360(param_1,0x1000,0,0);
  if (iVar1 != 0) {
    FUN_003be2f8(param_1,iVar1,0x1000,0,0);
  }
  local_1c = (uint)(iVar1 != 0);
  _Unwind_Backtrace(0x3be54d,&local_34);
  return local_20;
}

