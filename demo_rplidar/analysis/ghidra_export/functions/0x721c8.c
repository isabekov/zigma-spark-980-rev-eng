
void FUN_000721c8(uint param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,uint param_6
                 ,uint param_7)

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
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint uStack_3c;
  
  lVar9 = FUN_0004be44();
  *(uint *)(param_4 + 0x1eb8) = param_6;
  *(uint *)(param_4 + 0x1ebc) = param_7;
  local_50 = param_6;
  uStack_4c = param_7;
  local_48 = param_1;
  local_44 = param_2;
  local_40 = param_3;
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_4 + 0x1e88));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  puVar7 = (uint *)(*(uint **)(param_4 + 0x1ec4));
  __dest = (uint *)(*(uint **)(param_4 + 0x1ec0));
  iVar3 = ((int)puVar7 - (int)__dest >> 3) * -0x55555555;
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
        uVar5 = puVar4[6];
        uVar1 = (int)((ulonglong)lVar9 >> 0x20) - puVar4[7];
        uVar2 = (uint)((uint)lVar9 < uVar5);
        bVar8 = uVar1 == uVar2;
        if (uVar1 == uVar2) {
          bVar8 = (uint)lVar9 - uVar5 < 600000;
        }
        puVar4 = (uint *)(puVar4 + 6);
      } while (!bVar8);
      puVar4 = (uint *)(__dest + iVar6 * 6);
      if (puVar4 != __dest) {
        if (puVar4 == puVar7) {
          __n = 0;
        }
        else {
          __n = (int)puVar7 - (int)puVar4;
          if (((int)__n >> 3) * -0x55555555 != 0) {
            memmove(__dest,puVar4,__n);
            __n = *(int *)(param_4 + 0x1ec4) - (int)puVar4;
          }
        }
        puVar7 = (uint *)((uint *)((int)__dest + __n));
        *(uint **)(param_4 + 0x1ec4) = (uint *)(puVar7);
      }
    }
  }
  if (puVar7 == *(uint **)(param_4 + 0x1ec8)) {
    FUN_00072110((int *)((int *)(param_4 + 0x1ec0)),(undefined4 *)(&local_50));
  }
  else {
    if (puVar7 != (uint *)0x0) {
      *puVar7 = local_50;
      puVar7[1] = uStack_4c;
      puVar7[2] = local_48;
      puVar7[3] = local_44;
      puVar7[4] = local_40;
      puVar7[5] = uStack_3c;
    }
    *(uint **)(param_4 + 0x1ec4) = (uint *)(puVar7 + 6);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_4 + 0x1e88));
  return;
}

