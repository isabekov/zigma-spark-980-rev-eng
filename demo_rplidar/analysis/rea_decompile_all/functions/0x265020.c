// rea decompile_all
// name: FUN_00265020
// address: 0x265020
// body: available
// range: 0x265020-0x26505f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00265020(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_74 [20];
  int local_60;
  undefined1 auStack_50 [68];
  
  iVar1 = FUN_0025b8b4(param_1,param_2,auStack_74);
  if (iVar1 != 0) {
    FUN_0025b9ac(param_1,&DAT_003edb70,auStack_74);
    if (0 < local_60) {
      FUN_0025a8f8(param_1,"%s:%d: ",auStack_50);
      return;
    }
  }
  FUN_0025a8f8(param_1,"");
  return;
}

