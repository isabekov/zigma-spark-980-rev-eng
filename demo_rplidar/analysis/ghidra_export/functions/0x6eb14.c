
void CommVSLAM_vf52(int *param_1)

{
  ostream *poVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  void *__dest;
  void *pvVar5;
  uint uVar6;
  undefined1 extraout_r3;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  size_t __n;
  undefined1 *puVar10;
  int *piVar11;
  bool bVar12;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined4 local_ac;
  undefined4 local_a8;
  timespec local_a4;
  void *local_9c;
  void *local_98;
  int local_94;
  void *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  void *local_84;
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  void *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  void *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float afStack_40 [2];
  int aiStack_38 [2];
  undefined4 local_30;
  undefined4 local_2c;
  
  ceres_24f8a8((undefined4 *)(&local_6c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x35ae));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_6c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"send backup map",0xf);
  ceres_24ff84((undefined4 *)(&local_6c));
  local_78 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_74 = 0;
  local_70 = 0;
  local_90 = (void *)((void *)0x0);
  local_8c = 0;
  local_88 = 0;
  local_84 = (void *)((void *)0x0);
  local_80 = (undefined1 *)((undefined1 *)0x0);
  local_7c = (undefined1 *)((undefined1 *)0x0);
  FUN_0002f370((undefined4 *)(&local_90),(undefined4 *)(&local_ac),(undefined4 *)(&local_a8));
  if (local_80 != local_7c) {
    if (local_80 != (undefined1 *)0x0) {
      *local_80 = 0;
    }
    local_80 = (undefined1 *)(local_80 + 1);
    goto LAB_0006eb86;
  }
  uVar8 = (int)local_80 - (int)local_84;
  if (uVar8 == 0xffffffff) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_emplace_back_aux");
  }
  uVar6 = 1;
  if ((uVar8 != 0) && (uVar6 = uVar8 * 2, CARRY4(uVar8,uVar8))) {
    uVar6 = 0xffffffff;
  }
  __dest = (void *)(operator_new(uVar6));
  pvVar5 = (void *)(local_84);
  __n = (int)local_80 - (int)local_84;
  bVar12 = (int)__dest + __n != 0;
  uVar7 = extraout_r3;
  if (bVar12) {
    uVar7 = 0;
  }
  if (bVar12) {
    *(undefined1 *)((int)__dest + __n) = uVar7;
  }
  if (__n == 0) {
    puVar10 = (undefined1 *)((undefined1 *)((int)__dest + 1));
    if (local_84 != (void *)0x0) goto LAB_0006ed08;
  }
  else {
    memmove(__dest,local_84,__n);
    puVar10 = (undefined1 *)((undefined1 *)(__n + 1 + (int)__dest));
LAB_0006ed08:
    operator_delete(pvVar5);
  }
  local_84 = (void *)(__dest);
  local_80 = (undefined1 *)(puVar10);
  local_7c = (undefined1 *)((undefined1 *)(uVar6 + (int)__dest));
LAB_0006eb86:
  local_30 = 0x3d4ccccd;
  local_2c = 0;
  local_48 = -1.0;
  local_44 = 0xbf800000;
  local_6c = (void *)((void *)0x0);
  local_68 = 0;
  local_64 = 0;
  local_60 = (void *)((void *)0x0);
  local_5c = 0;
  local_58 = 0;
  local_54 = (void *)((void *)0x0);
  local_50 = 0;
  local_4c = 0;
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000b7e80((int)((int)puVar2),(int *)((int *)&local_6c),(int *)((int *)&local_60),(float *)(afStack_40),(int *)(aiStack_38),(float *)(&local_48));
  piVar11 = (int *)(param_1 + 0x7d8);
  iVar9 = *piVar11;
  if (iVar9 == 0) {
    do {
      local_a4.tv_nsec = 10000000;
      local_a4.tv_sec = 0;
      do {
        iVar9 = nanosleep(&local_a4,&local_a4);
        if (iVar9 != -1) {
          iVar9 = *piVar11;
          goto joined_r0x0006ebe0;
        }
        piVar3 = (int *)(__errno_location());
      } while (*piVar3 == 4);
      iVar9 = *piVar11;
joined_r0x0006ebe0:
    } while (iVar9 == 0);
  }
  pvVar5 = (void *)((void *)param_1[0x3ff]);
  local_9c = (void *)((void *)0x0);
  local_98 = (void *)((void *)0x0);
  uVar8 = param_1[0x400] - (int)pvVar5;
  local_94 = 0;
  if ((int)uVar8 >> 2 == 0) {
    iVar4 = 0;
    local_98 = (void *)((void *)0x0);
    uVar6 = uVar8;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    local_98 = (void *)(operator_new(uVar8));
    pvVar5 = (void *)((void *)param_1[0x3ff]);
    iVar9 = *piVar11;
    uVar6 = param_1[0x400] - (int)pvVar5;
    iVar4 = (int)uVar6 >> 2;
  }
  local_94 = uVar8 + (int)local_98;
  local_9c = (void *)(local_98);
  if (iVar4 != 0) {
    local_98 = (void *)(memmove(local_98,pvVar5,uVar6));
  }
  local_98 = (void *)((void *)((int)local_98 + uVar6));
  local_af = 1;
  local_ae = 1;
  local_ad = 0;
  if (iVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_function_call();
  }
  (*(code *)param_1[0x7d9])
            (param_1 + 0x7d6,&local_90,&local_6c,&local_9c,&local_af,&local_ae,&local_ad);
  if (local_9c != (void *)0x0) {
    operator_delete(local_9c);
  }
  (**(code **)(*param_1 + 0x28))(param_1,&local_6c,0);
  if (local_54 != (void *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  if (local_84 != (void *)0x0) {
    operator_delete(local_84);
  }
  if (local_90 != (void *)0x0) {
    operator_delete(local_90);
  }
  return;
}

