
float FUN_0009c14c(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  char *__nptr;
  double dVar2;
  float local_1c;
  
  local_1c = param_1;
  if ((char)param_2[1] == '\0') {
    __nptr = (char *)(getenv(param_3));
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

