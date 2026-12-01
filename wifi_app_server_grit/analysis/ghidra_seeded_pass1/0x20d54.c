
undefined4 FUN_00020d54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *__s1;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = cJSON_GetObjectItem(param_1,"FactoryTestMode",param_3,param_4,param_4);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0xc) - 1U < 2)) &&
     (iVar3 = *(int *)(iVar1 + 0x14), sys_log(1,"%s: %d",*(undefined4 *)(iVar1 + 0x20),iVar3),
     iVar3 != 0)) {
    inform_grit_factory_mode(1);
  }
  iVar1 = cJSON_GetObjectItem(param_1,"FactoryTestResult");
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == 0x10)) {
    __s1 = *(char **)(iVar1 + 0x10);
    sys_log(1,"%s: %s",*(undefined4 *)(iVar1 + 0x20),__s1);
    iVar1 = strcmp(__s1,"successed");
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = strcmp(__s1,"failed");
      if (iVar1 != 0) {
        return 0;
      }
      uVar2 = 3;
    }
    inform_grit_factory_mode(uVar2);
  }
  return 0;
}

