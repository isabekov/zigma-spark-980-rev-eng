// rea decompile_all
// name: FUN_0039440c
// address: 0x39440c
// body: available
// range: 0x391a9c-0x391ac1 inclusive
// range: 0x39440c-0x394425 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0039440c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14 [3];
  
  uVar2 = FUN_003942e0();
  iVar1 = FUN_00391900(local_14,uVar2,500,0x7f);
  if (iVar1 == 0) {
    FUN_00393b74(param_1,"fixed point overflow ignored");
    return 0;
  }
  return local_14[0];
}

