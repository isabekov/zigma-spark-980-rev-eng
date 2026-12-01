
void FUN_000a6b5c(int *param_1,void *param_2,uint param_3,byte *param_4)

{
  byte bVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  void *__dest;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  void *__src;
  
  if (param_3 == 0) {
    return;
  }
  pvVar5 = (void *)((void *)param_1[1]);
  if (param_3 <= (uint)(param_1[2] - (int)pvVar5)) {
    uVar8 = (int)pvVar5 - (int)param_2;
    bVar1 = *param_4;
    if (param_3 < uVar8) {
      memmove(pvVar5,(void *)((int)pvVar5 - param_3),param_3);
      sVar2 = (int)((int)pvVar5 - param_3) - (int)param_2;
      param_1[1] = param_1[1] + param_3;
      if (sVar2 != 0) {
        memmove((void *)((int)pvVar5 - sVar2),param_2,sVar2);
      }
      uVar8 = param_3;
    }
    else {
      sVar2 = param_3 - uVar8;
      if (sVar2 != 0) {
        memset(pvVar5,(uint)bVar1,sVar2);
      }
      param_1[1] = (int)((int)pvVar5 + sVar2);
      if (uVar8 == 0) {
        return;
      }
      memmove((void *)((int)pvVar5 + sVar2),param_2,uVar8);
      param_1[1] = param_1[1] + uVar8;
    }
    memset(param_2,(uint)bVar1,uVar8);
    return;
  }
  iVar4 = *param_1;
  uVar8 = (int)pvVar5 - iVar4;
  if (~uVar8 < param_3) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_fill_insert");
  }
  uVar3 = param_3;
  if (param_3 < uVar8) {
    uVar3 = uVar8;
  }
  uVar6 = uVar8 + uVar3;
  if (CARRY4(uVar8,uVar3)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    pvVar5 = (void *)((void *)0x0);
    if (uVar6 == 0) goto LAB_000a6bdc;
  }
  pvVar5 = (void *)(operator_new(uVar6));
  iVar7 = uVar6 + (int)pvVar5;
LAB_000a6bdc:
  memset((void *)((int)pvVar5 + ((int)param_2 - iVar4)),(uint)*param_4,param_3);
  __src = (void *)((void *)*param_1);
  sVar2 = (int)param_2 - (int)__src;
  if (sVar2 != 0) {
    memmove(pvVar5,__src,sVar2);
  }
  __dest = (void *)((void *)(param_3 + sVar2 + (int)pvVar5));
  sVar2 = param_1[1] - (int)param_2;
  if (sVar2 != 0) {
    memmove(__dest,param_2,sVar2);
    __src = (void *)((void *)*param_1);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)pvVar5;
  param_1[1] = (int)__dest + sVar2;
  param_1[2] = iVar7;
  return;
}

