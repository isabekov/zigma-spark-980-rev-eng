
int * FUN_001086c4(int *param_1,int *param_2)

{
  void *pvVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint __n;
  void *__src;
  
  if (param_2 != param_1) {
    iVar4 = param_2[1];
    __src = (void *)((void *)*param_2);
    pvVar1 = (void *)((void *)*param_1);
    __n = iVar4 - (int)__src;
    if ((uint)(param_1[2] - (int)pvVar1) < __n) {
      pvVar5 = (void *)(operator_new(__n));
      if (__n == 0) {
        pvVar1 = (void *)((void *)*param_1);
      }
      else {
        memmove(pvVar5,__src,__n);
        pvVar1 = (void *)((void *)*param_1);
      }
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pvVar1 = (void *)((void *)((int)pvVar5 + __n));
      *param_1 = (int)pvVar5;
      param_1[2] = (int)pvVar1;
    }
    else {
      pvVar5 = (void *)((void *)param_1[1]);
      sVar2 = (int)pvVar5 - (int)pvVar1;
      if (sVar2 < __n) {
        iVar3 = 0;
        if (sVar2 != 0) {
          memmove(pvVar1,__src,sVar2);
          pvVar1 = (void *)((void *)*param_1);
          pvVar5 = (void *)((void *)param_1[1]);
          __src = (void *)((void *)*param_2);
          iVar4 = param_2[1];
          iVar3 = (int)pvVar5 - (int)pvVar1;
        }
        sVar2 = iVar4 - (iVar3 + (int)__src);
        if (sVar2 == 0) {
          pvVar1 = (void *)((void *)((int)pvVar1 + __n));
        }
        else {
          memmove(pvVar5,(void *)(iVar3 + (int)__src),sVar2);
          pvVar1 = (void *)((void *)(*param_1 + __n));
        }
      }
      else if (__n != 0) {
        memmove(pvVar1,__src,__n);
        pvVar1 = (void *)((void *)(*param_1 + __n));
      }
    }
    param_1[1] = (int)pvVar1;
  }
  return (int *)(param_1);
}

