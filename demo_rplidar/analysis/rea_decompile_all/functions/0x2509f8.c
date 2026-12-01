// rea decompile_all
// name: FUN_002509f8
// address: 0x2509f8
// body: available
// range: 0x2509f8-0x250a79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002509f8(undefined4 param_1)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  char acStack_74 [104];
  
  uVar1 = FUN_0024ffb2(param_1);
  FUN_002523f8(uVar1,acStack_74,100);
  poVar2 = (ostream *)FUN_0024ffcc(param_1);
  poVar2 = std::operator<<(poVar2,": ");
  poVar2 = std::operator<<(poVar2,acStack_74);
  poVar2 = std::operator<<(poVar2," [");
  iVar3 = FUN_0024ffb2(param_1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar3);
  std::operator<<(poVar2,"]");
  FUN_0024ff84(param_1);
  return param_1;
}

