// rea decompile_all
// name: FUN_002524ee
// address: 0x2524ee
// body: available
// range: 0x2524ee-0x252501 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002524ee(undefined4 param_1)

{
  undefined4 *puVar1;
  ostringstream *poVar2;
  ostream *poVar3;
  undefined8 uVar4;
  
  FUN_0024ffe6(param_1);
  uVar4 = FUN_00250598();
  puVar1 = (undefined4 *)uVar4;
  poVar2 = operator_new(200);
  std::__cxx11::ostringstream::ostringstream(poVar2,0x10);
  *puVar1 = poVar2;
  poVar3 = std::operator<<((ostream *)*puVar1,(char *)((ulonglong)uVar4 >> 0x20));
  std::operator<<(poVar3," (");
  return puVar1;
}

