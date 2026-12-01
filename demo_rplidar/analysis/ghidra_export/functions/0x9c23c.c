
int FUN_0009c23c(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  uint in_fpscr;
  float local_1c [2];
  
  if ((char)param_1[1] == '\0') {
    __nptr = (char *)(getenv(param_2));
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
      local_1c[0] = BITCAST(float, VCVT_S32_TO_F32(param_3,(byte)(in_fpscr >> 0x16) & 3));
      iVar1 = (*(code *)param_1[3])("hoslam",param_2,local_1c,4);
      if (0 < iVar1) {
        return (int)local_1c[0];
      }
    }
  }
  return param_3;
}

