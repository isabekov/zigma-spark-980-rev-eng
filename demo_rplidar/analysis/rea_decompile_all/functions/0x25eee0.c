// rea decompile_all
// name: FUN_0025eee0
// address: 0x25eee0
// body: available
// range: 0x25eee0-0x25efc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025eee0(char *param_1,char *param_2,uint param_3)

{
  size_t __n;
  char *pcVar1;
  size_t __n_00;
  char *pcVar2;
  
  __n = strlen(param_2);
  if (*param_2 == '=') {
    if (param_3 < __n) {
      memcpy(param_1,param_2 + 1,param_3 - 1);
      param_1[param_3 - 1] = '\0';
      return;
    }
  }
  else {
    if (*param_2 != '@') {
      pcVar1 = strchr(param_2,10);
      param_3 = param_3 - 0xf;
      pcVar2 = param_1 + 9;
      builtin_strncpy(param_1,"[string \"",9);
      if (pcVar1 == (char *)0x0 && __n < param_3) {
        memcpy(pcVar2,param_2,__n);
      }
      else {
        if (pcVar1 != (char *)0x0) {
          __n = (int)pcVar1 - (int)param_2;
        }
        if (__n <= param_3) {
          param_3 = __n;
        }
        memcpy(pcVar2,param_2,param_3);
        __n = param_3 + 3;
        (pcVar2 + param_3)[0] = '.';
        (pcVar2 + param_3)[1] = '.';
        pcVar2[param_3 + 2] = '.';
      }
      pcVar2 = pcVar2 + __n;
      pcVar2[0] = '\"';
      pcVar2[1] = ']';
      pcVar2[2] = '\0';
      return;
    }
    if (param_3 < __n) {
      __n_00 = param_3 - 3;
      pcVar1 = param_1 + 3;
      param_2 = param_2 + (1 - __n_00) + __n;
      param_1[0] = '.';
      param_1[1] = '.';
      param_1[2] = '.';
      goto LAB_00019c50;
    }
  }
  param_2 = param_2 + 1;
  pcVar1 = param_1;
  __n_00 = __n;
LAB_00019c50:
  memcpy(pcVar1,param_2,__n_00);
  return;
}

