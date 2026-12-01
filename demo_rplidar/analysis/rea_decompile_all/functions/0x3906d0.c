// rea decompile_all
// name: FUN_003906d0
// address: 0x3906d0
// body: available
// range: 0x3906d0-0x390721 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39071e to 0x38fe70 FUN_0038fe70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003906d0(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)*(ushort *)(param_2 + 0x72);
  if ((int)(uVar1 << 0x10) < 0) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffe7fa;
    FUN_0038fe70(param_1,param_2,0x10,0xffffffff);
    return;
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar2 = *(uint *)(param_2 + 8) | 0x800;
  }
  else {
    uVar2 = *(uint *)(param_2 + 8) & 0xfffff7ff;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar2 = uVar2 | 4;
  }
  else {
    uVar2 = uVar2 & 0xfffffffb;
  }
  *(uint *)(param_2 + 8) = uVar2;
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar2 = uVar2 | 1;
  }
  else {
    uVar2 = uVar2 & 0xfffffffe;
  }
  *(uint *)(param_2 + 8) = uVar2;
  return;
}

