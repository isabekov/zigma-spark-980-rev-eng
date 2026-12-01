// rea decompile_all
// name: FUN_003ae464
// address: 0x3ae464
// body: available
// range: 0x3ae464-0x3ae4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ae464(undefined4 *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  char *__s;
  
  if ((void *)param_1[0x14] != (void *)0x0) {
    if (param_1[0x13] != -4) {
      free((void *)param_1[0x14]);
    }
    param_1[0x14] = 0;
  }
  param_1[0x13] = param_2;
  if (param_2 != 0 && param_2 != -5) {
    *param_1 = 0;
  }
  if (param_2 != -4 && param_3 != (char *)0x0) {
    __s = (char *)param_1[5];
    sVar1 = strlen(__s);
    sVar2 = strlen(param_3);
    param0 = malloc(sVar2 + sVar1 + 3);
    param_1[0x14] = param0;
    if (param0 == (char *)0x0) {
      param_1[0x13] = 0xfffffffc;
      return;
    }
    sVar1 = strlen(__s);
    sVar2 = strlen(param_3);
    snprintf(param0,sVar1 + sVar2 + 3,"%s%s%s",__s,": ",param_3);
  }
  return;
}

