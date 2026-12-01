
void FUN_001c588c(int *param_1,undefined4 param_2,undefined4 *param_3,uint param_4,
                 undefined4 *param_5)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__dest_00;
  undefined4 uVar5;
  uint uVar7;
  uint uVar6;
  undefined4 uVar8;
  undefined4 *puVar9;
  size_t __n;
  void *__src;
  
  if (param_4 == 0) {
    return;
  }
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  if (param_4 <= (uint)(param_1[2] - (int)puVar9 >> 3)) {
    __n = (int)puVar9 - (int)param_3;
    uVar5 = *param_5;
    uVar8 = param_5[1];
    uVar2 = (int)__n >> 3;
    if (param_4 < uVar2) {
      puVar3 = (undefined4 *)(puVar9);
      if (param_4 * 8 != 0) {
        memmove(puVar9,puVar9 + param_4 * -2,param_4 * 8);
        puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      uVar2 = (int)(puVar9 + param_4 * -2) - (int)param_3;
      param_1[1] = (int)(puVar3 + param_4 * 2);
      if (uVar2 >> 3 != 0) {
        memmove((void *)((int)puVar9 - uVar2),param_3,uVar2);
      }
      if (param_3 + param_4 * 2 != param_3) {
        puVar9 = (undefined4 *)(param_3);
        do {
          puVar3 = (undefined4 *)(puVar9 + 2);
          *puVar9 = uVar5;
          puVar9[1] = uVar8;
          puVar9 = (undefined4 *)(puVar3);
        } while (param_3 + param_4 * 2 != puVar3);
      }
    }
    else {
      iVar4 = param_4 - uVar2;
      if (iVar4 == 0) {
        puVar3 = (undefined4 *)(puVar9);
      }
      else {
        iVar1 = iVar4;
        puVar3 = (undefined4 *)(puVar9);
        do {
          iVar1 = iVar1 + -1;
          *puVar3 = uVar5;
          puVar3[1] = uVar8;
          puVar3 = (undefined4 *)(puVar3 + 2);
        } while (iVar1 != 0);
        puVar3 = (undefined4 *)(puVar9 + iVar4 * 2);
      }
      param_1[1] = (int)puVar3;
      if (uVar2 != 0) {
        memmove(puVar3,param_3,__n);
        puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
      }
      param_1[1] = (int)puVar3 + __n;
      if (puVar9 != param_3) {
        do {
          puVar3 = (undefined4 *)(param_3 + 2);
          *param_3 = uVar5;
          param_3[1] = uVar8;
          param_3 = (undefined4 *)(puVar3);
        } while (puVar9 != puVar3);
        return;
      }
    }
    return;
  }
  __src = (void *)((void *)*param_1);
  uVar2 = (int)puVar9 - (int)__src >> 3;
  if (0x1fffffff - uVar2 < param_4) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_fill_insert");
  }
  uVar7 = param_4;
  if (param_4 < uVar2) {
    uVar7 = uVar2;
  }
  uVar6 = uVar7 + uVar2;
  if (uVar6 < 0x20000000 && !CARRY4(uVar7,uVar2)) {
    uVar2 = (int)param_3 - (int)__src;
    if (uVar6 == 0) {
      iVar4 = 0;
      __dest = (void *)((void *)0x0);
      uVar7 = uVar2;
      goto LAB_001c597a;
    }
    uVar6 = uVar6 * 8;
  }
  else {
    uVar2 = (int)param_3 - (int)__src;
    uVar6 = 0xfffffff8;
  }
  __dest = (void *)(operator_new(uVar6));
  __src = (void *)((void *)*param_1);
  puVar9 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = uVar6 + (int)__dest;
  uVar7 = (int)param_3 - (int)__src;
LAB_001c597a:
  uVar5 = *param_5;
  uVar8 = param_5[1];
  uVar6 = param_4;
  puVar3 = (undefined4 *)((undefined4 *)(uVar2 + (int)__dest));
  do {
    uVar6 = uVar6 - 1;
    *puVar3 = uVar5;
    puVar3[1] = uVar8;
    puVar3 = (undefined4 *)(puVar3 + 2);
  } while (uVar6 != 0);
  if (uVar7 >> 3 != 0) {
    memmove(__dest,__src,uVar7);
  }
  uVar2 = (int)puVar9 - (int)param_3;
  __dest_00 = (void *)((void *)(uVar7 + param_4 * 8 + (int)__dest));
  if (uVar2 >> 3 != 0) {
    memcpy(__dest_00,param_3,uVar2);
  }
  if (__src != (void *)0x0) {
    operator_delete(__src);
  }
  *param_1 = (int)__dest;
  param_1[1] = (int)__dest_00 + uVar2;
  param_1[2] = iVar4;
  return;
}

