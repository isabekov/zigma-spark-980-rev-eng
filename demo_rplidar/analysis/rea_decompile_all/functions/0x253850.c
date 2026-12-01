// rea decompile_all
// name: FUN_00253850
// address: 0x253850
// body: available
// range: 0x253850-0x2538a7 inclusive
// range: 0x2538b6-0x2538bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00253850(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_1c [2];
  undefined1 auStack_14 [4];
  
  local_1c[0] = param_1;
  FUN_002531b4(auStack_14,&DAT_004d6c9c);
  if (DAT_004d6c98 == (void *)0x0) {
    pvVar1 = operator_new(0xc);
    FUN_002540cc(pvVar1);
    DAT_004d6c98 = pvVar1;
  }
  FUN_002540e6(DAT_004d6c98,local_1c);
  FUN_002531d8(auStack_14);
  return;
}

