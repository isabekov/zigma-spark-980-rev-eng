// rea decompile_all
// name: FUN_0009c14c
// address: 0x9c14c
// body: available
// range: 0x9c14c-0x9c219 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0009c14c(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *__nptr;
  double dVar2;
  float local_1c;
  
  local_1c = param_1;
  if ((char)param_2[1] == '\0') {
    __nptr = getenv(param_3);
    if (__nptr == (char *)0x0) {
      return local_1c;
    }
    dVar2 = strtod(__nptr,(char **)0x0);
    return (float)dVar2;
  }
  if (*(char *)((int)param_2 + 5) == '\0') {
    *(undefined1 *)((int)param_2 + 5) = 1;
    iVar1 = dlopen("./libconfig.so");
    *param_2 = iVar1;
    if (iVar1 == 0) {
      puts("dlopen config failed");
      return local_1c;
    }
    iVar1 = dlsym(iVar1,"factory_config_init");
    param_2[2] = iVar1;
    iVar1 = dlsym(*param_2,"factory_config_get");
    param_2[3] = iVar1;
    iVar1 = dlsym(*param_2,"factory_config_set");
    param_2[4] = iVar1;
    iVar1 = dlsym(*param_2,"factory_config_sync");
    param_2[7] = iVar1;
    iVar1 = dlsym(*param_2,"factory_config_free");
    param_2[8] = iVar1;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])();
    }
  }
  else if (*param_2 == 0) {
    return param_1;
  }
  if (((code *)param_2[3] == (code *)0x0) ||
     (iVar1 = (*(code *)param_2[3])("hoslam",param_3,&local_1c), 0 < iVar1)) {
    return local_1c;
  }
  return param_1;
}

