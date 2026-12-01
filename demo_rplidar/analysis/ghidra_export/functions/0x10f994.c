
void FUN_0010f994(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  void *__src;
  undefined1 *unaff_r8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  undefined1 *local_454 [2];
  undefined1 auStack_44c [928];
  undefined1 local_ac;
  undefined4 local_a0;
  undefined4 local_9c;
  byte local_98;
  uint local_30;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  piVar4 = (int *)((int *)(param_1 + 0x84));
  __src = (void *)(*(void **)(param_1 + 0x54));
  pvVar5 = (void *)(*(void **)(param_1 + 0x58));
  bVar12 = __src != pvVar5;
  if (bVar12) {
    unaff_r8 = (undefined1 *)((undefined1 *)0x0);
  }
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x84);
  puVar11 = (undefined1 *)(unaff_r8);
  do {
    if (!bVar12) {
      FUN_00069ad0((uint *)((uint *)local_454),(undefined4 *)(param_2),(char *)(" queue"));
      FUN_00105248((int)(param_1),(undefined4 *)(local_454),(int *)(piVar4));
      if (local_454[0] != auStack_44c) {
        operator_delete(local_454[0]);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
      return;
    }
    HintPreloadData((int)__src + 0x858);
    memcpy(local_454,__src,0x42c);
    uVar7 = (uint)*(byte *)((int)__src + 0x3bc);
    uVar1 = SUB41(unaff_r8,0);
    puVar10 = (undefined1 *)(puVar11);
    if (-1 < (int)(uVar7 << 0x1f)) {
      HintPreloadData((int)__src + 0xc0c);
      if (0 < *(int *)((int)__src + 0x3b4)) {
        puVar6 = (undefined1 *)(puVar11);
        uVar7 = (uint)(*(int *)((int)__src + 0x3b4) != 1);
        do {
          while( true ) {
            puVar10 = (undefined1 *)(puVar6 + 1);
            local_a0 = 1;
            local_98 = local_98 & 0xfe | 2;
            uVar9 = uVar7;
            if (uVar7 != 0) {
              if (uVar7 == 1) {
                uVar9 = 2;
              }
              else {
                uVar9 = 1;
              }
            }
            pvVar8 = (void *)(*(void **)(param_1 + 0x88));
            local_454[0] = (undefined1 *)(puVar6);
            local_30 = uVar7;
            if (pvVar8 != *(void **)(param_1 + 0x8c)) break;
            local_ac = uVar1;
            FUN_0010f358((int *)(piVar4),(void *)(local_454));
            puVar6 = (undefined1 *)(puVar10);
            uVar7 = uVar9;
            if (*(int *)((int)__src + 0x3b4) <= (int)puVar10 - (int)puVar11) goto LAB_0010fa8c;
          }
          pvVar3 = (void *)((void *)0x0);
          local_ac = uVar1;
          if (pvVar8 != (void *)0x0) {
            pvVar3 = (void *)(memcpy(pvVar8,local_454,0x42c));
          }
          iVar2 = *(int *)((int)__src + 0x3b4);
          *(int *)(param_1 + 0x88) = (int)pvVar3 + 0x42c;
          puVar6 = (undefined1 *)(puVar10);
          uVar7 = uVar9;
        } while ((int)puVar10 - (int)puVar11 < iVar2);
LAB_0010fa8c:
        uVar7 = (uint)*(byte *)((int)__src + 0x3bc);
      }
    }
    puVar11 = (undefined1 *)(puVar10);
    if ((-1 < (int)(uVar7 << 0x1e)) && (0 < *(int *)((int)__src + 0x3b8))) {
      puVar6 = (undefined1 *)(puVar10);
      uVar7 = (uint)(*(int *)((int)__src + 0x3b8) != 1);
      do {
        while( true ) {
          puVar11 = (undefined1 *)(puVar6 + 1);
          local_9c = 1;
          local_98 = local_98 & 0xfd | 1;
          uVar9 = uVar7;
          if (uVar7 != 0) {
            if (uVar7 == 1) {
              uVar9 = 2;
            }
            else {
              uVar9 = 1;
            }
          }
          pvVar8 = (void *)(*(void **)(param_1 + 0x88));
          local_454[0] = (undefined1 *)(puVar6);
          local_30 = uVar7;
          if (pvVar8 != *(void **)(param_1 + 0x8c)) break;
          local_ac = uVar1;
          FUN_0010f358((int *)(piVar4),(void *)(local_454));
          puVar6 = (undefined1 *)(puVar11);
          uVar7 = uVar9;
          if (*(int *)((int)__src + 0x3b8) <= (int)puVar11 - (int)puVar10) goto LAB_0010fb20;
        }
        pvVar3 = (void *)((void *)0x0);
        local_ac = uVar1;
        if (pvVar8 != (void *)0x0) {
          pvVar3 = (void *)(memcpy(pvVar8,local_454,0x42c));
        }
        iVar2 = *(int *)((int)__src + 0x3b8);
        *(int *)(param_1 + 0x88) = (int)pvVar3 + 0x42c;
        puVar6 = (undefined1 *)(puVar11);
        uVar7 = uVar9;
      } while ((int)puVar11 - (int)puVar10 < iVar2);
    }
LAB_0010fb20:
    __src = (void *)((void *)((int)__src + 0x42c));
    bVar12 = pvVar5 != __src;
  } while( true );
}

