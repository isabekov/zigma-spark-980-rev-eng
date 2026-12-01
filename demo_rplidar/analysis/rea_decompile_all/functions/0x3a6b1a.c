// rea decompile_all
// name: FUN_003a6b1a
// address: 0x3a6b1a
// body: available
// range: 0x3a6b1a-0x3a6be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a6b5e to 0x3a55dc FUN_003a55dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3a6bc8 to 0x3a55dc FUN_003a55dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6b1a(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  
  FUN_003a5304();
  if ((int)(param_3 << 0x1a) < 0) {
    FUN_003a41f8(param_1);
  }
  if (((int)(param_3 << 0x19) < 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    FUN_003a40f8(param_1,param_2 + 0x94);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    FUN_003a40c0(param_1);
  }
  if ((int)(param_3 << 0x17) < 0) {
    FUN_003a41d8(param_1);
  }
  if ((param_3 & 0x1000) == 0) {
    if ((int)(param_3 << 0x14) < 0) {
      FUN_003a413c(param_1,0);
    }
  }
  else {
    FUN_003a413c(param_1,0,1);
  }
  if ((int)(param_3 << 0x18) < 0) {
    FUN_003a4098(param_1);
  }
  if ((int)(param_3 << 0x16) < 0) {
    FUN_003a40a8(param_1);
  }
  if ((int)(param_3 << 0x1c) < 0) {
    FUN_003a40e0(param_1);
  }
  if ((int)(param_3 << 0x15) < 0) {
    FUN_003a41e8(param_1);
    iVar1 = *(int *)(param_2 + 8);
  }
  else {
    iVar1 = *(int *)(param_2 + 8);
  }
  if (iVar1 << 0x10 < 0) {
    FUN_003a5aa4(param_1,*(undefined4 *)(param_2 + 0x108));
    FUN_003a55dc(param_1,param_2);
    return;
  }
  FUN_003a55dc(param_1,param_2);
  return;
}

