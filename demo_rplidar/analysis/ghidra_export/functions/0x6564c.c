
/* WARNING: Removing unreachable block (ram,0x000658be) */
/* WARNING: Removing unreachable block (ram,0x000658e6) */

void FUN_0006564c(int *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ostream *poVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_a8;
  float local_a4 [2];
  float local_9c [22];
  
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x455));
  if (iVar4 != 0) {
LAB_00065918:
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar4);
  }
  fVar12 = BITCAST(float, param_1[0x452]);
  fVar11 = BITCAST(float, param_1[0x453]);
  fVar8 = BITCAST(float, param_1[0x454]);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
  sincosf(fVar8,local_a4,&local_a8);
  iVar4 = 0x14;
  fVar8 = 0.0;
  do {
    DataMemoryBarrier(0x1b);
    uVar7 = DAT_00480c40 & 1;
    fVar10 = fVar12 + fVar8 * local_a8;
    fVar9 = fVar11 + local_a4[0] * fVar8;
    if (((DAT_00480c40 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_00480c40), iVar5 != 0)) {
      DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
      DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
      DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
      DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
      DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
      DAT_00480cb1 = (undefined1)uVar7;
      DAT_00480c44 = uVar7;
      DAT_00480c48 = uVar7;
      DAT_00480c4c = uVar7;
      DAT_00480c50 = uVar7;
      DAT_00480c54 = uVar7;
      DAT_00480c58 = uVar7;
      (*(uint *)&DAT_00480c60) = uVar7;
      DAT_00480c64 = uVar7;
      DAT_00480c70 = uVar7;
      (*(uint *)&DAT_00480c78) = uVar7;
      DAT_00480c7c = uVar7;
      DAT_00480c88 = uVar7;
      (*(uint *)&DAT_00480c90) = uVar7;
      DAT_00480c94 = uVar7;
      DAT_00480ca0 = uVar7;
      DAT_00480cbc = uVar7;
      DAT_00480ccc = uVar7;
      DAT_00480cd4 = uVar7;
      DAT_00480cd8 = uVar7;
      DAT_00480cdc = uVar7;
      DAT_00480ce0 = uVar7;
      DAT_00480ce4 = uVar7;
      DAT_00480ce8 = uVar7;
      DAT_00480cfc = DAT_00480cb1;
      DAT_00480d00 = uVar7;
      DAT_00480d04 = uVar7;
      DAT_00480d08 = uVar7;
      __cxa_guard_release(&DAT_00480c40);
      __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
    }
    iVar5 = FUN_000a7638(fVar10,fVar9,(int *)((int *)&DAT_00480c44),(int)(4));
    fVar8 = fVar8 + 0.05;
    if (iVar5 != 0) {
      pfVar1 = (float *)(local_9c + 1);
      ceres_24f8a8((undefined4 *)(pfVar1),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                   ,(undefined4)(0x35f3));
      poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)pfVar1)));
      std____ostream_insert_char_std__char_traits_char(poVar6,"cross vw:(",10);
      poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar12));
      std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
      poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar11));
      std____ostream_insert_char_std__char_traits_char(poVar6,")=>(",4);
      poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar10));
      std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
      poVar6 = (ostream *)(std__ostream___M_insert_double((double)fVar9));
      std____ostream_insert_char_std__char_traits_char(poVar6,")",1);
      ceres_24ff84((undefined4 *)(pfVar1));
      local_9c[0] = 1.0;
      goto LAB_00065836;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_9c[0] = 0.0;
LAB_00065836:
  if (*(code **)(*param_1 + 0xb8) != CommVSLAM_vf46 + 1) {
    (**(code **)(*param_1 + 0xb8))(param_1,0x17,0,local_9c,1);
    return;
  }
  FUN_001ea608((int)(0x17),(undefined4)(0),(float *)(local_9c));
  local_9c[1] = 2.30836e-41;
  local_9c[6] = local_9c[0];
  local_9c[2] = 1.00893e-43;
  local_9c[3] = 3.22299e-44;
  local_9c[4] = 0.0;
  local_9c[5] = 1.4013e-45;
  cVar3 = FUN_000e0208();
  uVar2 = DAT_0048f50c;
  if (cVar3 != '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar4 != 0) goto LAB_00065918;
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4059),(int)((int)(local_9c + 1)),(uint)(0x50),(undefined4)(uVar2));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

