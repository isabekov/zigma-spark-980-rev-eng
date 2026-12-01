
int * FUN_001fbdf0(int *param_1,int *param_2)

{
  int iVar1;
  int extraout_r0;
  void *__dest;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  void *pvVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = param_2[1] - *param_2;
  iVar1 = cartographer_219c10((uint)(uVar5));
  puVar3 = (undefined1 *)((undefined1 *)*param_1);
  uVar2 = iVar1 + 4;
  uVar4 = param_1[1] - (int)puVar3;
  if (uVar4 < uVar2) {
    FUN_0002fdbc((int *)(param_1),(uint)(uVar2 - uVar4));
    puVar3 = (undefined1 *)((undefined1 *)*param_1);
  }
  else if (uVar2 < uVar4) {
    param_1[1] = (int)(puVar3 + uVar2);
  }
  *puVar3 = (char)uVar5;
  *(char *)(*param_1 + 1) = (char)(uVar5 >> 8);
  *(char *)(*param_1 + 2) = (char)(uVar5 >> 0x10);
  *(char *)(*param_1 + 3) = (char)(uVar5 >> 0x18);
  cartographer_21b3c8();
  pvVar6 = (void *)((void *)*param_1);
  uVar4 = extraout_r0 + 4;
  uVar2 = param_1[1] - (int)pvVar6;
  if (uVar2 < uVar4) {
    FUN_0002fdbc((int *)(param_1),(uint)(uVar4 - uVar2));
    pvVar6 = (void *)((void *)*param_1);
    uVar2 = param_1[1] - (int)pvVar6;
  }
  else if (uVar4 < uVar2) {
    param_1[1] = uVar4 + (int)pvVar6;
    uVar2 = uVar4;
  }
  if (param_1[2] - (int)pvVar6 == uVar2) {
    return (int *)(param_1);
  }
  if (uVar2 == 0) {
    iVar1 = 0;
    __dest = (void *)((void *)0x0);
    pvVar7 = (void *)(pvVar6);
  }
  else {
    __dest = (void *)(operator_new(uVar2));
    pvVar7 = (void *)((void *)*param_1);
    iVar1 = (int)__dest + uVar2;
    if (uVar2 != 0) {
      pvVar6 = (void *)(memmove(__dest,pvVar6,uVar2));
      param_1[2] = iVar1;
      *param_1 = (int)pvVar6;
      param_1[1] = iVar1;
      goto joined_r0x001fbe9e;
    }
  }
  *param_1 = (int)__dest;
  param_1[1] = iVar1;
  param_1[2] = iVar1;
joined_r0x001fbe9e:
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  return (int *)(param_1);
}

