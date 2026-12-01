// rea decompile_all
// name: FUN_0026514c
// address: 0x26514c
// body: available
// range: 0x26514c-0x2651a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026514c(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  
  pcVar1 = (code *)FUN_0025b238(param_1,&local_1c);
  piVar2 = (int *)FUN_0025a7a0(param_1,param_2);
  iVar3 = (*pcVar1)(local_1c,*piVar2,piVar2[1],param_3);
  if (param_3 != 0 && iVar3 == 0) {
    FUN_0026514c(param_1,param_2,0);
    FUN_0026506c(param_1,"not enough memory for buffer allocation");
  }
  *piVar2 = iVar3;
  piVar2[1] = param_3;
  return iVar3;
}

