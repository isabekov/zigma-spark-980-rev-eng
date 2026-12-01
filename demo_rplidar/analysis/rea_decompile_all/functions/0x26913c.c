// rea decompile_all
// name: FUN_0026913c
// address: 0x26913c
// body: available
// range: 0x26913c-0x2691af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026913c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_00265cfc();
  lVar2 = FUN_00265d58(param_1,param_2 + 1,1,0,param_4);
  if (lVar1 < 0) {
    FUN_002650a4(param_1,param_2,"field cannot be negative");
  }
  if ((int)((ulonglong)lVar2 >> 0x20) < (int)(uint)((int)lVar2 == 0)) {
    FUN_002650a4(param_1,param_2 + 1,"width must be positive");
  }
  if ((int)(uint)((uint)(lVar1 + lVar2) < 0x21) <= (int)((ulonglong)(lVar1 + lVar2) >> 0x20)) {
    FUN_0026506c(param_1,"trying to access non-existent bits");
  }
  *param_3 = (int)lVar2;
  return (int)lVar1;
}

