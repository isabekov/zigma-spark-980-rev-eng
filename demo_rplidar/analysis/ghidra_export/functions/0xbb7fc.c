
/* WARNING: Removing unreachable block (ram,0x000bbb7a) */
/* WARNING: Removing unreachable block (ram,0x000bbb82) */

void FUN_000bb7fc(void *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  void *pvVar9;
  uint uVar10;
  size_t sVar11;
  void *pvVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];
  
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd34)));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xd4c)));
  uVar1 = *(undefined1 *)(param_2 + 0x160);
  *(undefined1 *)((int)param_1 + 0x56d) = uVar1;
  *(undefined1 *)((int)param_1 + 0x4754) = uVar1;
  memcpy(param_1,(void *)(param_2 + 0x10),0x78);
  FUN_0002dc6c((int *)((int *)((int)param_1 + 0x78)),(int *)((int *)(param_2 + 0x88)));
  FUN_0002dc6c((int *)((int *)((int)param_1 + 0x84)),(int *)((int *)(param_2 + 0x94)));
  uVar3 = *(undefined4 *)(param_2 + 0xb4);
  uVar5 = *(undefined4 *)(param_2 + 0xb8);
  uVar8 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)((int)param_1 + 0xc40) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((int)param_1 + 0xc44) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc48) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc4c) = uVar8;
  *(undefined4 *)((int)param_1 + 0xc50) = *(undefined4 *)(param_2 + 0xc0);
  if ((int)param_1 + 0xc54 != param_2 + 0xc4) {
    pvVar12 = (void *)(*(void **)(param_2 + 0xc4));
    iVar2 = *(int *)(param_2 + 200);
    pvVar9 = (void *)(*(void **)((int)param_1 + 0xc54));
    sVar11 = iVar2 - (int)pvVar12;
    uVar10 = ((int)sVar11 >> 2) * -0x33333333;
    if ((uint)((*(int *)((int)param_1 + 0xc5c) - (int)pvVar9 >> 2) * -0x33333333) < uVar10) {
      if (uVar10 == 0) {
        pvVar13 = (void *)((void *)0x0);
      }
      else {
        if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar13 = (void *)(operator_new(sVar11));
        pvVar9 = (void *)(*(void **)((int)param_1 + 0xc54));
        if (uVar10 != 0) {
          memmove(pvVar13,pvVar12,sVar11);
        }
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar2 = sVar11 + (int)pvVar13;
      *(void **)((int)param_1 + 0xc54) = (void *)(pvVar13);
      *(int *)((int)param_1 + 0xc5c) = iVar2;
    }
    else {
      pvVar13 = (void *)(*(void **)((int)param_1 + 0xc58));
      sVar6 = (int)pvVar13 - (int)pvVar9;
      uVar4 = ((int)sVar6 >> 2) * -0x33333333;
      if (uVar4 < uVar10) {
        if (uVar4 != 0) {
          memmove(pvVar9,pvVar12,sVar6);
          pvVar9 = (void *)(*(void **)((int)param_1 + 0xc54));
          pvVar13 = (void *)(*(void **)((int)param_1 + 0xc58));
          pvVar12 = (void *)(*(void **)(param_2 + 0xc4));
          iVar2 = *(int *)(param_2 + 200);
          sVar6 = (int)pvVar13 - (int)pvVar9;
        }
        sVar7 = iVar2 - (int)((int)pvVar12 + sVar6);
        if (((int)sVar7 >> 2) * -0x33333333 != 0) {
          memmove(pvVar13,(void *)((int)pvVar12 + sVar6),sVar7);
          pvVar9 = (void *)(*(void **)((int)param_1 + 0xc54));
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar9,pvVar12,sVar11);
        iVar2 = sVar11 + *(int *)((int)param_1 + 0xc54);
        goto LAB_000bb8d4;
      }
      iVar2 = sVar11 + (int)pvVar9;
    }
LAB_000bb8d4:
    *(int *)((int)param_1 + 0xc58) = iVar2;
  }
  if ((int)param_1 + 0xc60 != param_2 + 0xd0) {
    pvVar12 = (void *)(*(void **)(param_2 + 0xd0));
    iVar2 = *(int *)(param_2 + 0xd4);
    pvVar9 = (void *)(*(void **)((int)param_1 + 0xc60));
    sVar11 = iVar2 - (int)pvVar12;
    uVar10 = ((int)sVar11 >> 2) * 0x38e38e39;
    if ((uint)((*(int *)((int)param_1 + 0xc68) - (int)pvVar9 >> 2) * 0x38e38e39) < uVar10) {
      if (uVar10 == 0) {
        pvVar13 = (void *)((void *)0x0);
      }
      else {
        if (0x71c71c7 < uVar10) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_alloc();
        }
        pvVar13 = (void *)(operator_new(sVar11));
        pvVar9 = (void *)(*(void **)((int)param_1 + 0xc60));
        if (uVar10 != 0) {
          memmove(pvVar13,pvVar12,sVar11);
        }
      }
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
      iVar2 = sVar11 + (int)pvVar13;
      *(void **)((int)param_1 + 0xc60) = (void *)(pvVar13);
      *(int *)((int)param_1 + 0xc68) = iVar2;
    }
    else {
      pvVar13 = (void *)(*(void **)((int)param_1 + 0xc64));
      sVar6 = (int)pvVar13 - (int)pvVar9;
      uVar4 = ((int)sVar6 >> 2) * 0x38e38e39;
      if (uVar4 < uVar10) {
        if (uVar4 != 0) {
          memmove(pvVar9,pvVar12,sVar6);
          pvVar9 = (void *)(*(void **)((int)param_1 + 0xc60));
          pvVar13 = (void *)(*(void **)((int)param_1 + 0xc64));
          pvVar12 = (void *)(*(void **)(param_2 + 0xd0));
          iVar2 = *(int *)(param_2 + 0xd4);
          sVar6 = (int)pvVar13 - (int)pvVar9;
        }
        sVar7 = iVar2 - (int)((int)pvVar12 + sVar6);
        if (((int)sVar7 >> 2) * 0x38e38e39 != 0) {
          memmove(pvVar13,(void *)((int)pvVar12 + sVar6),sVar7);
          pvVar9 = (void *)(*(void **)((int)param_1 + 0xc60));
        }
      }
      else if (uVar10 != 0) {
        memmove(pvVar9,pvVar12,sVar11);
        iVar2 = sVar11 + *(int *)((int)param_1 + 0xc60);
        goto LAB_000bb94a;
      }
      iVar2 = sVar11 + (int)pvVar9;
    }
LAB_000bb94a:
    *(int *)((int)param_1 + 0xc64) = iVar2;
  }
  if ((int)param_1 + 0xc6c == param_2 + 0xdc) goto LAB_000bb9a2;
  pvVar12 = (void *)(*(void **)(param_2 + 0xdc));
  iVar2 = *(int *)(param_2 + 0xe0);
  pvVar9 = (void *)(*(void **)((int)param_1 + 0xc6c));
  sVar11 = iVar2 - (int)pvVar12;
  uVar10 = (int)sVar11 >> 4;
  if ((uint)(*(int *)((int)param_1 + 0xc74) - (int)pvVar9 >> 4) < uVar10) {
    if (uVar10 == 0) {
      pvVar13 = (void *)((void *)0x0);
    }
    else {
      if (0xfffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      pvVar13 = (void *)(operator_new(sVar11));
      pvVar9 = (void *)(*(void **)((int)param_1 + 0xc6c));
      if (uVar10 != 0) {
        memmove(pvVar13,pvVar12,sVar11);
      }
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    iVar2 = sVar11 + (int)pvVar13;
    *(void **)((int)param_1 + 0xc6c) = (void *)(pvVar13);
    *(int *)((int)param_1 + 0xc74) = iVar2;
  }
  else {
    pvVar13 = (void *)(*(void **)((int)param_1 + 0xc70));
    sVar6 = (int)pvVar13 - (int)pvVar9;
    if ((uint)((int)sVar6 >> 4) < uVar10) {
      if ((int)sVar6 >> 4 != 0) {
        memmove(pvVar9,pvVar12,sVar6);
        pvVar9 = (void *)(*(void **)((int)param_1 + 0xc6c));
        pvVar13 = (void *)(*(void **)((int)param_1 + 0xc70));
        pvVar12 = (void *)(*(void **)(param_2 + 0xdc));
        iVar2 = *(int *)(param_2 + 0xe0);
        sVar6 = (int)pvVar13 - (int)pvVar9;
      }
      uVar10 = iVar2 - (int)(sVar6 + (int)pvVar12);
      if (uVar10 >> 4 != 0) {
        memmove(pvVar13,(void *)(sVar6 + (int)pvVar12),uVar10);
        pvVar9 = (void *)(*(void **)((int)param_1 + 0xc6c));
      }
    }
    else if (uVar10 != 0) {
      memmove(pvVar9,pvVar12,sVar11);
      iVar2 = sVar11 + *(int *)((int)param_1 + 0xc6c);
      goto LAB_000bb99e;
    }
    iVar2 = sVar11 + (int)pvVar9;
  }
LAB_000bb99e:
  *(int *)((int)param_1 + 0xc70) = iVar2;
LAB_000bb9a2:
  FUN_0006c71c((int *)((int *)((int)param_1 + 0xc78)),(int *)((int *)(param_2 + 0xe8)));
  uVar3 = *(undefined4 *)(param_2 + 0xa4);
  uVar5 = *(undefined4 *)(param_2 + 0xa8);
  uVar8 = *(undefined4 *)(param_2 + 0xac);
  uVar14 = *(undefined4 *)(param_2 + 0x15c);
  *(undefined4 *)((int)param_1 + 0xc30) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((int)param_1 + 0xc34) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc38) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc3c) = uVar8;
  *(undefined4 *)((int)param_1 + 0xbf8) = uVar14;
  uVar3 = *(undefined4 *)(param_2 + 0xf8);
  uVar5 = *(undefined4 *)(param_2 + 0xfc);
  uVar8 = *(undefined4 *)(param_2 + 0x100);
  *(undefined4 *)((int)param_1 + 0xc84) = *(undefined4 *)(param_2 + 0xf4);
  *(undefined4 *)((int)param_1 + 0xc88) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc8c) = uVar5;
  *(undefined4 *)((int)param_1 + 0xc90) = uVar8;
  *(undefined4 *)((int)param_1 + 0xc94) = *(undefined4 *)(param_2 + 0x104);
  FUN_0006caac((int *)((int *)((int)param_1 + 0xc98)),(int *)((int *)(param_2 + 0x108)));
  uVar3 = *(undefined4 *)(param_2 + 0x114);
  uVar5 = *(undefined4 *)(param_2 + 0x118);
  uVar8 = *(undefined4 *)(param_2 + 0x11c);
  uVar14 = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)((int)param_1 + 0xd64) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0xe08) = uVar3;
  *(undefined4 *)((int)param_1 + 0xe0c) = uVar5;
  *(undefined4 *)((int)param_1 + 0xe10) = uVar8;
  *(undefined4 *)((int)param_1 + 0xe14) = uVar14;
  uVar3 = *(undefined4 *)(param_2 + 0x128);
  uVar5 = *(undefined4 *)(param_2 + 300);
  uVar8 = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)((int)param_1 + 0xca4) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)((int)param_1 + 0xca8) = uVar3;
  *(undefined4 *)((int)param_1 + 0xcac) = uVar5;
  *(undefined4 *)((int)param_1 + 0xcb0) = uVar8;
  uVar3 = *(undefined4 *)(param_2 + 0x138);
  uVar5 = *(undefined4 *)(param_2 + 0x13c);
  uVar8 = *(undefined4 *)(param_2 + 0x140);
  *(undefined4 *)((int)param_1 + 0xcb4) = *(undefined4 *)(param_2 + 0x134);
  *(undefined4 *)((int)param_1 + 0xcb8) = uVar3;
  *(undefined4 *)((int)param_1 + 0xcbc) = uVar5;
  *(undefined4 *)((int)param_1 + 0xcc0) = uVar8;
  std____cxx11__string___M_assign((string *)((int)param_1 + 0xcc4));
  memcpy((void *)((int)param_1 + 0x47c4),(void *)(param_2 + 0x168),0x1814);
  local_40[0] = (undefined1 *)(auStack_38);
  FUN_000ad040((uint *)((uint *)local_40),(undefined1 *)(*(undefined1 **)((int)param_1 + 0xcc4)),
               (int)((int)(*(undefined1 **)((int)param_1 + 0xcc4) + *(int *)((int)param_1 + 0xcc8))));
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)((int)param_1 + 0xcf4)));
  std____cxx11__string___M_assign((string *)((int)param_1 + 0xcdc));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xcf4));
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd4c));
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
  return;
}

