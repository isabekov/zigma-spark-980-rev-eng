// rea decompile_all
// name: FUN_0025f64c
// address: 0x25f64c
// body: available
// range: 0x25f64c-0x25f6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025f64c(int *param_1,int param_2,int param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2 - param_3;
  iVar3 = *param_1;
  if (*param_4 - 0xdU < 2) {
    iVar4 = iVar2 + 1;
    if (iVar4 < 0) {
      FUN_00266aac(iVar3,param_4,0,param_4,param_4);
    }
    else {
      FUN_00266aac(iVar3,param_4,iVar4,param_4,param_4);
      if (1 < iVar4) {
        FUN_00266a44(iVar3,iVar2);
      }
    }
  }
  else {
    if (*param_4 != 0) {
      FUN_00266e2c(iVar3,param_4);
    }
    if (0 < iVar2) {
      uVar1 = *(undefined1 *)(iVar3 + 0x2c);
      FUN_00266a44(iVar3,iVar2);
      FUN_00266828(iVar3,uVar1,iVar2);
    }
  }
  if (param_2 < param_3) {
    *(char *)(*param_1 + 0x2c) = (char)iVar2 + *(char *)(*param_1 + 0x2c);
    return;
  }
  return;
}

