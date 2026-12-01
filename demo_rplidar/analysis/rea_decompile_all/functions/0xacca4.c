// rea decompile_all
// name: FUN_000acca4
// address: 0xacca4
// body: available
// range: 0xacca4-0xaccd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaccd6 to 0xacbe8 FUN_000acbe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000acca4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0004bb00(0x3ccccccd,"HOSLAM_EXTRINSICS_X");
  uVar2 = FUN_0004bb00(0,"HOSLAM_EXTRINSICS_Y");
  FUN_000acbe8(uVar1,uVar2);
  return;
}

