// rea decompile_all
// name: FUN_0025f5a4
// address: 0x25f5a4
// body: available
// range: 0x25f5a4-0x25f5f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25f5e4 to 0x25f534 FUN_0025f534 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f5a4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x10) == 0x10a) {
    FUN_002684dc();
    uVar1 = FUN_0025f00c(param_1);
  }
  else {
    FUN_002684dc();
    uVar1 = FUN_00261628(*(undefined4 *)(param_1 + 0x34),"break");
  }
  uVar2 = FUN_0025f0b8(param_1 + 0x30,param_1 + 0x34,*(int *)(param_1 + 0x44) + 0xc,uVar1,uVar2,
                       param_2);
  FUN_0025f534(param_1,uVar2);
  return;
}

