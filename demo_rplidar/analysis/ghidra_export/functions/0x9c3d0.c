
void FUN_0009c3d0(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  float local_14;
  
  local_14 = param_1;
  if ((char)param_2[1] == '\0') {
    FUN_0009c33c(param_1,(undefined4)(param_2),(char *)(param_3));
    system("sync");
    return;
  }
  if (*(char *)((int)param_2 + 5) == '\0') {
    *(undefined1 *)((int)param_2 + 5) = 1;
    iVar1 = dlopen("./libconfig.so");
    *param_2 = iVar1;
    if (iVar1 == 0) {
      puts("dlopen config failed");
      return;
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
    return;
  }
  if ((code *)param_2[4] != (code *)0x0) {
    (*(code *)param_2[4])("hoslam",param_3,&local_14);
    if ((code *)param_2[7] != (code *)0x0) {
      (*(code *)param_2[7])();
      return;
    }
  }
  return;
}

