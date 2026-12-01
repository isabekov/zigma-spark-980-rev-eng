// rea decompile_all
// name: FUN_002696f4
// address: 0x2696f4
// body: available
// range: 0x2696f4-0x269735 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002696f4(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00265cfc(param_1,2);
  FUN_00265bc0(param_1,1,6);
  if (param_2 == 0) {
    iVar2 = FUN_0025b2f8(param_1,1,uVar1);
  }
  else {
    iVar2 = FUN_0025b27c();
  }
  iVar3 = 0;
  if (iVar2 != 0) {
    FUN_0025a8a4(param_1,iVar2);
    FUN_0025a408(param_1,~param_2,1);
    iVar3 = param_2 + 1;
  }
  return iVar3;
}

