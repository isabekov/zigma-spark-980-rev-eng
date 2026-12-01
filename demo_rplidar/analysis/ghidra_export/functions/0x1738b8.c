
int * FUN_001738b8(int *param_1,void *param_2,int param_3,int param_4,int *param_5,int param_6,
                  int param_7,undefined4 param_8,int param_9,int *param_10)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  
  iVar3 = param_4 - (int)param_2;
  iVar5 = (param_6 - param_7 >> 4) + ((param_9 - (int)param_5 >> 2) + -1) * 0x20 + (iVar3 >> 4);
  if (iVar5 < 1) {
    __dest = (void *)((void *)*param_10);
    iVar3 = param_10[1];
    iVar1 = param_10[2];
  }
  else {
    __dest = (void *)((void *)*param_10);
    iVar1 = param_10[2];
    while( true ) {
      iVar1 = iVar1 - (int)__dest >> 4;
      iVar4 = iVar3 >> 4;
      if (iVar1 <= iVar3 >> 4) {
        iVar4 = iVar1;
      }
      if (iVar5 <= iVar4) {
        iVar4 = iVar5;
      }
      __n = iVar4 * 0x10;
      if (__n != 0) {
        memmove(__dest,param_2,__n);
        __dest = (void *)((void *)*param_10);
      }
      uVar2 = iVar4 + ((int)param_2 - param_3 >> 4);
      if (uVar2 < 0x20) {
        param_2 = (void *)((void *)((int)param_2 + __n));
      }
      else {
        if ((int)uVar2 < 1) {
          uVar6 = ~(~uVar2 >> 5);
        }
        else {
          uVar6 = (int)uVar2 >> 5;
        }
        param_5 = (int *)(param_5 + uVar6);
        param_3 = *param_5;
        param_4 = param_3 + 0x200;
        param_2 = (void *)((void *)(param_3 + (uVar2 + uVar6 * -0x20) * 0x10));
      }
      iVar3 = param_10[1];
      uVar2 = iVar4 + ((int)__dest - iVar3 >> 4);
      if (uVar2 < 0x20) {
        __dest = (void *)((void *)((int)__dest + __n));
        iVar1 = param_10[2];
        *param_10 = (int)__dest;
      }
      else {
        if ((int)uVar2 < 1) {
          uVar6 = ~(~uVar2 >> 5);
        }
        else {
          uVar6 = (int)uVar2 >> 5;
        }
        iVar3 = *(int *)(param_10[3] + uVar6 * 4);
        iVar1 = iVar3 + 0x200;
        param_10[1] = iVar3;
        __dest = (void *)((void *)(iVar3 + (uVar2 + uVar6 * -0x20) * 0x10));
        param_10[3] = param_10[3] + uVar6 * 4;
        param_10[2] = iVar1;
        *param_10 = (int)__dest;
      }
      iVar5 = iVar5 - iVar4;
      if (iVar5 < 1) break;
      iVar3 = param_4 - (int)param_2;
    }
  }
  iVar5 = param_10[3];
  *param_1 = (int)__dest;
  param_1[1] = iVar3;
  param_1[2] = iVar1;
  param_1[3] = iVar5;
  return (int *)(param_1);
}

