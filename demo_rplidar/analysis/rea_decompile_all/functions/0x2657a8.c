// rea decompile_all
// name: FUN_002657a8
// address: 0x2657a8
// body: available
// range: 0x2657a8-0x26583b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002657a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0025a4b0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0025a3d0(param_1,0xfffffffe);
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0025a398(param_1,param_2);
    FUN_0025ab08(param_1,uVar2,0,0);
    iVar1 = FUN_0025a690(param_1,0xffffffff,0);
    FUN_0025a3d0(param_1,0xfffffffe);
    if (iVar1 == 0) {
      iVar1 = FUN_0025a740(param_1,uVar2);
      iVar1 = iVar1 + 1;
      iVar3 = iVar1 >> 0x1f;
    }
    else {
      iVar3 = iVar1 >> 0x1f;
      FUN_0025ab08(param_1,uVar2,iVar1,iVar3);
      FUN_0025ada8(param_1,uVar2,0,0);
    }
    FUN_0025ada8(param_1,uVar2,iVar1,iVar3);
  }
  return iVar1;
}

