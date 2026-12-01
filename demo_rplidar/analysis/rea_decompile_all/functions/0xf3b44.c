// rea decompile_all
// name: FUN_000f3b44
// address: 0xf3b44
// body: available
// range: 0xf3b44-0xf3c8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_000f3b44(void *param_1,size_t param_2)

{
  tm *__tp;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;
  char *__s;
  bool bVar4;
  time_t tStack_124;
  char acStack_120 [256];
  
  DAT_004c03c0 = DAT_004c03c0 + param_2;
  if (DAT_00470d10 != -1) {
    bVar4 = DAT_004c03c0 == 0x73333333;
    if (DAT_004c03c0 < 0x73333334) {
      bVar4 = DAT_004c03c4 == 0;
    }
    if (bVar4) {
      if (DAT_00470d10 < 1) {
        return param_2;
      }
      sVar2 = DAT_004c03bc;
      if (0x7fff < (int)DAT_004c03bc) {
        FUN_0018ff70(DAT_00470d10,&DAT_004b03bc,0x8000);
        sVar2 = DAT_004c03bc - 0x8000;
        DAT_004c03bc = sVar2;
        memcpy(&DAT_004b03bc,&DAT_004b83bc,sVar2);
      }
      sVar3 = param_2 + sVar2;
      goto joined_r0x000f3c70;
    }
    if (0 < (int)DAT_004c03bc) {
      FUN_0018ff70(DAT_00470d10,&DAT_004b03bc);
    }
    FUN_0018ff84(DAT_00470d10);
  }
  time(&tStack_124);
  __tp = localtime(&tStack_124);
  iVar1 = FUN_000ee2ac(acStack_120,0x100);
  if (iVar1 == 0) {
    sVar2 = 0x100;
    __dest = acStack_120;
  }
  else {
    sVar3 = strlen(acStack_120);
    sVar2 = 0x100 - sVar3;
    __dest = acStack_120 + sVar3;
  }
  sVar3 = strlen(&DAT_004c03c8);
  __s = __dest;
  if (0 < (int)sVar3) {
    __s = __dest + sVar3;
    memcpy(__dest,&DAT_004c03c8,sVar3 + 1);
  }
  strftime(__s,sVar2,"%Y%m%d-%H%M%S.debug",__tp);
  DAT_00470d10 = FUN_0018ff5c(acStack_120,0x241);
  DAT_004c03c4 = 0;
  DAT_004c03bc = 0;
  DAT_004c03c0 = 0;
  if (DAT_00470d10 < 1) {
    DAT_004c03bc = 0;
    DAT_004c03c0 = 0;
    DAT_004c03c4 = 0;
    return param_2;
  }
  sVar2 = 0;
  sVar3 = param_2;
joined_r0x000f3c70:
  if (0x10000 < (int)sVar3) {
    printf("buffer exceed %d\n",sVar3);
    sVar3 = param_2 + DAT_004c03bc;
    sVar2 = DAT_004c03bc;
  }
  memcpy(&DAT_004b03bc + sVar2,param_1,param_2);
  DAT_004c03bc = sVar3;
  return param_2;
}

