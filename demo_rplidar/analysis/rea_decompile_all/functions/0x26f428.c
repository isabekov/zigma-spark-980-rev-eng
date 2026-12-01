// rea decompile_all
// name: FUN_0026f428
// address: 0x26f428
// body: available
// range: 0x26f428-0x26f547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0026f428(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,
                   undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  FILE *__stream;
  size_t sVar4;
  undefined1 auStack_1038 [4116];
  
  FUN_00265774(param_1,auStack_1038);
  if (*param_4 != '\0') {
    param_2 = FUN_002660f4(param_1,param_2,param_4,param_5);
  }
  while( true ) {
    cVar1 = *param_3;
    pcVar3 = param_3;
    while (cVar1 == ';') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if (cVar1 == '\0') break;
    param_3 = strchr(pcVar3,0x3b);
    if (param_3 == (char *)0x0) {
      sVar4 = strlen(pcVar3);
      param_3 = pcVar3 + sVar4;
      FUN_0025a860(param_1,pcVar3);
      if (param_3 == (char *)0x0) break;
    }
    else {
      FUN_0025a860(param_1,pcVar3,(int)param_3 - (int)pcVar3);
    }
    uVar2 = FUN_0025a6e4(param_1,0xffffffff,0);
    pcVar3 = (char *)FUN_002660f4(param_1,uVar2,"?",param_2);
    FUN_0025a408(param_1,0xfffffffe,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
    __stream = fopen64(pcVar3,"r");
    if (__stream != (FILE *)0x0) {
      fclose(__stream);
      return pcVar3;
    }
    FUN_0025a8f8(param_1,"\n\tno file \'%s\'",pcVar3);
    FUN_0025a408(param_1,0xfffffffe,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
    FUN_00265718(auStack_1038);
  }
  FUN_002656c8(auStack_1038);
  return (char *)0x0;
}

