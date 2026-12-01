// rea decompile_all
// name: FUN_0024e5a6
// address: 0x24e5a6
// body: available
// range: 0x24e5a6-0x24e635 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e5a6(undefined4 param_1,void *param_2,size_t param_3)

{
  FILE *__stream;
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_002535d4();
  if ((*pcVar1 == '\0') || (DAT_004d6b8c == '\0')) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0024e3a4(param_1);
  }
  __stream = stderr;
  if (iVar2 == 0) {
    fwrite(param_2,param_3,1,stderr);
  }
  else {
    uVar3 = FUN_0024e3f0(iVar2);
    fprintf(__stream,"\x1b[0;3%sm",uVar3);
    fwrite(param_2,param_3,1,stderr);
    fwrite(&DAT_003ebf94,1,3,stderr);
  }
  return;
}

