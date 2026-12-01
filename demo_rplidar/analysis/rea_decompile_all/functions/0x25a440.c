// rea decompile_all
// name: FUN_0025a440
// address: 0x25a440
// body: available
// range: 0x25a440-0x25a495 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25a492 to 0x25e24c FUN_0025e24c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025a440(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_0025a0f8();
  piVar2 = (int *)FUN_0025a0f8(param_1,param_3);
  iVar3 = piVar1[1];
  iVar4 = piVar1[2];
  iVar5 = piVar1[3];
  *piVar2 = *piVar1;
  piVar2[1] = iVar3;
  piVar2[2] = iVar4;
  piVar2[3] = iVar5;
  if (((param_3 < -0xf4628) && (piVar1[2] << 0x19 < 0)) &&
     ((int)((uint)*(byte *)(*(int *)**(undefined4 **)(param_1 + 0x14) + 5) << 0x1d) < 0)) {
    if ((*(byte *)(*piVar1 + 5) & 3) != 0) {
      FUN_0025e24c(param_1);
      return;
    }
  }
  return;
}

