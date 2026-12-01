// rea decompile_all
// name: FUN_003a7364
// address: 0x3a7364
// body: available
// range: 0x3a7364-0x3a747b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a7476 to 0x3a4208 FUN_003a4208 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7364(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c4);
  if ((iVar1 << 0xb < 0) && (*(code **)(param_1 + 0x1b0) != (code *)0x0)) {
    (**(code **)(param_1 + 0x1b0))(param_1,param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x10 < 0) {
    FUN_003a447c(param_2,*(int *)(param_1 + 0x26c) + 1,
                 ((*(uint *)(param_1 + 0x1c0) ^ 0x80) & 0xff) >> 7);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0xf < 0) {
    FUN_003a4424(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x1d < 0) {
    FUN_003a6dcc(param_2,*(int *)(param_1 + 0x26c) + 1,*(undefined1 *)(param_1 + 0x2a0));
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x1b < 0) {
    FUN_003a43ec(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x1c < 0) {
    FUN_003a6ebc(param_2,*(int *)(param_1 + 0x26c) + 1,param_1 + 0x2f5);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0xe < 0) {
    FUN_003a7080(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0xc < 0) {
    FUN_003a718c(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x1f < 0) {
    FUN_003a473c(param_2,*(int *)(param_1 + 0x26c) + 1);
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  if (iVar1 << 0x1a < 0) {
    FUN_003a4208(param_2,*(int *)(param_1 + 0x26c) + 1);
    return;
  }
  return;
}

