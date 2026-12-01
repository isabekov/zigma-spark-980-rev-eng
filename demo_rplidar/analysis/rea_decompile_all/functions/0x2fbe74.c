// rea decompile_all
// name: FUN_002fbe74
// address: 0x2fbe74
// body: available
// range: 0x2fbe74-0x2fbfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_002fbe74(int param_1,char *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  uVar3 = (uint)*param_2;
  do {
    while( true ) {
      while (uVar3 == 0x20) {
        pcVar4 = param_2 + 1;
        param_2 = param_2 + 1;
        uVar3 = (uint)*pcVar4;
      }
      if (uVar3 == 0x23) {
        uVar3 = 0;
        *param_2 = '\0';
      }
      if (0x1f < (uVar3 & 0xff)) {
        if ((int)param_2 - *(int *)(param_1 + 0x4c) < param_3) {
          FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                       "icvYMLSkipSpaces","Incorrect indentation",0x3e4);
          return param_2;
        }
        return param_2;
      }
      if (uVar3 == 0xd || (uVar3 == 0 || uVar3 == 10)) break;
      if (uVar3 == 9) {
        pcVar4 = "Tabs are prohibited in YAML!";
      }
      else {
        pcVar4 = "Invalid character";
      }
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                   "icvYMLSkipSpaces",pcVar4,0x3fe);
      uVar3 = (uint)*param_2;
    }
    param_2 = (char *)FUN_002fa6ac(param_1,*(int *)(param_1 + 0x4c),
                                   *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c));
    if (param_2 == (char *)0x0) {
      builtin_strncpy(*(char **)(param_1 + 0x4c),"...",4);
      *(undefined4 *)(param_1 + 0x5c) = 1;
      return *(char **)(param_1 + 0x4c);
    }
    sVar1 = strlen(param_2);
    if (param_2[sVar1 - 1] != '\n' && param_2[sVar1 - 1] != '\r') {
      if (*(int *)(param_1 + 0x100) == 0) {
        if (*(FILE **)(param_1 + 0x40) != (FILE *)0x0) {
          iVar2 = feof(*(FILE **)(param_1 + 0x40));
          goto LAB_002fbf2c;
        }
        if (*(int *)(param_1 + 0x44) != 0) {
          iVar2 = FUN_003ae408();
          goto LAB_002fbf2c;
        }
      }
      else {
        if (*(uint *)(param_1 + 0x108) < *(uint *)(param_1 + 0x104)) {
          iVar2 = 0;
        }
        else {
          iVar2 = 1;
        }
LAB_002fbf2c:
        if (iVar2 != 0) goto LAB_002fbf0a;
      }
      FUN_002f8408(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x58),
                   "icvYMLSkipSpaces","Too long string or a last string w/o newline",0x3f8);
    }
LAB_002fbf0a:
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    uVar3 = (uint)*param_2;
  } while( true );
}

