
void FUN_001a7b20(int *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if (param_2 == 0) {
    return;
  }
  pvVar3 = (void *)((void *)param_1[1]);
  if (param_2 <= (uint)(param_1[2] - (int)pvVar3 >> 2)) {
    memset(pvVar3,0,param_2 * 4);
    param_1[1] = (int)((int)pvVar3 + param_2 * 4);
    return;
  }
  uVar4 = (int)pvVar3 - *param_1 >> 2;
  if (0x3fffffff - uVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar2 = param_2;
  if (param_2 < uVar4) {
    uVar2 = uVar4;
  }
  iVar6 = -4;
  uVar5 = uVar2 + uVar4;
  uVar1 = 0x3fffffff;
  if (uVar5 < 0x40000000 && !CARRY4(uVar2,uVar4)) {
    iVar6 = uVar5 * 4;
    uVar1 = uVar5;
  }
  FUN_001a4478((uint)(uVar1));
  pvVar3 = (void *)((void *)*param_1);
  uVar4 = param_1[1] - (int)pvVar3;
  if (uVar4 >> 2 != 0) {
    memmove(__dest,pvVar3,uVar4);
    pvVar3 = (void *)((void *)*param_1);
  }
  memset((void *)((int)__dest + uVar4),0,param_2 * 4);
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  *param_1 = (int)__dest;
  param_1[2] = iVar6 + (int)__dest;
  param_1[1] = (int)((int)((int)__dest + uVar4) + param_2 * 4);
  return;
}

