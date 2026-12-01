
void FUN_00146424(int *param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  void *__src;
  void *pvVar5;
  void *__dest;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  
  pvVar8 = (void *)((void *)*param_1);
  pvVar9 = (void *)((void *)param_1[1]);
  iVar1 = (int)pvVar9 - (int)pvVar8;
  iVar3 = iVar1 >> 3;
  uVar6 = iVar3 * -0x11111111;
  if (uVar6 == 0) {
    uVar6 = 0x78;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x2222222 < (uint)(iVar3 * -0x22222222))) {
    uVar6 = 0xfffffff0;
  }
  else {
    iVar4 = 0x78;
    iVar7 = 0;
    pvVar2 = (void *)((void *)0x0);
    if (iVar3 * -0x22222222 == 0) goto LAB_00146478;
    uVar6 = iVar3 << 4;
  }
  pvVar2 = (void *)(operator_new(uVar6));
  pvVar9 = (void *)((void *)param_1[1]);
  pvVar8 = (void *)((void *)*param_1);
  iVar7 = uVar6 + (int)pvVar2;
  iVar4 = (int)pvVar2 + 0x78;
  iVar1 = (int)pvVar9 - (int)pvVar8;
LAB_00146478:
  if ((void *)((int)pvVar2 + iVar1) != (void *)0x0) {
    memcpy((void *)((int)pvVar2 + iVar1),param_2,0x78);
  }
  if (pvVar8 != pvVar9) {
    __src = (void *)(pvVar8);
    __dest = (void *)(pvVar2);
    do {
      pvVar5 = (void *)((void *)((int)__src + 0x78));
      if (__dest != (void *)0x0) {
        memcpy(__dest,__src,0x78);
      }
      __dest = (void *)((void *)((int)__dest + 0x78));
      __src = (void *)(pvVar5);
    } while (pvVar5 != pvVar9);
    iVar4 = (int)pvVar2 +
            ((((uint)((int)pvVar5 - ((int)pvVar8 + 0x78)) >> 3) * 0xeeeeeef & 0x1fffffff) + 1) *
            0x78 + 0x78;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  *param_1 = (int)pvVar2;
  param_1[1] = iVar4;
  param_1[2] = iVar7;
  return;
}

