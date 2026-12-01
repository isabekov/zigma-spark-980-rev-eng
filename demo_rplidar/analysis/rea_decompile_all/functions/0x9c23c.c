// rea decompile_all
// name: FUN_0009c23c
// address: 0x9c23c
// body: available
// range: 0x9c23c-0x9c2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0009c23c(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint in_fpscr;
  float local_1c [2];
  
  if ((char)param_1[1] == '\0') {
    __nptr = getenv(param_2);
    if (__nptr != (char *)0x0) {
      lVar2 = strtol(__nptr,(char **)0x0,10);
      return lVar2;
    }
  }
  else {
    if (*(char *)((int)param_1 + 5) == '\0') {
      *(undefined1 *)((int)param_1 + 5) = 1;
      iVar1 = dlopen("./libconfig.so");
      *param_1 = iVar1;
      if (iVar1 == 0) {
        puts("dlopen config failed");
        return param_3;
      }
      iVar1 = dlsym(iVar1,"factory_config_init");
      param_1[2] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_get");
      param_1[3] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_set");
      param_1[4] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_sync");
      param_1[7] = iVar1;
      iVar1 = dlsym(*param_1,"factory_config_free");
      param_1[8] = iVar1;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])();
      }
    }
    else if (*param_1 == 0) {
      return param_3;
    }
    if ((code *)param_1[3] != (code *)0x0) {
      local_1c[0] = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (*(code *)param_1[3])("hoslam",param_2,local_1c,4);
      if (0 < iVar1) {
        return (int)local_1c[0];
      }
    }
  }
  return param_3;
}

