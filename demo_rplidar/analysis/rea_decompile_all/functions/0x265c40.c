// rea decompile_all
// name: FUN_00265c40
// address: 0x265c40
// body: available
// range: 0x265c40-0x265c95 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x265c8a to 0x2650a4 FUN_002650a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00265c40(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  char *__s2;
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_3 == 0) {
    __s2 = (char *)FUN_00265be8();
  }
  else {
    __s2 = (char *)FUN_00265c10();
  }
  __s1 = (char *)*param_4;
  if (__s1 != (char *)0x0) {
    iVar3 = 0;
    do {
      iVar1 = strcmp(__s1,__s2);
      if (iVar1 == 0) {
        return iVar3;
      }
      param_4 = param_4 + 1;
      __s1 = (char *)*param_4;
      iVar3 = iVar3 + 1;
    } while (__s1 != (char *)0x0);
  }
  uVar2 = FUN_0025a8f8(param_1,"invalid option \'%s\'",__s2);
  iVar3 = FUN_002650a4(param_1,param_2,uVar2);
  return iVar3;
}

