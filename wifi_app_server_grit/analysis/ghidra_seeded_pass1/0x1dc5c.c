
undefined4 cJSON_AddStringToObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = cJSON_CreateString(param_3);
  iVar2 = FUN_0001d318(param_1,param_2,uVar1,0);
  if (iVar2 == 0) {
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}

