// rea decompile_all
// name: FUN_0026b810
// address: 0x26b810
// body: available
// range: 0x26b810-0x26b8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026b810(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  int local_24 [2];
  
  iVar1 = FUN_0025aa54(param_1,0xffffffff,param_2);
  lVar3 = FUN_0025a690(param_1,0xffffffff,local_24);
  if (local_24[0] == 0) {
    if (iVar1 != 0) {
      iVar1 = FUN_0026506c(param_1,"field \'%s\' is not an integer",param_2);
      return iVar1;
    }
    if (param_3 < 0) {
      iVar1 = FUN_0026506c(param_1,"field \'%s\' missing in date table",param_2);
      return iVar1;
    }
  }
  else {
    iVar1 = (int)((ulonglong)(lVar3 + 0x3fffffff) >> 0x20);
    bVar2 = iVar1 == 0;
    if (iVar1 == 0) {
      bVar2 = (uint)(lVar3 + 0x3fffffff) < 0x7fffffff;
    }
    if (!bVar2) {
      iVar1 = FUN_0026506c(param_1,"field \'%s\' is out-of-bound",param_2);
      return iVar1;
    }
    param_3 = (int)lVar3 - param_4;
  }
  FUN_0025a3d0(param_1,0xfffffffe);
  return param_3;
}

