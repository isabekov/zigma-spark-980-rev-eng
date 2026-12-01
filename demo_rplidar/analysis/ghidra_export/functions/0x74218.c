
void FUN_00074218(int *param_1,uint *param_2,uint param_3,int param_4)

{
  void *__dest;
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  uint local_38;
  
  puVar8 = (uint *)((uint *)param_1[2]);
  if (puVar8 == (uint *)param_1[4]) {
    uVar4 = (param_1[3] - param_1[1]) + ((int)puVar8 - *param_1) * 8;
    if (uVar4 == 0x7fffffe0) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("vector<bool>::_M_insert_aux");
    }
    if (uVar4 == 0) {
      local_38 = 4;
    }
    else {
      uVar5 = uVar4 * 2;
      if (CARRY4(uVar4,uVar4)) {
        local_38 = 0xffffffc;
      }
      else {
        if (0x7fffffdf < uVar5) {
          uVar5 = 0x7fffffe0;
        }
        local_38 = (uVar5 + 0x1f >> 5) << 2;
      }
    }
    __dest = (void *)(operator_new(local_38));
    uVar4 = (int)param_2 - *param_1;
    if (uVar4 >> 2 != 0) {
      memmove(__dest,(void *)*param_1,uVar4);
    }
    puVar8 = (uint *)((uint *)(uVar4 + (int)__dest));
    if ((int)param_3 < 1) {
      uVar4 = 1;
      puVar1 = (uint *)((uint *)0x1);
      puVar2 = (uint *)(puVar8);
    }
    else {
      uVar5 = 0;
      uVar9 = param_3;
      puVar2 = (uint *)(param_2);
      do {
        uVar4 = 1 << (uVar5 & 0xff);
        uVar3 = uVar5 + 1;
        uVar6 = *puVar8 & ~uVar4;
        if ((uVar4 & *puVar2) != 0) {
          uVar6 = uVar4 | *puVar8;
        }
        puVar1 = (uint *)((uint *)(uVar5 + 2));
        if (uVar5 == 0x1f) {
          puVar1 = (uint *)(puVar2 + 1);
          puVar2 = (uint *)(puVar2 + 1);
        }
        uVar4 = 1 << (uVar3 & 0xff);
        *puVar8 = uVar6;
        if (uVar5 == 0x1f) {
          puVar1 = (uint *)((uint *)0x1);
          uVar4 = 1;
          uVar3 = 0;
          puVar8 = (uint *)(puVar8 + 1);
        }
        uVar9 = uVar9 - 1;
        uVar5 = uVar3;
      } while (uVar9 != 0);
      puVar2 = (uint *)(puVar8);
      if (uVar3 == 0x1f) {
        puVar1 = (uint *)((uint *)0x0);
        puVar8 = (uint *)(puVar8 + 1);
      }
      else {
      }
    }
    if (param_4 == 0) {
      uVar4 = *puVar2 & ~uVar4;
    }
    else {
      uVar4 = uVar4 | *puVar2;
    }
    *puVar2 = uVar4;
    iVar10 = (param_1[3] - param_3) + (param_1[2] - (int)param_2) * 8;
    if (0 < iVar10) {
      puVar2 = (uint *)(puVar1);
      do {
        uVar9 = 1 << ((uint)puVar2 & 0xff);
        uVar5 = param_3 + 1;
        uVar4 = *puVar8 & ~uVar9;
        if ((1 << (param_3 & 0xff) & *param_2) != 0) {
          uVar4 = uVar9 | *puVar8;
        }
        puVar1 = (uint *)((uint *)((int)puVar2 + 1));
        if (param_3 == 0x1f) {
          uVar5 = 0;
          param_2 = (uint *)(param_2 + 1);
        }
        if (puVar2 == (uint *)0x1f) {
          puVar1 = (uint *)((uint *)0x0);
        }
        *puVar8 = uVar4;
        if (puVar2 == (uint *)0x1f) {
          puVar8 = (uint *)(puVar8 + 1);
        }
        iVar10 = iVar10 + -1;
        puVar2 = (uint *)(puVar1);
        param_3 = uVar5;
      } while (iVar10 != 0);
    }
    param_1[2] = (int)puVar8;
    param_1[3] = (int)puVar1;
    FUN_00035f88((undefined4 *)(param_1));
    *param_1 = (int)__dest;
    param_1[4] = local_38 + (int)__dest;
    param_1[1] = 0;
  }
  else {
    uVar9 = param_1[3];
    uVar4 = uVar9 + 1;
    uVar5 = uVar9 + 0x20;
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
    uVar6 = uVar4 & 0x1f;
    if (-1 < (int)-uVar4) {
      uVar6 = -(-uVar4 & 0x1f);
    }
    bVar12 = (int)uVar6 < 0;
    if (bVar12) {
      uVar6 = uVar6 + 0x20;
    }
    puVar1 = (uint *)(puVar8 + ((int)uVar5 >> 5));
    iVar10 = (uVar9 - param_3) + ((int)puVar8 - (int)param_2) * 8;
    if (bVar12) {
      puVar1 = (uint *)(puVar1 + -1);
    }
    uVar5 = uVar9;
    puVar2 = (uint *)(puVar8);
    if (0 < iVar10) {
      do {
        bVar12 = uVar6 == 0;
        uVar6 = uVar6 - 1;
        uVar3 = 1 << (uVar6 & 0xff);
        if (bVar12) {
          uVar3 = 0x80000000;
          uVar6 = 0x1f;
          puVar1 = (uint *)(puVar1 + -1);
        }
        uVar7 = uVar5 - 1;
        if (uVar5 == 0) {
          puVar2 = (uint *)(puVar2 + -1);
        }
        uVar11 = 1 << (uVar7 & 0xff);
        if (uVar5 == 0) {
          uVar11 = 0x80000000;
          uVar7 = 0x1f;
        }
        uVar5 = *puVar1 & ~uVar3;
        if ((uVar11 & *puVar2) != 0) {
          uVar5 = uVar3 | *puVar1;
        }
        iVar10 = iVar10 + -1;
        *puVar1 = uVar5;
        uVar5 = uVar7;
      } while (iVar10 != 0);
    }
    uVar5 = 1 << (param_3 & 0xff);
    if (param_4 == 0) {
      uVar5 = *param_2 & ~uVar5;
    }
    else {
      uVar5 = uVar5 | *param_2;
    }
    *param_2 = uVar5;
    if (uVar9 == 0x1f) {
      uVar4 = 0;
      param_1[2] = (int)(puVar8 + 1);
    }
    param_1[3] = uVar4;
  }
  return;
}

