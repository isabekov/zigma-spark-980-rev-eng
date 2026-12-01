/* REVIEW(float-cast): pcode has 12 int->float and 3 float->int reinterpret casts; rewrote 13 and 3 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0008ea98(float param_1,float param_2,int *param_3,float *param_4,float *param_5,int param_6
                 )

{
  byte bVar1;
  ostream *poVar2;
  int *__s;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_r1;
  float *pfVar6;
  int *piVar7;
  undefined1 **ppuVar8;
  undefined1 **ppuVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  undefined8 in_d0;
  undefined1 *puVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  float local_678;
  float local_674;
  float local_670;
  undefined4 local_66c;
  undefined4 auStack_668 [2];
  undefined4 auStack_660 [2];
  void *local_658;
  float *local_654;
  float *local_650;
  float *local_64c;
  int local_648;
  undefined4 local_644;
  float local_640;
  float local_63c;
  float local_638;
  void *local_634;
  undefined4 local_630;
  undefined4 local_62c;
  undefined1 *local_628;
  int local_624;
  undefined1 auStack_620 [16];
  undefined1 *local_610 [2];
  undefined1 auStack_608 [16];
  undefined1 *local_5f8 [2];
  undefined1 auStack_5f0 [16];
  undefined1 *local_5e0;
  int local_5dc;
  undefined1 auStack_5d8 [16];
  undefined1 *local_5c8;
  int local_5c4;
  undefined1 auStack_5c0 [1432];
  undefined1 *puStack_28;
  
  local_658 = (void *)((void *)0x0);
  local_654 = (float *)((float *)0x0);
  local_650 = (float *)((float *)0x0);
  local_66c = (undefined4)in_d0;
  local_64c = (float *)((float *)0x0);
  local_648 = 0;
  local_644 = 0;
  local_670 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  local_678 = param_2;
  local_674 = param_1;
  FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_66c));
  if (local_654 == local_650) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_670));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_670;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_650 == local_654) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_674));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_674;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_654 == local_650) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_678));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_678;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_650 == local_654) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(param_4));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = *param_4;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_650 == local_654) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(param_5));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = *param_5;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (*(code **)(*param_3 + 0xc4) == CommVSLAM_vf49 + 1) {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_3 + 0x455)));
    local_640 = BITCAST(float, param_3[0x452]);
    local_638 = BITCAST(float, param_3[0x454]);
    local_63c = BITCAST(float, param_3[0x453]);
    pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x455));
  }
  else {
    (**(code **)(*param_3 + 0xc4))(param_3,&local_640);
  }
  if (local_654 == local_650) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_640));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_640;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_650 == local_654) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_63c));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_63c;
    }
    local_654 = (float *)(local_654 + 1);
  }
  if (local_650 == local_654) {
    FUN_000347ac((int *)((int *)&local_658),(undefined4 *)(&local_638));
  }
  else {
    if (local_654 != (float *)0x0) {
      *local_654 = local_638;
    }
    local_654 = (float *)(local_654 + 1);
  }
  fVar17 = FUN_000a2ae0();
  local_5c8 = (undefined1 *)(BITCAST(undefined1 *, (fVar17 / 2000.0 + 0.05)));
  FUN_0007546c((int *)((int *)&local_658),(undefined4 *)(&local_5c8));
  local_634 = (void *)((void *)0x0);
  local_630 = 0;
  local_62c = 0;
  lVar19 = FUN_0004be44();
  lVar19 = lVar19 - *(longlong *)(param_3 + 0x9fc);
  iVar5 = (int)((ulonglong)lVar19 >> 0x20);
  bVar16 = iVar5 == 0;
  if (iVar5 == 0) {
    bVar16 = (uint)lVar19 < 10000000;
  }
  if (bVar16) {
    fVar17 = hypotf(local_640 - BITCAST(float, param_3[0x9f9]),local_63c - BITCAST(float, param_3[0x9fa]));
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar17 < 0.03) {
      fVar17 = FUN_00029504(local_638,BITCAST(float, param_3[0x9fb]));
      bVar16 = fVar17 < 0.034906585;
      in_fpscr = in_fpscr & 0xfffffff;
      goto LAB_0008ec1e;
    }
  }
  bVar16 = false;
LAB_0008ec1e:
  ceres_24f8a8((undefined4 *)(auStack_668),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3884));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_668)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"near obstacle: time=",0x14);
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long(CONCAT44(extraout_r1,poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"/",1);
  lVar19 = FUN_0004be44();
  poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long
                     (CONCAT44((int)((ulonglong)lVar19 >> 0x20),poVar2)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",pose=(",7);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[0x9f9])));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[0x9fa])));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, param_3[0x9fb])));
  std____ostream_insert_char_std__char_traits_char(poVar2,")(",2);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_640));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_63c));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_638));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)(auStack_668));
  ceres_24f8a8((undefined4 *)(auStack_660),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3887));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_660)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"near obstacle: valid_prl_ranges=",0x20)
  ;
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(auStack_660));
  if (bVar16) {
    __s = (int *)(operator_new(0x5a0));
    memset(__s,0,0x5a0);
    memset(&local_5c8,0,0x5a0);
    iVar5 = 0;
    iVar15 = param_3[0x9f6] + 100;
    iVar13 = (param_3[0x9f7] - param_3[0x9f6] >> 2) * -0x55555555;
    if (iVar13 != 0) {
      do {
        pfVar10 = (float *)(*(float **)(iVar15 + -0x60));
        pfVar6 = (float *)(*(float **)(iVar15 + -100));
        HintPreloadData(iVar15);
        ppuVar8 = (undefined1 **)(&local_5c8);
        piVar7 = (int *)(__s);
        if ((uint)((int)pfVar10 - (int)pfVar6) >> 2 != 0) {
          do {
            fVar17 = *pfVar6;
            pfVar6 = (float *)(pfVar6 + 1);
            uVar3 = in_fpscr & 0xfffffff | (uint)(fVar17 < 0.0) << 0x1f |
                    (uint)(fVar17 == 0.0) << 0x1e;
            in_fpscr = uVar3 | (uint)NAN(fVar17) << 0x1c;
            bVar1 = (byte)(uVar3 >> 0x18);
            if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              puVar18 = (undefined1 *)(*ppuVar8);
              *piVar7 = *piVar7 + 1;
              *ppuVar8 = (undefined1 *)(BITCAST(undefined1 *, (BITCAST(float, puVar18) + fVar17)));
            }
            ppuVar8 = (undefined1 **)(ppuVar8 + 1);
            piVar7 = (int *)(piVar7 + 1);
          } while (pfVar10 != pfVar6);
        }
        iVar5 = iVar5 + 1;
        iVar15 = iVar15 + 0xc;
      } while (iVar5 != iVar13);
    }
    piVar7 = (int *)(__s + -1);
    ppuVar8 = (undefined1 **)(&local_5c8);
    do {
      piVar7 = (int *)(piVar7 + 1);
      ppuVar9 = (undefined1 **)(ppuVar8 + 1);
      if (0 < *piVar7) {
        fVar17 = BITCAST(float, VCVT_S32_TO_F32(*piVar7,(byte)(in_fpscr >> 0x16) & 3));
        *ppuVar8 = (undefined1 *)(BITCAST(undefined1 *, (BITCAST(float, *ppuVar8) / fVar17)));
      }
      ppuVar8 = (undefined1 **)(ppuVar9);
    } while (&puStack_28 != ppuVar9);
    operator_delete(__s);
    FUN_0007a0c0((undefined4 *)(&local_634),(void *)(&local_5c8),(int)((int)&puStack_28));
  }
  else {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_3 + 0x3ba)));
    FUN_0007a0c0((undefined4 *)(&local_634),(void *)(param_3 + 1),(int)((int)(param_3 + 0x169)));
    pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x3ba));
  }
  puVar11 = (undefined4 *)((undefined4 *)param_3[0x9f7]);
  puVar12 = (undefined4 *)((undefined4 *)param_3[0x9f6]);
  for (puVar14 = (undefined4 *)(puVar12); puVar14 != puVar11; puVar14 = (undefined4 *)(puVar14 + 3)) {
    if ((void *)*puVar14 != (void *)0x0) {
      operator_delete((void *)*puVar14);
    }
  }
  param_3[0x9f7] = (int)puVar12;
  param_3[0x9fc] = 0;
  param_3[0x9fd] = 0;
  FUN_000655f8((int)((int)param_3));
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x3c6));
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  lVar19 = FUN_0004be44();
  uVar3 = FUN_0004badc((char *)("HOSLAM_SAVE_OBS_INFO"),(uint)(1));
  if (uVar3 != 0) {
    FUN_0004d808((uint *)((uint *)local_610));
    FUN_0004bec4((uint *)((uint *)local_5f8));
    FUN_0002c208((int *)((int *)&local_628),(char *)((char *)local_610),(uint *)((uint *)local_5f8));
    if (local_5f8[0] != auStack_5f0) {
      operator_delete(local_5f8[0]);
    }
    if (local_610[0] != auStack_608) {
      operator_delete(local_610[0]);
    }
    pbVar4 = (byte *)(FUN_00029f14());
    local_5e0 = (undefined1 *)(auStack_5d8);
    FUN_0005e850((uint *)((uint *)&local_5e0),(undefined1 *)(local_628),(int)((int)(local_628 + local_624)));
    if (0x7fffffffU - local_5dc < 4) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    std____cxx11__string___M_append((char *)&local_5e0,0x3daabc);
    FUN_001073d0((byte *)(pbVar4),(undefined4 *)(&local_5e0),(int)(0));
    if (local_5e0 != auStack_5d8) {
      operator_delete(local_5e0);
    }
    local_5c8 = (undefined1 *)(auStack_5c0);
    FUN_0005e850((uint *)((uint *)&local_5c8),(undefined1 *)(local_628),(int)((int)(local_628 + local_624)));
    if (0x7fffffffU - local_5c4 < 4) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    std____cxx11__string___M_append((char *)&local_5c8,0x3d0dc8);
    FUN_0014e624((undefined4 *)(&local_5c8),(int *)(param_3 + 0x388),(int *)((int *)&local_634),(undefined4 *)(&local_658));
    if (local_5c8 != auStack_5c0) {
      operator_delete(local_5c8);
    }
    if (local_628 != auStack_620) {
      operator_delete(local_628);
    }
  }
  if (param_6 == 0) {
    FUN_00089090((undefined4)(param_3),(int *)(param_3 + 0x388),(int *)((int *)&local_634),(int *)((int *)&local_658),(int *)((int *)&local_64c));
  }
  else {
    FUN_0008c5a0((undefined4)(param_3),(int *)(param_3 + 0x388),(int *)((int *)&local_634),(int *)((int *)&local_658),(int *)((int *)&local_64c));
  }
  ceres_24f8a8((undefined4 *)(&local_628),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
               ,(undefined4)(0x38a7));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_628)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"get near obstacle t=",0x14);
  lVar20 = FUN_0004be44();
  uVar21 = __aeabi_uldivmod(lVar20 - lVar19,1000);
  std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar21 >> 0x20),poVar2));
  ceres_24ff84((undefined4 *)(&local_628));
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x3c6));
  bVar16 = local_648 - (int)local_64c >> 2 == 2;
  if (bVar16) {
    *param_4 = *local_64c;
    *param_5 = local_64c[1];
  }
  if (local_634 != (void *)0x0) {
    operator_delete(local_634);
  }
  if (local_64c != (float *)0x0) {
    operator_delete(local_64c);
  }
  if (local_658 != (void *)0x0) {
    operator_delete(local_658);
  }
  return bVar16;
}

