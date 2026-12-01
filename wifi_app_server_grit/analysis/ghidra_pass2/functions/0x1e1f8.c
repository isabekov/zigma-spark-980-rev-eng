
undefined4 FUN_0001e1f8(cJSON *param_1,int param_2,cJSON *param_3,undefined4 param_4)

{
  char *pcVar1;
  cJSON *item;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_3 == (cJSON *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = param_4;
  if ((-1 < param_3->type << 0x16) && (param_3->string != (char *)0x0)) {
    cJSON_free(param_3->string);
  }
  pcVar1 = (char *)FUN_0001d2ec(param_2);
  param_3->string = pcVar1;
  uVar2 = param_3->type & 0xfffffdff;
  param_3->type = uVar2;
  item = (cJSON *)FUN_0001ce84(param_1,param_2,param_4,uVar2,uVar3);
  cJSON_ReplaceItemViaPointer(param_1,item,param_3);
  return 1;
}

