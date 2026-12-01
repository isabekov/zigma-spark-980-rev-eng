// rea decompile_all
// name: FUN_003bd4b4
// address: 0x3bd4b4
// body: available
// range: 0x3bd4b4-0x3bd5c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_003bd4b4(int *param_1,undefined4 param_2,undefined *param_3,int param_4,char *param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  
  if (param_5 == (char *)0x0) {
    FUN_003bdd28("#%d  0x%lx in %s\n",*param_1,param_2,&DAT_0041baa0,param_4);
    if (param_4 == 0 && param_3 == (undefined *)0x0) {
      *param_1 = *param_1 + 1;
      return 0;
    }
    puVar4 = &DAT_0041baa0;
    if (param_3 != (undefined *)0x0) {
      puVar4 = param_3;
    }
    FUN_003bdd28("\tat %s:%d\n",puVar4,param_4);
    *param_1 = *param_1 + 1;
  }
  else {
    cVar2 = *param_5;
    pcVar1 = param_5;
    while (cVar2 == '_') {
      pcVar1 = pcVar1 + 1;
      cVar2 = *pcVar1;
    }
    if ((((((cVar2 != 'g') || (pcVar1[1] != 'f')) || (pcVar1[2] != 'o')) ||
         ((pcVar1[3] != 'r' || (pcVar1[4] != 't')))) ||
        ((pcVar1[5] != 'r' || ((pcVar1[6] != 'a' || (pcVar1[7] != 'n')))))) ||
       ((pcVar1[8] != '_' && ((pcVar1[8] != 'i' || (pcVar1[9] != '_')))))) {
      FUN_003bdd28("#%d  0x%lx in %s\n",*param_1,param_2,param_5,param_4);
      if (param_4 != 0 || param_3 != (undefined *)0x0) {
        if (param_3 == (undefined *)0x0) {
          param_3 = &DAT_0041baa0;
        }
        FUN_003bdd28("\tat %s:%d\n",param_3,param_4);
      }
      *param_1 = *param_1 + 1;
      iVar3 = strcmp(param_5,"main");
      if (iVar3 == 0) {
        return 1;
      }
    }
  }
  return 0;
}

