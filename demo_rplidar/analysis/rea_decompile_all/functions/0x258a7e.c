// rea decompile_all
// name: FUN_00258a7e
// address: 0x258a7e
// body: available
// range: 0x258a7e-0x258af5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00258a7e(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  
  if ((param_2 == -1) || (cVar1 = FUN_00257ea4(*param_1,param_2), cVar1 != '\x01')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_0025846e(param_1,param_2);
    if (iVar2 == 0) {
      FUN_00258294(param_1,*param_1,param_2);
    }
    else {
      FUN_00258324(param_1,"(anonymous namespace)");
    }
    *param_1 = *param_1 + param_2;
    uVar4 = 1;
  }
  return uVar4;
}

