
void FUN_001a02a4(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint uVar11;
  uint uVar10;
  undefined2 *puVar12;
  uint uVar13;
  int local_34;
  
  if (param_2 == 0) {
    return;
  }
  puVar12 = (undefined2 *)((undefined2 *)param_1[1]);
  if (param_2 <= (uint)((param_1[2] - (int)puVar12 >> 2) * -0x49249249)) {
    puVar5 = (undefined2 *)(puVar12);
    uVar13 = param_2;
    do {
      if (puVar5 != (undefined2 *)0x0) {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
           (iVar4 = __cxa_guard_acquire(&DAT_004a590c), iVar4 != 0)) {
          DAT_004a5910 = 0x3f800000;
          DAT_004a5914 = DAT_00474eb4;
          DAT_004a5918 = DAT_00474eb8;
          DAT_004a591c = 0x3f800000;
          __cxa_guard_release(&DAT_004a590c);
        }
        *(undefined4 *)(puVar5 + 6) = DAT_004a5910;
        *(undefined4 *)(puVar5 + 8) = DAT_004a5914;
        *(undefined4 *)(puVar5 + 10) = DAT_004a5918;
        *(undefined4 *)(puVar5 + 0xc) = DAT_004a591c;
      }
      uVar13 = uVar13 - 1;
      puVar5 = (undefined2 *)(puVar5 + 0xe);
    } while (uVar13 != 0);
    param_1[1] = puVar12 + param_2 * 0xe;
    return;
  }
  puVar5 = (undefined2 *)((undefined2 *)*param_1);
  iVar4 = (int)puVar12 - (int)puVar5 >> 2;
  uVar13 = iVar4 * -0x49249249;
  if (iVar4 * 0x49249249 + 0x9249249U < param_2) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_default_append");
  }
  uVar11 = param_2;
  if (param_2 < uVar13) {
    uVar11 = uVar13;
  }
  uVar10 = uVar13 + uVar11;
  if (uVar10 < 0x924924a && !CARRY4(uVar13,uVar11)) {
    if (uVar10 == 0) {
      puVar6 = (undefined2 *)((undefined2 *)0x0);
      local_34 = 0;
      goto LAB_001a03a0;
    }
    uVar10 = uVar10 * 0x1c;
  }
  else {
    uVar10 = 0xfffffffc;
  }
  puVar6 = (undefined2 *)(operator_new(uVar10));
  local_34 = (int)puVar6 + uVar10;
  puVar5 = (undefined2 *)((undefined2 *)*param_1);
  puVar12 = (undefined2 *)((undefined2 *)param_1[1]);
LAB_001a03a0:
  if (puVar5 == puVar12) {
    puVar12 = (undefined2 *)(puVar6);
  }
  else {
    puVar8 = (undefined2 *)(puVar6);
    puVar9 = (undefined2 *)(puVar5);
    do {
      if (puVar8 != (undefined2 *)0x0) {
        uVar7 = *(undefined4 *)(puVar9 + 2);
        *puVar8 = *puVar9;
        uVar1 = puVar9[1];
        *(undefined4 *)(puVar8 + 2) = uVar7;
        uVar7 = *(undefined4 *)(puVar9 + 4);
        puVar8[1] = uVar1;
        *(undefined4 *)(puVar8 + 4) = uVar7;
        *(undefined4 *)(puVar8 + 6) = *(undefined4 *)(puVar9 + 6);
        *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(puVar9 + 8);
        *(undefined4 *)(puVar8 + 10) = *(undefined4 *)(puVar9 + 10);
        *(undefined4 *)(puVar8 + 0xc) = *(undefined4 *)(puVar9 + 0xc);
      }
      puVar9 = (undefined2 *)(puVar9 + 0xe);
      puVar8 = (undefined2 *)(puVar8 + 0xe);
    } while (puVar9 != puVar12);
    puVar12 = (undefined2 *)(puVar6 + ((((uint)((int)puVar9 - (int)(puVar5 + 0xe)) >> 2) * 0x36db6db7 & 0x3fffffff)
                       + 1) * 0xe);
  }
  uVar13 = param_2;
  puVar5 = (undefined2 *)(puVar12);
  do {
    if (puVar5 != (undefined2 *)0x0) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_004a590c << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&DAT_004a590c), iVar4 != 0)) {
        DAT_004a5910 = 0x3f800000;
        DAT_004a5914 = DAT_00474eb4;
        DAT_004a5918 = DAT_00474eb8;
        DAT_004a591c = 0x3f800000;
        __cxa_guard_release(&DAT_004a590c);
      }
      uVar3 = DAT_004a591c;
      uVar2 = DAT_004a5918;
      uVar7 = DAT_004a5914;
      *(undefined4 *)(puVar5 + 6) = DAT_004a5910;
      *(undefined4 *)(puVar5 + 8) = uVar7;
      *(undefined4 *)(puVar5 + 10) = uVar2;
      *(undefined4 *)(puVar5 + 0xc) = uVar3;
    }
    uVar13 = uVar13 - 1;
    puVar5 = (undefined2 *)(puVar5 + 0xe);
  } while (uVar13 != 0);
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = puVar6;
  param_1[1] = puVar12 + param_2 * 0xe;
  param_1[2] = local_34;
  return;
}

