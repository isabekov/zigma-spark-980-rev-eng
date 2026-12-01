
void FUN_00071f94(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  uint *puVar7;
  uint *__dest;
  bool bVar8;
  longlong lVar9;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint local_2c;
  
  lVar9 = FUN_0004be44();
  local_58 = param_2[2];
  local_54 = param_2[3];
  local_48 = param_2[6];
  uStack_44 = param_2[7];
  local_30 = param_2[0xc];
  local_40 = param_2[8];
  uStack_3c = param_2[9];
  local_60 = *param_2;
  uStack_5c = param_2[1];
  local_50 = param_2[4];
  local_38 = param_2[10];
  uStack_34 = param_2[0xb];
  local_2c = CONCAT22(local_2c._2_2_,(short)param_2[0xd]);
  *(uint *)(param_1 + 0x1ea0) = local_60;
  *(uint *)(param_1 + 0x1ea4) = uStack_5c;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1e70));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  __dest = (uint *)(*(uint **)(param_1 + 0x1ea8));
  puVar7 = (uint *)(*(uint **)(param_1 + 0x1eac));
  iVar3 = ((int)puVar7 - (int)__dest >> 3) * -0x49249249;
  if (0 < iVar3) {
    iVar6 = (int)((ulonglong)(lVar9 - *(longlong *)__dest) >> 0x20);
    bVar8 = iVar6 == 0;
    if (iVar6 == 0) {
      bVar8 = (uint)(lVar9 - *(longlong *)__dest) < 600000;
    }
    if (!bVar8) {
      iVar6 = 0;
      puVar4 = (uint *)(__dest);
      do {
        iVar6 = iVar6 + 1;
        if (iVar6 == iVar3) break;
        uVar5 = puVar4[0xe];
        uVar1 = (int)((ulonglong)lVar9 >> 0x20) - puVar4[0xf];
        uVar2 = (uint)((uint)lVar9 < uVar5);
        bVar8 = uVar1 == uVar2;
        if (uVar1 == uVar2) {
          bVar8 = (uint)lVar9 - uVar5 < 600000;
        }
        puVar4 = (uint *)(puVar4 + 0xe);
      } while (!bVar8);
      puVar4 = (uint *)(__dest + iVar6 * 0xe);
      if (puVar4 != __dest) {
        if (puVar4 == puVar7) {
          __n = 0;
        }
        else {
          __n = (int)puVar7 - (int)puVar4;
          if (((int)__n >> 3) * -0x49249249 != 0) {
            memmove(__dest,puVar4,__n);
            __n = *(int *)(param_1 + 0x1eac) - (int)puVar4;
          }
        }
        puVar7 = (uint *)((uint *)((int)__dest + __n));
        *(uint **)(param_1 + 0x1eac) = (uint *)(puVar7);
      }
    }
  }
  if (puVar7 == *(uint **)(param_1 + 0x1eb0)) {
    FUN_00071ed4((int *)((int *)(param_1 + 0x1ea8)),(undefined4 *)(&local_60));
  }
  else {
    if (puVar7 != (uint *)0x0) {
      *puVar7 = local_60;
      puVar7[1] = uStack_5c;
      puVar7[2] = local_58;
      puVar7[3] = local_54;
      puVar7[4] = local_50;
      puVar7[5] = uStack_4c;
      puVar7[6] = local_48;
      puVar7[7] = uStack_44;
      puVar7[8] = local_40;
      puVar7[9] = uStack_3c;
      puVar7[10] = local_38;
      puVar7[0xb] = uStack_34;
      puVar7[0xc] = local_30;
      puVar7[0xd] = local_2c;
    }
    *(uint **)(param_1 + 0x1eac) = (uint *)(puVar7 + 0xe);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1e70));
  return;
}

