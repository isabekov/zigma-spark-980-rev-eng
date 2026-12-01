
/* WARNING: Removing unreachable block (ram,0x00065ecc) */
/* WARNING: Removing unreachable block (ram,0x00065f68) */

void FUN_00065b78(int *param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ostream *poVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_b0;
  float local_ac [2];
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar3 != 0) {
LAB_00065fa2:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  fVar11 = BITCAST(float, param_1[0x452]);
  fVar10 = BITCAST(float, param_1[0x453]);
  fVar7 = BITCAST(float, param_1[0x454]);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  sincosf(fVar7,local_ac,&local_b0);
  iVar3 = 0x14;
  fVar7 = 0.0;
  do {
    DataMemoryBarrier(0x1b);
    uVar6 = DAT_00480c40 & 1;
    fVar8 = fVar11 + fVar7 * local_b0;
    fVar9 = fVar10 + local_ac[0] * fVar7;
    if (((DAT_00480c40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_00480c40), iVar4 != 0)) {
      DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
      DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
      DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
      DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
      DAT_00480cb1 = (undefined1)uVar6;
      DAT_00480c44 = uVar6;
      DAT_00480c48 = uVar6;
      DAT_00480c4c = uVar6;
      DAT_00480c50 = uVar6;
      DAT_00480c54 = uVar6;
      DAT_00480c58 = uVar6;
      (*(uint *)&DAT_00480c60) = uVar6;
      DAT_00480c64 = uVar6;
      DAT_00480c70 = uVar6;
      (*(uint *)&DAT_00480c78) = uVar6;
      DAT_00480c7c = uVar6;
      DAT_00480c88 = uVar6;
      (*(uint *)&DAT_00480c90) = uVar6;
      DAT_00480c94 = uVar6;
      DAT_00480ca0 = uVar6;
      DAT_00480cbc = uVar6;
      DAT_00480ccc = uVar6;
      DAT_00480cd4 = uVar6;
      DAT_00480cd8 = uVar6;
      DAT_00480cdc = uVar6;
      DAT_00480ce0 = uVar6;
      DAT_00480ce4 = uVar6;
      DAT_00480ce8 = uVar6;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar6;
      DAT_00480d04 = uVar6;
      DAT_00480d08 = uVar6;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar4 = FUN_000a7638(fVar8,fVar9,(int *)((int *)&DAT_00480c44),(int)(4));
    if (iVar4 != 0) {
      ceres_24f8a8((undefined4 *)(&local_98),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x360a)
                  );
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_98)));
      std____ostream_insert_char_std__char_traits_char(poVar5,"cross vw:(",10);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar11));
      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
      std____ostream_insert_char_std__char_traits_char(poVar5,")=>(",4);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
      std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
      poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
      std____ostream_insert_char_std__char_traits_char(poVar5,")",1);
LAB_00065dae:
      ceres_24ff84((undefined4 *)(&local_98));
      local_a4 = 1.0;
      goto LAB_00065db8;
    }
    if (-1 < param_2) {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
        FUN_00108914((undefined1 *)((undefined1 *)&DAT_00481720));
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,FUN_00108af8 + 1,&DAT_004687e8);
      }
      local_a0 = fVar8;
      local_9c = fVar9;
      uVar6 = FUN_00102f9c((int)((int)&DAT_00481720),(int)(param_2),(float *)(&local_a0));
      if (uVar6 == 0) {
        ceres_24f8a8((undefined4 *)(&local_98),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x360f));
        poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_98)));
        std____ostream_insert_char_std__char_traits_char(poVar5,"cross room[",0xb);
        poVar5 = (ostream *)((ostream *)std__ostream__operator(poVar5,param_2));
        std____ostream_insert_char_std__char_traits_char(poVar5,"]:(",3);
        poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar11));
        std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
        poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
        std____ostream_insert_char_std__char_traits_char(poVar5,")=>(",4);
        poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar8));
        std____ostream_insert_char_std__char_traits_char(poVar5,",",1);
        poVar5 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
        std____ostream_insert_char_std__char_traits_char(poVar5,")",1);
        goto LAB_00065dae;
      }
    }
    iVar3 = iVar3 + -1;
    fVar7 = fVar7 + 0.05;
  } while (iVar3 != 0);
  local_a4 = 0.0;
LAB_00065db8:
  if (*(code **)(*param_1 + 0xb8) != CommVSLAM_vf46 + 1) {
    (**(code **)(*param_1 + 0xb8))(param_1,0x17,0,&local_a4,1);
    return;
  }
  FUN_001ea608((int)(0x17),(undefined4)(0),(float *)(&local_a4));
  local_98 = 0x4059;
  local_84 = local_a4;
  local_94 = 0x48;
  local_90 = 0x17;
  local_8c = 0;
  local_88 = 1;
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (cVar2 != '\0') {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) goto LAB_00065fa2;
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4059),(int)((int)&local_98),(uint)(0x50),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

