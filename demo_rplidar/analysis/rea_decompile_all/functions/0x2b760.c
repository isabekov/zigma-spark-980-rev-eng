// rea decompile_all
// name: FUN_0002b760
// address: 0x2b760
// body: available
// range: 0x2b760-0x2b7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b760(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_880 [2160];
  
  if (param_4 == 0) {
    return;
  }
  if (param_1 == 0) {
    FUN_001db918();
    return;
  }
  if (param_1 == 1) {
    uVar1 = FUN_0002a2a8(1,param_2,param_3 * 0x66666667);
    FUN_000a31d0(uVar1,param_2,param_3 / 5,auStack_880);
    FUN_001db7e0(auStack_880,param_3 / 5);
  }
  else if (param_1 == 2) {
    uVar1 = FUN_0002a2a8(2,param_2,param_3 * 0x38e38e39);
    FUN_000a33a8(uVar1,param_2,param_3 / 9,auStack_880);
    FUN_001db87c(auStack_880,param_3 / 9);
  }
  else if (param_1 == 3) {
    FUN_001dbb70();
  }
  else if (param_1 == 4) {
    uVar1 = FUN_0002a2a8();
    FUN_000a359c(uVar1,param_2,auStack_880);
    FUN_001db9fc(auStack_880,4);
  }
  return;
}

