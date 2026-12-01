
undefined4 FUN_0007231c(int *param_1)

{
  void *__dest;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  void *__src;
  uint *puVar7;
  uint uVar8;
  
  iVar5 = (param_1[3] - param_1[1]) + (param_1[2] - *param_1) * 8;
  if ((uint)(((param_1[4] - *param_1) * 8 - param_1[1]) - iVar5) < 0x20) {
    return 0;
  }
  uVar6 = (iVar5 + 0x1fU >> 5) * 4;
  __dest = (void *)(operator_new(uVar6));
  __src = (void *)((void *)*param_1);
  puVar7 = (uint *)((uint *)param_1[2]);
  iVar5 = param_1[3];
  uVar4 = (int)puVar7 - (int)__src;
  if (uVar4 >> 2 != 0) {
    memmove(__dest,__src,uVar4);
  }
  puVar2 = (uint *)((uint *)((int)__dest + uVar4));
  if (iVar5 < 1) {
    uVar4 = 0;
  }
  else {
    uVar1 = 0;
    do {
      uVar8 = 1 << (uVar1 & 0xff);
      uVar4 = uVar1 + 1;
      uVar3 = *puVar2 & ~uVar8;
      if ((uVar8 & *puVar7) != 0) {
        uVar3 = uVar8 | *puVar2;
      }
      if (uVar1 == 0x1f) {
        uVar4 = 0;
        puVar7 = (uint *)(puVar7 + 1);
      }
      *puVar2 = uVar3;
      if (uVar1 == 0x1f) {
        puVar2 = (uint *)(puVar2 + 1);
      }
      iVar5 = iVar5 + -1;
      uVar1 = uVar4;
    } while (iVar5 != 0);
  }
  param_1[2] = (int)puVar2;
  param_1[3] = uVar4;
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  param_1[4] = (int)(uVar6 + (int)__dest);
  *param_1 = (int)__dest;
  param_1[1] = 0;
  return 1;
}

