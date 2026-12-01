// rea decompile_all
// name: FUN_001fb208
// address: 0x1fb208
// body: available
// range: 0x1fb208-0x1fb289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fb208(undefined4 param_1,short param_2)

{
  int iVar1;
  short sVar2;
  
  sVar2 = param_2 * DAT_00470ee6;
  param_2 = param_2 * DAT_00470ee4;
  iVar1 = FUN_001e2318();
  if (iVar1 == 0) {
    FUN_001d4718((int)param_2,(int)sVar2,41000);
  }
  else {
    FUN_001d4718((int)sVar2,(int)param_2,41000);
  }
  return;
}

