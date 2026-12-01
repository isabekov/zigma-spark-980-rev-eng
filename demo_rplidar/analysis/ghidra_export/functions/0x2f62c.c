
void FUN_0002f62c(int *param_1,uint param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar8;
  uint uVar7;
  int iVar9;
  void *pvVar10;
  
  if (param_2 == 0) {
    return;
  }
  pvVar5 = (void *)((void *)param_1[1]);
  if (param_2 <= (uint)(param_1[2] - (int)pvVar5 >> 3)) {
    param_1[1] = (int)((int)pvVar5 + param_2 * 8);
    return;
  }
  pvVar10 = (void *)((void *)*param_1);
  uVar6 = (int)pvVar5 - (int)pvVar10 >> 3;
  if (0x1fffffff - uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar8 = param_2;
  if (param_2 < uVar6) {
    uVar8 = uVar6;
  }
  uVar7 = uVar8 + uVar6;
  if (uVar7 < 0x20000000 && !CARRY4(uVar8,uVar6)) {
    iVar9 = 0;
    pvVar1 = (void *)((void *)0x0);
    if (uVar7 == 0) goto LAB_0002f696;
    uVar7 = uVar7 * 8;
  }
  else {
    uVar7 = 0xfffffff8;
  }
  pvVar1 = (void *)(operator_new(uVar7));
  pvVar10 = (void *)((void *)*param_1);
  pvVar5 = (void *)((void *)param_1[1]);
  iVar9 = uVar7 + (int)pvVar1;
LAB_0002f696:
  if (pvVar5 == pvVar10) {
    pvVar5 = (void *)(pvVar1);
  }
  else {
    iVar4 = (int)pvVar10 + 8;
    puVar3 = (undefined4 *)((undefined4 *)((int)pvVar1 + 4));
    uVar6 = (int)pvVar5 - iVar4;
    pvVar5 = (void *)(pvVar1);
    do {
      if (pvVar5 != (void *)0x0) {
        uVar2 = *(undefined4 *)(iVar4 + -4);
        puVar3[-1] = *(undefined4 *)(iVar4 + -8);
        *puVar3 = uVar2;
        puVar3[-1] = *(undefined4 *)(iVar4 + -8);
        *(undefined4 *)((int)pvVar5 + 4) = *(undefined4 *)(iVar4 + -4);
      }
      puVar3 = (undefined4 *)(puVar3 + 2);
      pvVar5 = (void *)((void *)((int)pvVar5 + 8));
      iVar4 = iVar4 + 8;
    } while (puVar3 != (undefined4 *)(uVar6 + 0xc + (int)pvVar1));
    pvVar5 = (void *)((void *)((int)pvVar1 + ((uVar6 >> 3) + 1) * 8));
  }
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  *param_1 = (int)pvVar1;
  param_1[1] = (int)((int)pvVar5 + param_2 * 8);
  param_1[2] = iVar9;
  return;
}

