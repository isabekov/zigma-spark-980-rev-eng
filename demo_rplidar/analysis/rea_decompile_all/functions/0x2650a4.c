// rea decompile_all
// name: FUN_002650a4
// address: 0x2650a4
// body: available
// range: 0x2650a4-0x265133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002650a4(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_7c [4];
  char *local_78;
  char *local_74;
  
  iVar1 = FUN_0025b8b4(param_1,0,auStack_7c);
  if (iVar1 == 0) {
    FUN_0026506c(param_1,"bad argument #%d (%s)",param_2,param_3);
    return;
  }
  FUN_0025b9ac(param_1,"n",auStack_7c);
  iVar1 = strcmp(local_74,"method");
  if ((iVar1 == 0) && (param_2 = param_2 + -1, param_2 == 0)) {
    FUN_0026506c(param_1,"calling \'%s\' on bad self (%s)",local_78,param_3);
  }
  else {
    if (local_78 == (char *)0x0) {
      iVar1 = FUN_00264e28(param_1,auStack_7c);
      if (iVar1 == 0) {
        local_78 = "?";
      }
      else {
        local_78 = (char *)FUN_0025a6e4(param_1,0xffffffff,0);
      }
    }
    FUN_0026506c(param_1,"bad argument #%d to \'%s\' (%s)",param_2,local_78,param_3);
  }
  return;
}

