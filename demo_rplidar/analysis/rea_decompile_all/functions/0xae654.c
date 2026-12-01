// rea decompile_all
// name: FUN_000ae654
// address: 0xae654
// body: available
// range: 0xae654-0xae6a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ae654(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char acStack_ca70 [51692];
  int iStack_84;
  
  iVar1 = FUN_0004be1c();
  if (iVar1 == 0) {
    return;
  }
  FUN_0018fff0(acStack_ca70,param_2,0x14);
  if (iStack_84 == 0) {
    std::ostream::write(acStack_ca70,param_3);
    FUN_00190648(acStack_ca70);
  }
  FUN_00027c40(acStack_ca70);
  return;
}

