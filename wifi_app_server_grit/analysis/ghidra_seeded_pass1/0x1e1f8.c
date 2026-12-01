
undefined4 FUN_0001e1f8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = param_4;
  if ((-1 < *(int *)(param_3 + 0xc) << 0x16) && (*(void **)(param_3 + 0x20) != (void *)0x0)) {
    cJSON_free(*(void **)(param_3 + 0x20));
  }
  uVar1 = FUN_0001d2ec(param_2);
  *(undefined4 *)(param_3 + 0x20) = uVar1;
  uVar3 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
  *(uint *)(param_3 + 0xc) = uVar3;
  uVar2 = FUN_0001ce84(param_1,param_2,param_4,uVar3,uVar2);
  cJSON_ReplaceItemViaPointer(param_1,uVar2,param_3);
  return 1;
}

