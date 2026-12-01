// rea decompile_all
// name: FUN_00266aac
// address: 0x266aac
// body: available
// range: 0x266aac-0x266b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266b12 to 0x266a44 FUN_00266a44 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266aac(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*param_2 == 0xd) {
    *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) =
         (param_3 + 1) * 0x4000 & 0x7fc000U |
         *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) & 0xff803fff;
    return;
  }
  if (*param_2 == 0xe) {
    iVar4 = param_2[2];
    iVar3 = *(int *)(*param_1 + 0x30);
    uVar2 = *(uint *)(iVar3 + iVar4 * 4);
    uVar1 = (param_3 + 1) * 0x800000;
    *(uint *)(iVar3 + iVar4 * 4) = uVar2 & 0x7fffff | uVar1;
    *(uint *)(iVar3 + iVar4 * 4) = uVar2 & 0x7fc03f | uVar1 | (uint)*(byte *)(param_1 + 0xb) << 6;
    FUN_00266a44(param_1,1);
    return;
  }
  return;
}

