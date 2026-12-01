// rea decompile_all
// name: FUN_0025c4ec
// address: 0x25c4ec
// body: available
// range: 0x25c4ec-0x25c52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25c52e to 0x25c3e8 FUN_0025c3e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025c4ec(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar2 = (uint)*(ushort *)(iVar3 + 0x22) << 0x1b;
  bVar4 = iVar2 < 0;
  if (bVar4) {
    iVar2 = *(int *)(iVar3 + 0x14);
    *(ushort *)(iVar3 + 0x22) = *(ushort *)(iVar3 + 0x22) & 0xffef;
  }
  sVar1 = *(short *)(iVar3 + 0x20);
  if (bVar4) {
    *(int *)(param_1 + 0x5c) = iVar2;
  }
  if (sVar1 == -1) {
    if (*(uint *)(iVar3 + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(iVar3 + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  iVar2 = (**(code **)(iVar3 + 0x10))(param_1,param_2,*(undefined4 *)(iVar3 + 0x18));
  FUN_0025c3e8(param_1,iVar3,*(int *)(param_1 + 0xc) + iVar2 * -0x10);
  return;
}

