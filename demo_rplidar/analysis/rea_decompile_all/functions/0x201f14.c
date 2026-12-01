// rea decompile_all
// name: FUN_00201f14
// address: 0x201f14
// body: available
// range: 0x201f14-0x201f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_00201f14(ostream *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  char *local_28;
  int local_24;
  char acStack_20 [16];
  
  uVar1 = FUN_00201e90(param_3,param_4);
  FUN_000493b0(&local_28,vsnprintf,0x20,&DAT_003e6d24,uVar1);
  std::__ostream_insert<char,std::char_traits<char>>(param_1,local_28,local_24);
  if (local_28 != acStack_20) {
    operator_delete(local_28);
  }
  return param_1;
}

