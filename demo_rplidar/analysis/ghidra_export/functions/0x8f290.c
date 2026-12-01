/* REVIEW(float-cast): pcode has 96 int->float and 68 float->int reinterpret casts; rewrote 99 and 64 */

/* WARNING: Removing unreachable block (ram,0x00093368) */
/* WARNING: Removing unreachable block (ram,0x00093374) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0008f290(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  string *psVar9;
  int iVar10;
  ostream *poVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int *piVar16;
  pthread_mutex_t *extraout_r0;
  void *pvVar17;
  size_t sVar18;
  uint extraout_r3;
  int iVar19;
  undefined1 *puVar20;
  int iVar21;
  float *pfVar22;
  float *pfVar23;
  uint *puVar24;
  pthread_mutex_t *ppVar25;
  float *pfVar26;
  float *pfVar27;
  undefined4 uVar28;
  float *pfVar29;
  float *pfVar30;
  uint in_fpscr;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 extraout_d0;
  undefined8 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  longlong lVar47;
  longlong lVar48;
  ulonglong uVar49;
  float *local_5c8;
  float *local_5ac;
  byte local_5a4 [8];
  uint *local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 *local_590;
  undefined4 *local_58c;
  undefined4 local_588;
  float *local_584;
  int local_580;
  undefined4 local_57c;
  uint *local_578;
  float local_574;
  uint local_570 [4];
  float local_560;
  uint *local_55c;
  int local_558;
  uint local_554;
  float local_550;
  float local_54c;
  float local_544;
  undefined4 *local_540;
  float local_53c;
  undefined4 local_538 [4];
  float local_528;
  undefined1 *local_524;
  float local_520;
  int local_51c;
  int iStack_518;
  float local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  char *local_468;
  uint local_464;
  pthread_mutex_t *local_460;
  uint *local_45c;
  uint *local_458;
  undefined4 *local_454;
  uint *local_450;
  float local_44c;
  undefined4 *local_448;
  float local_444;
  undefined4 *local_440;
  float *local_43c;
  float local_438;
  float local_434;
  float local_430;
  
  switch(*param_4) {
  case 0x4001:
    FUN_0006025c((undefined4 *)(param_4));
    break;
  case 0x4002:
    if (param_4[1] == 4) {
      *(undefined1 *)(param_1 + 0x425) = 1;
      FUN_0006e6c4((int)((int)param_1));
    }
    break;
  case 0x4003:
    if (param_4[1] == 0x14) {
      fVar38 = BITCAST(float, param_4[3]);
      fVar31 = BITCAST(float, param_4[5]);
      iVar6 = param_1[0x3ec];
      iVar19 = param_4[2];
      iVar21 = param_4[6];
      iVar10 = param_4[4];
      param_1[0x3ec] = iVar19;
      param_1[0x3ed] = iVar10;
      param_1[0x3ee] = (int)-fVar38;
      param_1[0x3ef] = iVar21;
      param_1[0x3f0] = (int)-fVar31;
      if ((-1 < iVar6 << 0x1d) && (iVar19 << 0x1d < 0)) {
        FUN_0006b93c((int)((int)param_1));
      }
    }
    break;
  default:
    comm_vslam_log_5f75c((char *)("unexpected msg_id=%x %d\n"),param_3,param_2);
    break;
  case 0x400e:
    if (param_4[1] == 0x10) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3d2)));
      iVar19 = param_4[4];
      iVar10 = param_4[3];
      param_1[0x39a] = (uint)*(ushort *)(param_4 + 2);
      param_1[0x39b] = iVar10;
      param_1[0x39c] = iVar19;
      param_1[0x39d] = (uint)*(byte *)(param_4 + 5);
      param_1[0x39e] = (uint)*(byte *)((int)param_4 + 0x15);
      *(bool *)(param_1 + 0x39f) = *(char *)((int)param_4 + 0x16) != '\0';
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d2));
      if (param_1[0x71f] == 0) {
      }
      else {
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
        fVar38 = BITCAST(float, param_1[0x452]);
        puVar24 = (uint *)((uint *)param_1[0x453]);
        fVar31 = BITCAST(float, param_1[0x454]);
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        local_468 = (char *)((char *)FUN_00029504(fVar31,1.5707964));
        local_508 = -fVar38;
        local_578 = (uint *)(puVar24);
        if (param_1[0x71f] == 0) {
                    /* WARNING: Subroutine does not return */
          std____throw_bad_function_call();
        }
        (*(code *)param_1[0x720])();
      }
      FUN_000647f8((int)((int)param_1),(int *)(param_1 + 0x39a));
      FUN_0007a8f8((int)((int)param_1),(int *)(param_1 + 0x39a));
    }
    break;
  case 0x400f:
    if (param_4[1] == 0x90) {
      uVar39 = *(undefined8 *)(param_4 + 6);
      uVar41 = param_4[8];
      fVar38 = BITCAST(float, param_4[9]);
      uVar8 = param_4[2];
      iVar10 = param_4[3];
      uVar40 = param_4[4];
      uVar28 = param_4[5];
      uVar49 = FUN_0004be44();
      __aeabi_uldivmod(uVar49,1000);
      FUN_0002cf5c((undefined4)((int)uVar39),(undefined4)((int)((ulonglong)uVar39 >> 0x20)),(undefined4)(uVar41),fVar38,(uint)(uVar8),(int)(iVar10),(undefined4)(uVar40),
                   (undefined4)(uVar28),(int)((int)(param_4 + 0xc)));
    }
    break;
  case 0x4010:
    if (param_4[1] == 0x1c) {
      local_590 = (undefined4 *)((undefined4 *)0x0);
      local_58c = (undefined4 *)((undefined4 *)0x0);
      local_588 = 0;
      local_584 = (float *)((float *)0x0);
      local_580 = 0;
      local_57c = 0;
      FUN_000347ac((int *)((int *)&local_590),(undefined4 *)(param_4 + 2));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_4 + 3));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_4 + 4));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_4 + 5));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_4 + 6));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_4 + 7));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x452));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x453));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x454));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      fVar38 = FUN_000a2ae0();
      local_468 = (char *)(BITCAST(char *, (fVar38 / 2000.0 + 0.05)));
      FUN_0007546c((int *)((int *)&local_590),(undefined4 *)(&local_468));
      local_578 = (uint *)((uint *)0x0);
      local_574 = 0.0;
      local_570[0] = 0;
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
      FUN_0007a0c0((undefined4 *)(&local_578),(void *)(param_1 + 1),(int)((int)(param_1 + 0x169)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      if ((param_1[0x395] == 0) && (param_1[0x396] == 0)) {
        FUN_000655f8((int)((int)param_1));
      }
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      lVar47 = FUN_0004be44();
      uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_OBS_INFO"),(uint)(1));
      if (uVar8 != 0) {
        FUN_0004d808((uint *)((uint *)&local_540));
        FUN_0004bec4((uint *)((uint *)&local_524));
        FUN_0002c208((int *)((int *)&local_55c),(char *)((char *)&local_540),(uint *)((uint *)&local_524));
        if ((int *)local_524 != &local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
        pbVar12 = (byte *)(FUN_00029f14());
        FUN_00069ad0((uint *)(&local_508),(undefined4 *)(&local_55c),(char *)(".dyn"));
        FUN_001073d0((byte *)(pbVar12),(undefined4 *)(&local_508),(int)(0));
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        FUN_00069ad0((uint *)((uint *)&local_468),(undefined4 *)(&local_55c),(char *)(".obs"));
        FUN_0014e624((undefined4 *)(&local_468),(int *)(param_1 + 0x388),(int *)((int *)&local_578),(undefined4 *)(&local_590));
        if ((pthread_mutex_t **)local_468 != &local_460) {
          operator_delete(local_468);
        }
        if (local_55c != &local_554) {
          operator_delete(local_55c);
        }
      }
      if (param_4[8] == 0) {
        FUN_00089090((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_578),(int *)((int *)&local_590),(int *)((int *)&local_584));
      }
      else {
        FUN_0008c5a0((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_578),(int *)((int *)&local_590),(int *)((int *)&local_584));
      }
      ceres_24f8a8((undefined4 *)((undefined4 *)local_5a4),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x12b6)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_5a4)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"get near obstacle t=",0x14);
      lVar48 = FUN_0004be44();
      uVar49 = __aeabi_uldivmod(lVar48 - lVar47,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar49 >> 0x20),poVar11));
      ceres_24ff84((undefined4 *)((undefined4 *)local_5a4));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      local_55c = (uint *)((uint *)0x4011);
      local_558 = 0xc;
      uVar8 = local_554 >> 8;
      local_554 = local_554 & 0xffffff00;
      if (7 < (uint)(local_580 - (int)local_584)) {
        local_550 = *local_584;
        local_54c = local_584[1];
        local_554 = CONCAT31((int3)uVar8,1);
        ceres_24f8a8((undefined4 *)(&local_59c),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x12c1));
        poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_59c)));
        std____ostream_insert_char_std__char_traits_char
                  (poVar11,"GetNearbyObstaclePosition() result=(",0x24);
        poVar11 = (ostream *)(std__ostream___M_insert_double((double)*local_584));
        std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
        poVar11 = (ostream *)(std__ostream___M_insert_double((double)local_584[1]));
        std__operator(poVar11,")");
        ceres_24ff84((undefined4 *)(&local_59c));
      }
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4011),(undefined4)(&local_55c),(undefined4)(0x14));
      if (local_578 != (uint *)0x0) {
        operator_delete(local_578);
      }
      if (local_584 != (float *)0x0) {
        operator_delete(local_584);
      }
      if (local_590 != (undefined4 *)0x0) {
        operator_delete(local_590);
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetNearbyObstaclePositionRequest len not match\n"));
    }
    break;
  case 0x4012:
    if (param_4[1] == 4) {
      iVar10 = param_4[2];
      param_1[0x3ea] = iVar10;
      param_1[0x3eb] = iVar10;
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x12ce)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"GetCleanPoint START... ",0x17);
      std__ostream__operator(poVar11,param_1[0x3ea]);
      ceres_24ff84((undefined4 *)(&local_468));
      if (param_1[0x3ea] != 0) {
        *(undefined1 *)(param_1 + 0x3aa) = 0;
        FUN_000796cc((int *)(param_1),(uint)(param_1[0x3ea]));
      }
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x12d3)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std__operator(poVar11,"GetCleanPoint END...");
      ceres_24ff84((undefined4 *)(&local_468));
      local_468 = (char *)((char *)0x4013);
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4013),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SetRegionWallFollowStatusRequest len not match\n"));
    }
    break;
  case 0x4014:
    if (param_4[1] == 8) {
      fVar31 = BITCAST(float, param_4[2]);
      fVar38 = BITCAST(float, param_4[3]);
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      FUN_00073718(fVar31,fVar38,(int *)(&local_508),(undefined4)(param_1),(int *)(param_1 + 0x388));
      pbVar12 = (byte *)((byte *)CONCAT22(local_508._2_2_,(short)local_508));
      local_468 = (char *)((char *)0x4015);
      local_464 = 0xc;
      uVar8 = (uint)local_460 >> 8;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)((uint)local_460 & 0xffffff00));
      if (1 < (uint)(CONCAT22(local_504._2_2_,(short)local_504) - (int)pbVar12)) {
        local_45c = (uint *)((uint *)(uint)*pbVar12);
        local_458 = (uint *)((uint *)(uint)pbVar12[1]);
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)CONCAT31((int3)uVar8,1));
      }
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4015),(undefined4)(&local_468),(undefined4)(0x14));
      if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
        operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetMapTypeRequest len not match\n"));
    }
    break;
  case 0x4016:
    if (param_4[1] == 0x18) {
      local_55c = (uint *)((uint *)0x0);
      local_558 = 0;
      local_554 = 0;
      local_578 = (uint *)((uint *)0x0);
      local_574 = 0.0;
      local_570[0] = 0;
      FUN_000347ac((int *)((int *)&local_55c),(undefined4 *)(param_4 + 2));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 3));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 4));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 5));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 6));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 7));
      fVar38 = FUN_000a2ae0();
      local_468 = (char *)(BITCAST(char *, (fVar38 / 2000.0)));
      FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)((undefined4 *)&local_468));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_CENTER_FREE_INFO"),(uint)(1));
      if (uVar8 != 0) {
        local_468 = (char *)((undefined1 *)0x0);
        FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)((undefined4 *)&local_468));
        FUN_0004d808((uint *)((uint *)&local_540));
        FUN_0004bec4((uint *)((uint *)&local_524));
        FUN_0002c208((int *)(&local_508),(char *)((char *)&local_540),(uint *)((uint *)&local_524));
        psVar9 = (string *)((string *)std____cxx11__string__append((char *)&local_508));
        std____cxx11__string__string((string *)&local_468,psVar9);
        FUN_0014dc64((undefined4 *)((undefined4 *)&local_468),(int *)(param_1 + 0x388),(int *)((int *)&local_55c));
        if ((pthread_mutex_t **)local_468 != &local_460) {
          operator_delete(local_468);
        }
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        if ((int *)local_524 != &local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
      }
      lVar47 = FUN_0004be44();
      FUN_00082968((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_55c),(int *)((int *)&local_578));
      ceres_24f8a8((undefined4 *)(&local_584),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1309)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_584)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"  center free t=",0x10);
      lVar48 = FUN_0004be44();
      uVar49 = __aeabi_uldivmod(lVar48 - lVar47,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar49 >> 0x20),poVar11));
      ceres_24ff84((undefined4 *)(&local_584));
      local_468 = (char *)((char *)0x4017);
      local_464 = 0xc;
      uVar8 = (uint)local_460 >> 8;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)((uint)local_460 & 0xffffff00));
      if (7 < (uint)(BITCAST(int, local_574) - (int)local_578)) {
        local_45c = (uint *)((uint *)*local_578);
        local_458 = (uint *)((uint *)local_578[1]);
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)CONCAT31((int3)uVar8,1));
      }
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4017),(undefined4)((string *)&local_468),(undefined4)(0x14));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_55c != (uint *)0x0) {
        operator_delete(local_55c);
      }
      if (local_578 != (uint *)0x0) {
        operator_delete(local_578);
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetCenterFreePositionRequest len not match\n"));
    }
    break;
  case 0x4018:
    if (param_4[1] == 0x18) {
      local_55c = (uint *)((uint *)0x0);
      local_558 = 0;
      local_554 = 0;
      FUN_000347ac((int *)((int *)&local_55c),(undefined4 *)(param_4 + 2));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 3));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 4));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 5));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 6));
      FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_4 + 7));
      if ((char)param_1[1099] == '\0') {
        local_468 = (char *)((char *)0x0);
        FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)(&local_468));
        local_468 = (char *)((char *)0x0);
        FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)(&local_468));
        local_468 = (char *)((char *)0x0);
        FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)(&local_468));
      }
      else {
        local_468 = (char *)((char *)0x3f800000);
        FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)(&local_468));
        FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_1 + 0x44c));
        FUN_0007548c((int *)((int *)&local_55c),(undefined4 *)(param_1 + 0x44d));
      }
      local_468 = (char *)((char *)0x0);
      FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)((undefined4 *)&local_468));
      lVar47 = FUN_0004be44();
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      fVar38 = FUN_0008528c((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_55c));
      ceres_24f8a8((undefined4 *)(&local_578),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1331)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_578)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"  uncovered area t=",0x13);
      lVar48 = FUN_0004be44();
      uVar49 = __aeabi_uldivmod(lVar48 - lVar47,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar49 >> 0x20),poVar11));
      ceres_24ff84((undefined4 *)(&local_578));
      iVar10 = param_1[0x732];
      if (iVar10 != param_1[0x731]) {
        iVar19 = param_1[0x731] + 0x1c;
        do {
          if ((((*(float *)(iVar19 + -0x1c) == BITCAST(float, param_4[2])) &&
               (HintPreloadData(iVar19), *(float *)(iVar19 + -0x18) == BITCAST(float, param_4[3]))) &&
              (0.5 < *(float *)(iVar19 + -0x14))) && (fVar38 < 0.2)) {
            local_468 = (char *)((char *)0x0);
            FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)((undefined4 *)&local_468));
            local_468 = (char *)((undefined1 *)0x0);
            FUN_0007546c((int *)((int *)&local_55c),(undefined4 *)((undefined4 *)&local_468));
            FUN_0004d808((uint *)((uint *)&local_540));
            FUN_0004bec4((uint *)((uint *)&local_524));
            FUN_0002c208((int *)(&local_508),(char *)((char *)&local_540),(uint *)((uint *)&local_524));
            psVar9 = (string *)((string *)std____cxx11__string__append((char *)&local_508));
            std____cxx11__string__string((string *)&local_468,psVar9);
            FUN_0014efbc((undefined4 *)((undefined4 *)&local_468),(int *)(param_1 + 0x388),(undefined4 *)(&local_55c));
            if ((pthread_mutex_t **)local_468 != &local_460) {
              operator_delete(local_468);
            }
            if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
              operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
            }
            if ((int *)local_524 != &local_51c) {
              operator_delete(local_524);
            }
            if (local_540 != local_538) {
              operator_delete(local_540);
            }
          }
          iVar6 = iVar19 + -0x10;
          iVar19 = iVar19 + 0xc;
        } while (iVar10 != iVar6);
      }
      local_468 = (char *)((char *)0x4019);
      local_464 = 8;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)CONCAT31(local_460._1_3_,1));
      local_45c = (uint *)(BITCAST(uint *, fVar38));
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4019),(undefined4)((string *)&local_468),(undefined4)(0x10));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_55c != (uint *)0x0) {
        operator_delete(local_55c);
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetUncoveredAreaRequest len not match\n"));
    }
    break;
  case 0x401a:
    if (param_4[1] == 0x18) {
      FUN_000651f4(BITCAST(float, param_4[4]),BITCAST(float, param_4[5]),(int)((int)param_1),(int)(param_4[6]),(int)(param_4[7]));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x401b);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x401b),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendAreaRectRequest len not match\n"));
    }
    break;
  case 0x401c:
    if (param_4[1] != 0x20) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetInfoRequest len not match\n"));
      return;
    }
    iVar10 = param_4[2];
    if (iVar10 == 1) {
      if (param_4[3] == 0) {
        piVar4 = (int *)((int *)param_1[0x792]);
        if (piVar4 == (int *)0x0) goto LAB_00090604;
        iVar10 = *piVar4;
        *(undefined1 *)(param_1 + 0x793) = 1;
        if (iVar10 == 0) {
LAB_00093350:
          operator_delete_ov2(piVar4,4);
        }
        else {
          std__thread__join();
          piVar4 = (int *)((int *)param_1[0x792]);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) goto LAB_00093498;
            goto LAB_00093350;
          }
        }
        param_1[0x792] = 0;
      }
      else {
        piVar4 = (int *)((int *)param_1[0x792]);
        if (piVar4 != (int *)0x0) {
          iVar10 = *piVar4;
          *(undefined1 *)(param_1 + 0x793) = 1;
          if (iVar10 == 0) {
LAB_00092fbe:
            operator_delete_ov2(piVar4,4);
          }
          else {
            std__thread__join();
            piVar4 = (int *)((int *)param_1[0x792]);
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) {
LAB_00093498:
                    /* WARNING: Subroutine does not return */
                std__terminate();
              }
              goto LAB_00092fbe;
            }
          }
          param_1[0x792] = 0;
        }
        uVar40 = param_4[4];
        *(undefined1 *)(param_1 + 0x793) = 0;
        puVar15 = (undefined4 *)(operator_new(4));
        *puVar15 = 0;
        local_468 = (char *)(operator_new(0x14));
        *(undefined4 *)((int)local_468 + 4) = uVar40;
        *(int **)((int)local_468 + 8) = (int *)(param_1);
        *(undefined1 **)local_468 = (undefined1 *)(&DAT_00463fbc);
        *(undefined4 *)((int)local_468 + 0xc) = 0x65fad;
        *(undefined4 *)((int)local_468 + 0x10) = 0;
        std__thread___M_start_thread(puVar15,&local_468,pthread_create);
        if (local_468 != (void *)0x0) {
          (**(code **)(*(int *)local_468 + 4))();
        }
        param_1[0x792] = (int)puVar15;
      }
    }
    else if (iVar10 == 2) {
      piVar4 = (int *)((int *)param_1[0x794]);
      if (param_4[3] == 0) {
        if (piVar4 == (int *)0x0) goto LAB_00090604;
        iVar10 = *piVar4;
        *(undefined1 *)(param_1 + 0x795) = 1;
        if (iVar10 == 0) {
LAB_000932ee:
          operator_delete_ov2(piVar4,4);
        }
        else {
          std__thread__join();
          piVar4 = (int *)((int *)param_1[0x794]);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) goto LAB_00093498;
            goto LAB_000932ee;
          }
        }
        param_1[0x794] = 0;
      }
      else {
        if (piVar4 != (int *)0x0) {
          iVar10 = *piVar4;
          *(undefined1 *)(param_1 + 0x795) = 1;
          if (iVar10 == 0) {
LAB_00093116:
            operator_delete_ov2(piVar4,4);
          }
          else {
            std__thread__join();
            piVar4 = (int *)((int *)param_1[0x794]);
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) goto LAB_00093498;
              goto LAB_00093116;
            }
          }
          param_1[0x794] = 0;
        }
        *(undefined1 *)(param_1 + 0x795) = 0;
        puVar15 = (undefined4 *)(operator_new(4));
        *puVar15 = 0;
        local_468 = (char *)(operator_new(0x10));
        *(int **)((int)local_468 + 4) = (int *)(param_1);
        *(undefined4 *)((int)local_468 + 8) = 0x65965;
        *(undefined1 **)local_468 = (undefined1 *)(&DAT_00463fd0);
        *(undefined4 *)((int)local_468 + 0xc) = 0;
        std__thread___M_start_thread(puVar15,&local_468,pthread_create);
        if (local_468 != (void *)0x0) {
          (**(code **)(*(int *)local_468 + 4))();
        }
        param_1[0x794] = (int)puVar15;
      }
    }
    else if (iVar10 == 0) {
      if (param_4[3] == 0) {
        piVar4 = (int *)((int *)param_1[0x72a]);
        if (piVar4 == (int *)0x0) goto LAB_00090604;
        iVar10 = *piVar4;
        *(undefined1 *)(param_1 + 0x72b) = 1;
        if (iVar10 == 0) {
LAB_00093320:
          operator_delete_ov2(piVar4,4);
        }
        else {
          std__thread__join();
          piVar4 = (int *)((int *)param_1[0x72a]);
          if (piVar4 != (int *)0x0) {
            if (*piVar4 != 0) goto LAB_00093498;
            goto LAB_00093320;
          }
        }
        param_1[0x72a] = 0;
      }
      else {
        piVar4 = (int *)((int *)param_1[0x72a]);
        if (piVar4 != (int *)0x0) {
          iVar10 = *piVar4;
          *(undefined1 *)(param_1 + 0x72b) = 1;
          if (iVar10 == 0) {
LAB_00093056:
            operator_delete_ov2(piVar4,4);
          }
          else {
            std__thread__join();
            piVar4 = (int *)((int *)param_1[0x72a]);
            if (piVar4 != (int *)0x0) {
              if (*piVar4 != 0) goto LAB_00093498;
              goto LAB_00093056;
            }
          }
          param_1[0x72a] = 0;
        }
        *(undefined1 *)(param_1 + 0x72b) = 0;
        puVar15 = (undefined4 *)(operator_new(4));
        *puVar15 = 0;
        uVar43 = param_4[9];
        uVar40 = param_4[8];
        uVar42 = param_4[7];
        uVar41 = param_4[6];
        uVar44 = param_4[5];
        uVar28 = param_4[4];
        local_468 = (char *)(operator_new(0x28));
        *(undefined4 *)((int)local_468 + 8) = uVar40;
        *(undefined4 *)((int)local_468 + 4) = uVar43;
        *(undefined1 **)local_468 = (undefined1 *)(&DAT_00463fa8);
        *(undefined4 *)((int)local_468 + 0xc) = uVar42;
        *(undefined4 *)((int)local_468 + 0x10) = uVar41;
        *(undefined4 *)((int)local_468 + 0x14) = uVar44;
        *(undefined4 *)((int)local_468 + 0x18) = uVar28;
        *(int **)((int)local_468 + 0x1c) = (int *)(param_1);
        *(undefined4 *)((int)local_468 + 0x20) = 0x823e9;
        *(undefined4 *)((int)local_468 + 0x24) = 0;
        std__thread___M_start_thread(puVar15,&local_468,pthread_create);
        if (local_468 != (void *)0x0) {
          (**(code **)(*(int *)local_468 + 4))();
        }
        param_1[0x72a] = (int)puVar15;
      }
    }
LAB_00090604:
    local_468 = (char *)((char *)0x401d);
    local_464 = 4;
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x401d),(undefined4)(&local_468),(undefined4)(0xc));
    break;
  case 0x4020:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3cc)));
      FUN_000a8fb4((int *)(param_4 + 2),(int)((int)(param_1 + 0x3a0)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4021);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4021),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetWallFollowLoopStatusRequest len not match\n"));
    }
    break;
  case 0x4022:
    if (param_4[1] == 0x18) {
      local_520 = BITCAST(float, param_4[4]);
      uVar40 = param_4[7];
      local_524 = (undefined1 *)((undefined1 *)param_4[3]);
      iVar10 = param_4[2];
      local_508._0_2_ = (short)param_4[5];
      local_508._2_2_ = (short)((uint)param_4[5] >> 0x10);
      local_504._0_2_ = (short)param_4[6];
      local_504._2_2_ = (short)((uint)param_4[6] >> 0x10);
      piVar4 = (int *)(FUN_0002a7a8());
      FUN_00052268((undefined4)(uVar40),(int *)(piVar4),(int)(iVar10),(undefined4 *)(&local_524),(undefined4 *)(&local_508));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4023);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4023),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RegionAddEdgeRequest len not match\n"));
    }
    break;
  case 0x4024:
    if (param_4[1] == 0x10) {
      FUN_000d5d6c();
      local_524 = (undefined1 *)((undefined1 *)param_4[2]);
      local_520 = BITCAST(float, param_4[3]);
      local_508._0_2_ = (short)param_4[4];
      local_508._2_2_ = (short)((uint)param_4[4] >> 0x10);
      local_504._0_2_ = (short)param_4[5];
      local_504._2_2_ = (short)((uint)param_4[5] >> 0x10);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_000d5000((undefined4)(&local_524),(undefined4)(&local_508)));
      local_464 = 4;
      local_468 = (char *)((char *)0x4025);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4025),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RegionAddNodeRequest len not match\n"));
    }
    break;
  case 0x4026:
    if (param_4[1] == 0xc) {
      local_524 = (undefined1 *)((undefined1 *)param_4[2]);
      local_520 = BITCAST(float, param_4[3]);
      local_51c = param_4[4];
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      local_500 = 0.0;
      local_584 = (float *)((float *)0x0);
      puVar15 = (undefined4 *)(FUN_0002a7a8());
      FUN_000551f4((undefined4 *)(puVar15),(int *)(&local_508));
      pfVar23 = (float *)((float *)CONCAT22(local_508._2_2_,(short)local_508));
      pfVar22 = (float *)((float *)CONCAT22(local_504._2_2_,(short)local_504));
      if (pfVar22 != pfVar23) {
        do {
          local_540 = (undefined4 *)(BITCAST(undefined4 *, pfVar23[3]));
          local_53c = pfVar23[4];
          FUN_000d4d48(*pfVar23,(undefined4)(pfVar23[5]),(undefined4)(&local_540),(undefined4)(&local_468));
          pfVar23 = (float *)(pfVar23 + 6);
        } while (pfVar22 != pfVar23);
      }
      local_45c = (uint *)((uint *)FUN_000daedc((float *)((float *)&local_524),(float *)((float *)&local_578),(float *)((float *)&local_55c),
                                       (int *)((int *)&local_540),(undefined4 *)(&local_590),(int *)((int *)&local_584)));
      local_43c = (float *)(local_584);
      local_458 = (uint *)(local_578);
      local_448 = (undefined4 *)(local_540);
      local_444 = local_53c;
      local_440 = (undefined4 *)(local_590);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
      local_464 = 0x28;
      local_454 = (undefined4 *)(BITCAST(undefined4 *, local_574));
      local_450 = (uint *)(local_55c);
      local_44c = BITCAST(float, local_558);
      local_468 = (char *)((char *)0x4027);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4027),(undefined4)(&local_468),(undefined4)(0x30));
      if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
        operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RegionGetNextRegionRequest len not match\n"));
    }
    break;
  case 0x4028:
    if (param_4[1] != 8) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LaserStreamRequest len not match\n"));
      return;
    }
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x445)));
    iVar10 = param_4[2];
    param_1[0x443] = iVar10;
    if (iVar10 < 0) {
      do {
        iVar10 = iVar10 + 0x168;
      } while (iVar10 < 0);
LAB_00092974:
      param_1[0x443] = iVar10;
    }
    else if (0x167 < iVar10) {
      do {
        iVar10 = iVar10 + -0x168;
      } while (0x167 < iVar10);
      goto LAB_00092974;
    }
    iVar10 = param_4[3];
    param_1[0x444] = iVar10;
    if (iVar10 < 0) {
      do {
        iVar10 = iVar10 + 0x168;
      } while (iVar10 < 0);
LAB_0009298e:
      param_1[0x444] = iVar10;
    }
    else if (0x168 < iVar10) {
      do {
        iVar10 = iVar10 + -0x168;
      } while (0x168 < iVar10);
      goto LAB_0009298e;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x445));
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)param_1[0x444]);
    local_464 = 4;
    local_468 = (char *)((char *)0x4029);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4029),(undefined4)(&local_468),(undefined4)(0xc));
    break;
  case 0x402a:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
      fVar33 = BITCAST(float, param_1[0x44f]);
      fVar32 = BITCAST(float, param_1[0x450]);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      fVar38 = BITCAST(float, FUN_0004bc94());
      fVar31 = atanf(BITCAST(float, param_1[0x427]) / BITCAST(float, param_1[0x426]));
      fVar34 = (fVar31 * 180.0) / 3.1415927;
      fVar31 = atanf(fVar33 / fVar32);
      fVar32 = (fVar31 * 180.0) / 3.1415927;
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x145c)
                  );
      fVar31 = fVar38 + fVar34 + fVar32;
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"Radia Angle: ",0xd);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar38));
      std____ostream_insert_char_std__char_traits_char(poVar11,"/",1);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar34));
      std____ostream_insert_char_std__char_traits_char(poVar11,"/",1);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar32));
      std____ostream_insert_char_std__char_traits_char(poVar11,"/",1);
      std__ostream___M_insert_double((double)fVar31);
      ceres_24ff84((undefined4 *)(&local_468));
      piVar4 = (int *)(FUN_000613d4());
      FUN_0009c3d0(fVar31,(int *)(piVar4),(char *)("HOSLAM_LASER_ANGLE"));
      local_468 = (char *)((char *)0x402b);
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x402b),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RadiaCalibrationRequest len not match\n"));
    }
    break;
  case 0x402c:
    if (param_4[1] == 0xc) {
      piVar4 = (int *)(FUN_000613d4());
      FUN_0009c3d0(BITCAST(float, param_4[3]),(int *)(piVar4),(char *)("HOSLAM_GYRO_KGTG"));
      if (ABS(BITCAST(float, param_4[4])) < 255.0) {
        piVar4 = (int *)(FUN_000613d4());
        FUN_0009c3d0(BITCAST(float, param_4[4]),(int *)(piVar4),(char *)("HOSLAM_TOF_OFFSET"));
      }
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
      local_468 = (char *)((char *)0x402d);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x402d),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GyroCalibrationRequest len not match\n"));
    }
    break;
  case 0x402e:
    iVar10 = param_4[1];
    if (iVar10 == 4) {
      pcVar14 = (char *)(FUN_000298bc());
      FUN_0009bd90((char *)(pcVar14),(int)(param_4[2]));
      FUN_0006e6c4((int)((int)param_1));
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x402f);
      local_464 = iVar10;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x402f),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_HoslamStateRequest len not match\n"));
    }
    break;
  case 0x4030:
    if (param_4[1] == 0x14) {
      iVar10 = 0x117c;
      iVar19 = param_4[3];
      iVar6 = param_4[4];
      bVar2 = param_4[2] != 0;
      *(bool *)(param_1 + 0x45f) = bVar2;
      if (bVar2) {
        iVar10 = 0x11d0;
      }
      if (bVar2) {
        *(undefined1 *)((int)param_1 + iVar10) = 1;
      }
      iVar10 = param_4[6];
      iVar21 = param_4[5];
      *(bool *)((int)param_1 + 0x117d) = iVar19 != 0;
      param_1[0x461] = iVar21;
      param_1[0x460] = iVar6;
      *(bool *)(param_1 + 0x462) = iVar10 != 0;
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4031);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4031),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_EvadeInfoRequest len not match\n"));
    }
    break;
  case 0x4032:
    if (param_4[1] == 4) {
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00084e20((int)((int)param_1),(float *)((float *)&local_508)));
      local_45c = (uint *)((uint *)CONCAT22(local_508._2_2_,(short)local_508));
      local_464 = 8;
      local_468 = (char *)((char *)0x4033);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4033),(undefined4)(&local_468),(undefined4)(0x10));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetRobotTrappedRequest len not match\n"));
    }
    break;
  case 0x4034:
    if (param_4[1] != 0xc0) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RobotConfigRequest len not match\n"));
      return;
    }
    piVar4 = (int *)(FUN_000613d4());
    fVar38 = FUN_0009c14c(1.0,(int *)(piVar4),(char *)("HOSLAM_GYRO_KGTG"));
    piVar4 = (int *)(FUN_000613d4());
    fVar31 = FUN_0009c14c(9.0,(int *)(piVar4),(char *)("HOSLAM_LASER_ANGLE"));
    uVar8 = FUN_0004badc((char *)("HOSLAM_ENABLE_ESLAM_UART"),(uint)(1));
    uVar5 = FUN_0004badc((char *)("HOSLAM_SAVE_ESLAM_LOG"),(uint)(1));
    if (uVar8 == 0) {
      uVar5 = 2;
    }
    piVar4 = (int *)(FUN_000613d4());
    iVar10 = FUN_0009c23c((int *)(piVar4),(char *)("HOSLAM_TOF_OFFSET"),(int)(0));
    piVar4 = (int *)(FUN_000613d4());
    iVar19 = FUN_0009c23c((int *)(piVar4),(char *)("HOSLAM_TOF_XTALK"),(int)(-1));
    piVar4 = (int *)(FUN_000613d4());
    iVar6 = FUN_0009c23c((int *)(piVar4),(char *)("HOSLAM_LASER_NEAR_OFFSET"),(int)(0));
    piVar4 = (int *)(FUN_000613d4());
    fVar32 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_ACC_X_OFFSET"));
    piVar4 = (int *)(FUN_000613d4());
    fVar33 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_ACC_Y_OFFSET"));
    piVar4 = (int *)(FUN_000613d4());
    fVar34 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_ACC_Z_OFFSET"));
    piVar4 = (int *)(FUN_000613d4());
    fVar35 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_GYRO_X_OFFSET"));
    piVar4 = (int *)(FUN_000613d4());
    fVar36 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_GYRO_Y_OFFSET"));
    piVar4 = (int *)(FUN_000613d4());
    fVar37 = FUN_0009c14c(0.0,(int *)(piVar4),(char *)("HOSLAM_GYRO_Z_OFFSET"));
    if (param_4[7] != 0) {
      FUN_000acbe8();
      FUN_001f427c((undefined4)(param_4[8]),(undefined4)(param_4[9]));
    }
    ceres_24f8a8((undefined4 *)(&local_508),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d4));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_508)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"SDK:",4);
    FUN_0005e8c4((uint *)((uint *)&local_468),(char *)((char *)(param_4 + 10)));
    poVar11 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar11,local_468,local_464));
    std__endl_char_std__char_traits_char(poVar11);
    if ((pthread_mutex_t **)local_468 != &local_460) {
      operator_delete(local_468);
    }
    ceres_24ff84((undefined4 *)(&local_508));
    ceres_24f8a8((undefined4 *)(&local_508),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d5));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_508)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"TAG:",4);
    FUN_0005e8c4((uint *)((uint *)&local_468),(char *)((char *)(param_4 + 0x12)));
    poVar11 = (ostream *)(std____ostream_insert_char_std__char_traits_char(poVar11,local_468,local_464));
    std__endl_char_std__char_traits_char(poVar11);
    if ((pthread_mutex_t **)local_468 != &local_460) {
      operator_delete(local_468);
    }
    ceres_24ff84((undefined4 *)(&local_508));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d6));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"gyro_kgtg=",10);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar38));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d7));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"laser_angle=",0xc);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d8));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"tof_offset_cal=",0xf);
    poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,iVar10));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14d9));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"tof_xtalk=",10);
    poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,iVar19));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14da));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"laser_near_offset=",0x12);
    poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,iVar6));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14db));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"acc_offset=",0xb);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar32));
    std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar33));
    std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar34));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x14dc));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"gyro_offset=",0xc);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar35));
    std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar36));
    std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
    poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar37));
    std__endl_char_std__char_traits_char(poVar11);
    ceres_24ff84((undefined4 *)(&local_468));
    FUN_0004b0fc();
    FUN_0002ba8c((char *)((char *)(param_4 + 10)));
    FUN_001e740c(BITCAST(float, param_4[0x17]));
    FUN_001f3280((int)((int)(param_4 + 0x18)));
    local_508._0_2_ = -*(short *)(param_4 + 0x18);
    local_508._2_2_ = -*(short *)((int)param_4 + 0x62);
    local_504._0_2_ = -*(short *)((int)param_4 + 0x66);
    local_504._2_2_ = -*(short *)(param_4 + 0x1a);
    local_500 = BITCAST(float, CONCAT22(-*(short *)((int)param_4 + 0x6e),-*(short *)(param_4 + 0x1b)));
    local_4fc = BITCAST(float, CONCAT22(-*(short *)(param_4 + 0x1d),-*(short *)((int)param_4 + 0x72)));
    local_4f8 = BITCAST(float, CONCAT22(-*(short *)((int)param_4 + 0x7a),-*(short *)(param_4 + 0x1e)));
    local_4f4 = CONCAT22(-*(short *)(param_4 + 0x20),-*(short *)((int)param_4 + 0x7e));
    local_4f0 = (void *)((void *)CONCAT22(-*(short *)((int)param_4 + 0x86),-*(short *)(param_4 + 0x21)));
    local_4ec = CONCAT22(-*(short *)(param_4 + 0x23),-*(short *)((int)param_4 + 0x8a));
    FUN_000628e0((undefined4 *)(&local_508));
    FUN_00062978(BITCAST(float, param_4[0x16]));
    if (param_1[0x7fd] != 0) {
      local_540 = (undefined4 *)((undefined4 *)(int)*(short *)((int)param_4 + 0x56));
      local_55c = (uint *)((uint *)(int)*(short *)(param_4 + 0x15));
      (*(code *)param_1[0x7fe])();
    }
    FUN_001cfa4c((float *)((float *)(param_4 + 0x24)));
    local_464 = 0x34;
    local_468 = (char *)((char *)0x4035);
    local_460 = (pthread_mutex_t *)(BITCAST(pthread_mutex_t *, fVar38));
    local_45c = (uint *)((uint *)uVar5);
    local_458 = (uint *)((uint *)iVar10);
    local_454 = (undefined4 *)((undefined4 *)iVar19);
    local_450 = (uint *)(BITCAST(uint *, fVar31));
    local_44c = BITCAST(float, iVar6);
    local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar32));
    local_444 = fVar33;
    local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar34));
    local_438 = fVar35;
    local_434 = fVar36;
    local_430 = fVar37;
    puVar7 = (undefined1 *)(FUN_00030b88());
    bVar1 = FUN_000ae038((int)((int)puVar7));
    local_43c = (float *)((float *)(uint)bVar1);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4035),(undefined4)(&local_468),(undefined4)(0x3c));
    if (fVar38 == 0.0) {
LAB_0008fa46:
      (**(code **)(*param_1 + 0xa0))(param_1,4);
    }
    else {
      uVar8 = extraout_r3;
      if (fVar38 == 1.0) {
        uVar8 = 1;
      }
      if (fVar38 != 1.0) {
        uVar8 = 0;
      }
      uVar8 = uVar8 & 1;
      if (fVar31 != 9.0) {
        uVar8 = 0;
      }
      if (uVar8 != 0) goto LAB_0008fa46;
    }
    piVar4 = (int *)(FUN_000613d4());
    FUN_0009c320((int *)(piVar4));
    FUN_000a2934(BITCAST(float, param_4[4]),BITCAST(float, param_4[5]),BITCAST(float, param_4[6]));
    puVar7 = (undefined1 *)(FUN_00030b88());
    bVar1 = FUN_000ae038((int)((int)puVar7));
    FUN_001e8a20((int)((uint)bVar1));
    break;
  case 0x4036:
    local_464 = param_4[1];
    if (local_464 == 4) {
      *(bool *)(param_1 + 0x71c) = param_4[2] != 0;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4037);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4037),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_EnableMapRequest len not match\n"));
    }
    break;
  case 0x4038:
    if (param_4[1] == 0xc) {
      uVar39 = *(undefined8 *)(param_4 + 2);
      fVar38 = FUN_00029504(BITCAST(float, param_4[4]),1.5707964);
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3cc)));
      uVar40 = FUN_000a9100(BITCAST(float, ((ulonglong)uVar39 >> 0x20)),-BITCAST(float, uVar39),fVar38,
                            (int)((int)(param_1 + 0x3a0)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
      local_464 = 4;
      local_468 = (char *)((char *)0x4039);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)uVar40);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4039),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetWfLoopWithPoseRequest len not match\n"));
    }
    break;
  case 0x403a:
    if (param_4[1] == 0x18) {
      iVar10 = param_4[3];
      local_524 = (undefined1 *)((undefined1 *)param_4[5]);
      iVar19 = param_4[2];
      local_520 = -BITCAST(float, param_4[4]);
      local_504 = -BITCAST(float, param_4[6]);
      local_508._0_2_ = (short)param_4[7];
      local_508._2_2_ = (short)((uint)param_4[7] >> 0x10);
      puVar15 = (undefined4 *)(FUN_0002a7a8());
      FUN_000533ec((int)((int)puVar15),(int)(iVar19),(uint)((uint)(iVar10 != 0)),(undefined4 *)(&local_524),(undefined4 *)(&local_508));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x403b);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x403b),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendHasCleanInfoRequest len not match\n"));
    }
    break;
  case 0x403c:
    if (param_4[1] == 0x10) {
      FUN_0006540c(BITCAST(float, param_4[4]),BITCAST(float, param_4[5]),(int)((int)param_1));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x403d);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x403d),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendFindpathRectRequest len not match\n"));
    }
    break;
  case 0x403e:
    if (param_4[1] != 0x1c) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SetParamRequest len not match\n"));
      return;
    }
    printf("set param type=%d, param=%f\n",param_4[2],(double)BITCAST(float, param_4[3]));
    ceres_24f8a8((undefined4 *)(&local_468),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1558));
    poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
    std____ostream_insert_char_std__char_traits_char(poVar11,"set param type=",0xf);
    poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,param_4[2]));
    std____ostream_insert_char_std__char_traits_char(poVar11,", param=",8);
    std__ostream___M_insert_double((double)BITCAST(float, param_4[3]));
    ceres_24ff84((undefined4 *)(&local_468));
    switch(param_4[2]) {
    case 0:
      fVar31 = BITCAST(float, FUN_0004bc94());
      fVar38 = fVar31 + BITCAST(float, param_4[3]);
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x155d)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"SetParam laser: ",0x10);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
      std____ostream_insert_char_std__char_traits_char(poVar11,"/",1);
      std__ostream___M_insert_double((double)fVar38);
      ceres_24ff84((undefined4 *)(&local_468));
      piVar4 = (int *)(FUN_000613d4());
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_LASER_ANGLE"));
      param_1[0x435] = BITCAST(int, fVar38);
      goto LAB_000914c8;
    case 1:
      fVar38 = BITCAST(float, param_4[3]);
      piVar4 = (int *)(FUN_000613d4());
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_GYRO_KGTG"));
      param_1[0x434] = BITCAST(int, fVar38);
      goto LAB_000914c8;
    case 2:
      iVar10 = (int)BITCAST(float, param_4[3]);
      printf("SetParam tof=%d\n",iVar10);
      if (0x1fc < iVar10 + 0xfeU) goto switchD_000910f2_caseD_8;
      piVar4 = (int *)(FUN_000613d4());
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_TOF_OFFSET"));
      param_1[0x432] = iVar10;
      printf("SetParam tof=%d ok!!\n",iVar10);
LAB_000914c8:
      fVar31 = 0.0;
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      local_44c = fVar31;
      local_450 = (uint *)(BITCAST(uint *, fVar31));
      local_444 = fVar31;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_45c = (uint *)(BITCAST(uint *, fVar31));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      break;
    case 3:
      iVar19 = (int)BITCAST(float, param_4[3]);
      printf("SetParam tof_xtalk=%d\n",iVar19);
      piVar4 = (int *)(FUN_000613d4());
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_TOF_XTALK"));
      iVar10 = 0x10cc;
      goto LAB_000915a2;
    case 4:
      puVar13 = (undefined1 *)(FUN_000298bc());
      FUN_0009bd1c((int)((int)puVar13),(undefined1)(1));
      puVar15 = (undefined4 *)(FUN_000613d4());
      if (*(char *)(puVar15 + 1) == '\0') {
        FUN_000647a8(0.0,(undefined4)(param_1),(char *)("HOSLAM_LASER_ANGLE"));
      }
      fVar31 = 0.0;
      FUN_0004bd70();
      FUN_0006038c((int)(param_1[0x424]));
      FUN_0004be64((int)(200));
      fVar38 = fVar31;
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      local_44c = fVar31;
      local_450 = (uint *)(BITCAST(uint *, fVar31));
      local_444 = fVar31;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_45c = (uint *)(BITCAST(uint *, fVar31));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      break;
    case 5:
      puVar15 = (undefined4 *)(FUN_000613d4());
      if (*(char *)(puVar15 + 1) == '\0') {
        fVar38 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x433],(byte)(in_fpscr >> 0x16) & 3));
        FUN_000647a8(fVar38,(undefined4)(param_1),(char *)("HOSLAM_TOF_XTALK"));
        fVar38 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x432],(byte)(in_fpscr >> 0x16) & 3));
        FUN_000647a8(fVar38,(undefined4)(param_1),(char *)("HOSLAM_TOF_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x434]),(undefined4)(param_1),(char *)("HOSLAM_GYRO_KGTG"));
        FUN_000647a8(BITCAST(float, param_1[0x435]),(undefined4)(param_1),(char *)("HOSLAM_LASER_ANGLE"));
        fVar38 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x436],(byte)(in_fpscr >> 0x16) & 3));
        FUN_000647a8(fVar38,(undefined4)(param_1),(char *)("HOSLAM_LASER_NEAR_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x437]),(undefined4)(param_1),(char *)("HOSLAM_ACC_X_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x438]),(undefined4)(param_1),(char *)("HOSLAM_ACC_Y_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x439]),(undefined4)(param_1),(char *)("HOSLAM_ACC_Z_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x43a]),(undefined4)(param_1),(char *)("HOSLAM_GYRO_X_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x43b]),(undefined4)(param_1),(char *)("HOSLAM_GYRO_Y_OFFSET"));
        FUN_000647a8(BITCAST(float, param_1[0x43c]),(undefined4)(param_1),(char *)("HOSLAM_GYRO_Z_OFFSET"));
      }
      local_5ac = (float *)((float *)(param_1 + 0x438));
      local_5c8 = (float *)((float *)(param_1 + 0x439));
      FUN_0004bd70();
      FUN_0006038c((int)(param_1[0x424]));
      fVar46 = BITCAST(float, param_1[0x437]);
      fVar38 = BITCAST(float, param_1[0x434]);
      fVar31 = BITCAST(float, param_1[0x43c]);
      fVar34 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x432],(byte)(in_fpscr >> 0x16) & 3));
      fVar33 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x433],(byte)(in_fpscr >> 0x16) & 3));
      fVar32 = BITCAST(float, VCVT_S32_TO_F32(param_1[0x436],(byte)(in_fpscr >> 0x16) & 3));
      fVar45 = *local_5ac;
      fVar37 = *local_5c8;
      fVar36 = BITCAST(float, param_1[0x43a]);
      fVar35 = BITCAST(float, param_1[0x43b]);
      puVar13 = (undefined1 *)(FUN_000298bc());
      FUN_0009bd1c((int)((int)puVar13),(undefined1)(0));
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar32));
      local_458 = (uint *)(BITCAST(uint *, fVar33));
      local_44c = fVar45;
      local_450 = (uint *)(BITCAST(uint *, fVar46));
      local_444 = fVar36;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar37));
      local_45c = (uint *)(BITCAST(uint *, fVar34));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar35));
      break;
    case 6:
      iVar19 = (int)BITCAST(float, param_4[3]);
      printf("SetParam laser_near_offset=%d\n",iVar19);
      piVar4 = (int *)(FUN_000613d4());
      fVar38 = BITCAST(float, VCVT_S32_TO_F32(iVar19,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_LASER_NEAR_OFFSET"));
      iVar10 = 0x10d8;
LAB_000915a2:
      fVar31 = 0.0;
      *(int *)((int)param_1 + iVar10) = iVar19;
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      local_44c = fVar31;
      local_450 = (uint *)(BITCAST(uint *, fVar31));
      local_444 = fVar31;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_45c = (uint *)(BITCAST(uint *, fVar31));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      break;
    case 7:
      fVar38 = BITCAST(float, param_4[3]);
      fVar32 = BITCAST(float, param_4[4]);
      fVar33 = BITCAST(float, param_4[5]);
      fVar31 = 0.0;
      printf("SetParam acc_offset=%d,%d,%d\n",(int)fVar38,(int)fVar32,(int)fVar33);
      piVar4 = (int *)(FUN_000613d4());
      fVar38 = BITCAST(float, VCVT_S32_TO_F32((int)fVar38,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar38,(int *)(piVar4),(char *)("HOSLAM_ACC_X_OFFSET"));
      piVar4 = (int *)(FUN_000613d4());
      fVar32 = BITCAST(float, VCVT_S32_TO_F32((int)fVar32,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar32,(int *)(piVar4),(char *)("HOSLAM_ACC_Y_OFFSET"));
      piVar4 = (int *)(FUN_000613d4());
      fVar33 = BITCAST(float, VCVT_S32_TO_F32((int)fVar33,(byte)(in_fpscr >> 0x16) & 3));
      FUN_0009c3d0(fVar33,(int *)(piVar4),(char *)("HOSLAM_ACC_Z_OFFSET"));
      param_1[0x437] = BITCAST(int, fVar38);
      param_1[0x438] = BITCAST(int, fVar32);
      param_1[0x439] = BITCAST(int, fVar33);
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      local_44c = fVar31;
      local_450 = (uint *)(BITCAST(uint *, fVar31));
      local_444 = fVar31;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_45c = (uint *)(BITCAST(uint *, fVar31));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      break;
    default:
switchD_000910f2_caseD_8:
      goto LAB_0009136e;
    case 9:
      fVar38 = BITCAST(float, param_4[5]);
      pfVar27 = (float *)((float *)(param_1 + 0x437));
      fVar31 = BITCAST(float, param_4[6]);
      fVar32 = BITCAST(float, param_4[8]);
      fVar34 = BITCAST(float, param_4[4]);
      fVar33 = BITCAST(float, param_4[7]);
      *pfVar27 = BITCAST(float, param_4[3]);
      pfVar26 = (float *)((float *)(param_1 + 0x438));
      *pfVar26 = fVar34;
      pfVar23 = (float *)((float *)(param_1 + 0x439));
      pfVar29 = (float *)((float *)(param_1 + 0x43a));
      *pfVar23 = fVar38;
      pfVar30 = (float *)((float *)(param_1 + 0x43b));
      pfVar22 = (float *)((float *)(param_1 + 0x43c));
      *pfVar29 = fVar31;
      *pfVar30 = fVar33;
      *pfVar22 = fVar32;
      local_584 = (float *)((float *)0x0);
      local_580 = 0;
      local_57c = 0;
      FUN_0005e8c4((uint *)((uint *)&local_578),(char *)("HOSLAM_ACC_X_OFFSET"));
      local_560 = *pfVar27;
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_578));
      if (local_578 != local_570) {
        operator_delete(local_578);
      }
      FUN_0005e8c4((uint *)((uint *)&local_55c),(char *)("HOSLAM_ACC_Y_OFFSET"));
      local_544 = *pfVar26;
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_55c));
      if (local_55c != &local_554) {
        operator_delete(local_55c);
      }
      FUN_0005e8c4((uint *)((uint *)&local_540),(char *)("HOSLAM_ACC_Z_OFFSET"));
      local_528 = *pfVar23;
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_540));
      if (local_540 != local_538) {
        operator_delete(local_540);
      }
      FUN_0005e8c4((uint *)((uint *)&local_524),(char *)("HOSLAM_GYRO_X_OFFSET"));
      local_50c = *pfVar29;
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_524));
      if ((int *)local_524 != &local_51c) {
        operator_delete(local_524);
      }
      FUN_0005e8c4((uint *)(&local_508),(char *)("HOSLAM_GYRO_Y_OFFSET"));
      local_4f0 = (void *)(BITCAST(void *, *pfVar30));
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_508));
      if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
        operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
      }
      FUN_0005e8c4((uint *)((uint *)&local_468),(char *)("HOSLAM_GYRO_Z_OFFSET"));
      local_450 = (uint *)(BITCAST(uint *, *pfVar22));
      FUN_0007a2b8((undefined4 *)(&local_584),(undefined4 *)(&local_468));
      if ((pthread_mutex_t **)local_468 != &local_460) {
        operator_delete(local_468);
      }
      piVar4 = (int *)(FUN_000613d4());
      FUN_0009c4a0((int *)(piVar4),(int *)((int *)&local_584));
      ceres_24f8a8((undefined4 *)(&local_59c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x15c4)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_59c)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"SetParam acc_offset=",0x14);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)*pfVar27));
      std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)*pfVar26));
      std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
      std__ostream___M_insert_double((double)*pfVar23);
      ceres_24ff84((undefined4 *)(&local_59c));
      ceres_24f8a8((undefined4 *)(&local_590),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x15c5)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_590)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"SetParam gyro_offset=",0x15);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)*pfVar29));
      std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)*pfVar30));
      std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
      std__ostream___M_insert_double((double)*pfVar22);
      ceres_24ff84((undefined4 *)(&local_590));
      FUN_0006aa68((int *)((int *)&local_584));
LAB_0009136e:
      fVar31 = 0.0;
      fVar38 = fVar31;
      local_454 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      local_44c = fVar31;
      local_450 = (uint *)(BITCAST(uint *, fVar31));
      local_444 = fVar31;
      local_448 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
      local_45c = (uint *)(BITCAST(uint *, fVar31));
      local_440 = (undefined4 *)(BITCAST(undefined4 *, fVar31));
    }
    local_468 = (char *)((char *)0x403f);
    local_464 = 0x28;
    local_460 = (pthread_mutex_t *)(BITCAST(pthread_mutex_t *, fVar38));
    local_43c = (float *)(BITCAST(float *, fVar31));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x403f),(undefined4)(&local_468),(undefined4)(0x30));
    break;
  case 0x4040:
    if (param_4[1] == 8) {
      FUN_000d50bc((undefined4)(param_4[2]),(undefined4)(param_4[3]));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4041);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4041),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RegionSetRegionResultRequest len not match\n"));
    }
    break;
  case 0x4046:
    local_464 = 4;
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    local_468 = (char *)((char *)0x4047);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4047),(undefined4)(&local_468),(undefined4)(0xc));
    FUN_0006025c((undefined4 *)(param_4));
    break;
  case 0x404c:
    local_464 = param_4[1];
    if (local_464 == 4) {
      *(undefined1 *)(param_1 + 0x786) = 1;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x404d);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x404d),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LaserFactoryRequest len not match\n"));
    }
    break;
  case 0x4052:
    if (param_4[1] == 0x18) {
      local_524 = (undefined1 *)((undefined1 *)param_1[0x3b0]);
      local_520 = BITCAST(float, param_1[0x3b1]);
      local_51c = param_1[0x3b2];
      iStack_518 = param_1[0x3b3];
      local_584 = (float *)((float *)param_4[7]);
      local_578 = (uint *)((uint *)param_4[2]);
      local_574 = BITCAST(float, param_4[3]);
      local_55c = (uint *)((uint *)param_4[4]);
      local_558 = param_4[5];
      local_4f0 = (void *)((void *)0x0);
      local_4ec = 0;
      local_4e8 = 0;
      local_4f4 = 0;
      local_4f8 = 0.0;
      local_540 = (undefined4 *)((undefined4 *)0x0);
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_500 = 0.0;
      local_4fc = 0.0;
      local_53c = 0.0;
      local_538[0] = 0;
      if (param_1[0x3f5] == 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_function_call();
      }
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)
                  (*(code *)param_1[0x3f6])
                            (param_1 + 0x3f3,&local_578,&local_55c,&local_540,&local_59c,local_5a4,
                             &local_590,&local_508,&local_524,&local_584));
      if (local_460 == (pthread_mutex_t *)0x0) {
        iVar10 = BITCAST(int, local_53c) - (int)local_540;
        local_45c = (uint *)((uint *)(iVar10 >> 3));
        if ((int)local_45c < 1) {
          local_464 = iVar10 + 0x10;
          iVar10 = iVar10 + 0x18;
        }
        else {
          puVar15 = (undefined4 *)(local_540);
          puVar13 = (undefined1 *)((undefined1 *)&local_468);
          do {
            puVar20 = (undefined1 *)(puVar13 + 8);
            *(undefined4 *)(puVar13 + 0x18) = *puVar15;
            *(undefined4 *)(puVar13 + 0x1c) = puVar15[1];
            puVar15 = (undefined4 *)(puVar15 + 2);
            puVar13 = (undefined1 *)(puVar20);
          } while (puVar20 != (undefined1 *)((int)&local_468 + iVar10));
          local_464 = iVar10 + 0x10;
          iVar10 = iVar10 + 0x18;
        }
      }
      else {
        local_45c = (uint *)((uint *)0x0);
        local_464 = 0x10;
        iVar10 = 0x18;
      }
      local_468 = (char *)((char *)0x4053);
      local_458 = (uint *)((uint *)(uint)local_5a4[0]);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4053),(undefined4)(&local_468),(undefined4)(iVar10));
      if (local_4f0 != (void *)0x0) {
        operator_delete(local_4f0);
      }
      if (local_540 != (undefined4 *)0x0) {
        operator_delete(local_540);
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_FindPathRequest len not match\n"));
    }
    break;
  case 0x4054:
    if (param_4[1] != 4) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetCleanPointRequest len not match\n"));
      return;
    }
    local_468 = (char *)((char *)0x4055);
    local_464 = 8;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3d8)));
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    if ((char)param_1[0x3aa] != '\0') {
      iVar10 = param_1[0x3a9];
      if (iVar10 < (param_1[0x3a7] - param_1[0x3a6] >> 2) * -0x55555555) {
        puVar15 = (undefined4 *)(FUN_0002a7a8());
        iVar10 = iVar10 * 0xc;
        FUN_00053d9c((int)((int)puVar15),(int *)((int *)(param_1[0x3a6] + iVar10)));
        iVar19 = param_1[0x3a6];
        local_45c = (uint *)((uint *)((uint)(*(int *)(iVar19 + iVar10 + 4) - *(int *)(iVar19 + iVar10) >> 2)
                            >> 1));
        if (local_45c < 0x81) {
          sVar18 = 0;
          if (local_45c != (uint *)0x0) goto LAB_00093440;
        }
        else {
          ceres_24f8a8((undefined4 *)(&local_508),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                       (undefined4)(0x1637));
          poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_508)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar11,"GetCleanPoint: change points ",0x1d);
          poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,(int)local_45c));
          std____ostream_insert_char_std__char_traits_char(poVar11," -> ",4);
          std__ostream__operator(poVar11,0x80);
          ceres_24ff84((undefined4 *)(&local_508));
          iVar19 = param_1[0x3a6];
          local_45c = (uint *)((uint *)0x80);
LAB_00093440:
          sVar18 = (int)local_45c << 3;
          memcpy(&local_458,*(void **)(iVar19 + iVar10),sVar18);
        }
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
        local_464 = local_464 + sVar18;
        param_1[0x3a9] = param_1[0x3a9] + 1;
      }
      else {
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
        local_45c = (uint *)((uint *)0x0);
      }
    }
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4055),(undefined4)(&local_468),(undefined4)(0x410));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3d8));
    break;
  case 0x4056:
    if (param_4[1] != 4) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetLastObsPosesRequest len not match\n"));
      return;
    }
    local_468 = (char *)((char *)0x4057);
    local_508._0_2_ = 0;
    local_508._2_2_ = 0;
    local_504._0_2_ = 0;
    local_504._2_2_ = 0;
    local_500 = 0.0;
    local_464 = 0x404;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3cc)));
    FUN_000ab370((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(int)((int)(param_1 + 0x3a0)),
                 (int *)(&local_508));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
    pvVar17 = (void *)((void *)CONCAT22(local_508._2_2_,(short)local_508));
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)
                ((uint)(CONCAT22(local_504._2_2_,(short)local_504) - (int)pvVar17 >> 2) >> 1));
    if (local_460 < 0x81) {
      if (local_460 != (pthread_mutex_t *)0x0) {
        sVar18 = (int)local_460 << 3;
        goto LAB_000931de;
      }
    }
    else {
      ceres_24f8a8((undefined4 *)(&local_524),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x165d)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_524)));
      std____ostream_insert_char_std__char_traits_char
                (poVar11,"GetLastObsPoses: change points ",0x1f);
      poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,(int)local_460));
      std____ostream_insert_char_std__char_traits_char(poVar11," -> ",4);
      std__ostream__operator(poVar11,0x80);
      ceres_24ff84((undefined4 *)(&local_524));
      pvVar17 = (void *)((void *)CONCAT22(local_508._2_2_,(short)local_508));
      sVar18 = 0x400;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x80);
LAB_000931de:
      memcpy(&local_45c,pvVar17,sVar18);
    }
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4057),(undefined4)(&local_468),(undefined4)(0x40c));
    if ((void *)CONCAT22(local_508._2_2_,(short)local_508) != (void *)0x0) {
      operator_delete((void *)CONCAT22(local_508._2_2_,(short)local_508));
    }
    break;
  case 0x4059:
    if (param_4[1] == 0x48) {
      FUN_0007d25c((int)((int)param_1),(int)(param_4[2]),(undefined4)(param_4[3]),(float *)((float *)(param_4 + 5)));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendFloatInfoAsync len not match\n"));
    }
    break;
  case 0x405a:
    if (param_4[1] == 0x40c) {
      FUN_0007d25c((int)((int)param_1),(int)(param_4[2]),(undefined4)(param_4[3]),(float *)((float *)(param_4 + 5)));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendFloatBundleAsync len not match\n"));
    }
    break;
  case 0x405b:
    if (param_4[1] == 0xc0) {
      FUN_0004caac((undefined4)("eslam"),(undefined4)(99),(int)(2),(char *)((char *)(param_4 + 2)));
    }
    break;
  case 0x405d:
  case 0x4097:
    break;
  case 0x405f:
    if (param_4[1] == 0x14) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      FUN_000cb080(BITCAST(float, param_4[4]),BITCAST(float, param_4[6]),BITCAST(float, param_4[5]),(int)((int)(param_1 + 0x388)),
                   (char *)((char *)&local_55c),(undefined1 *)((undefined1 *)&local_540),(undefined4 *)(&local_524),(float *)((float *)&local_508),
                   (undefined4 *)(&local_468));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      FUN_001f773c((undefined4)(local_524),(undefined4)(CONCAT22(local_508._2_2_,(short)local_508)),(undefined4)(local_468),(char)((char)local_55c),
                   (char)((char)local_540));
    }
    break;
  case 0x4061:
    if (param_4[1] == 4) {
      if (param_4[2] != 0) {
        FUN_000cb020();
      }
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4062);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4062),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendDAStateRequest len not match\n"));
    }
    break;
  case 0x4063:
    if (param_4[1] == 8) {
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00064c68(BITCAST(float, param_4[2]),(int)((int)param_1),(uint)(param_4[3])));
      local_464 = 4;
      local_468 = (char *)((char *)0x4064);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4064),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LidarDistanceRequest len not match\n"));
    }
    break;
  case 0x4065:
    if (param_4[1] == 4) {
      pbVar12 = (byte *)((byte *)FUN_00029eac());
      FUN_00102f80((byte *)(pbVar12),(uint)(1));
      if (param_1[0x7f5] == 0) {
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      }
      else {
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)(*(code *)param_1[0x7f6])());
      }
      puVar7 = (undefined1 *)(FUN_00029f14());
      FUN_00105518((undefined1 *)(puVar7),(undefined1)(0));
      local_464 = 4;
      local_468 = (char *)((char *)0x4066);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4066),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomSegmentRequest len not match\n"));
    }
    break;
  case 0x4067:
    if (param_4[1] == 4) {
      local_590 = (undefined4 *)((undefined4 *)0x0);
      local_584 = (float *)((float *)0x0);
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00104c74((int)((int)puVar15),(uint)((uint)(param_4[2] != 0)));
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00105480((int)((int)puVar15));
      while( true ) {
        puVar15 = (undefined4 *)(FUN_00029eac());
        iVar10 = FUN_00103cb0((int)((int)puVar15),(undefined4 *)(&local_578),(undefined4 *)(&local_590),(undefined4 *)(&local_584));
        ceres_24f8a8((undefined4 *)(&local_468),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x16f4));
        poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
        std____ostream_insert_char_std__char_traits_char(poVar11,"Room=",5);
        poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,iVar10));
        std____ostream_insert_char_std__char_traits_char(poVar11,",dir=",5);
        poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,(int)local_590));
        std____ostream_insert_char_std__char_traits_char(poVar11,",enter=(",8);
        poVar11 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, local_578)));
        std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
        poVar11 = (ostream *)(std__ostream___M_insert_double((double)local_574));
        std__operator(poVar11,")");
        ceres_24ff84((undefined4 *)(&local_468));
        if (iVar10 < 0) break;
        puVar15 = (undefined4 *)(FUN_00029eac());
        FUN_00103368((int)((int)puVar15),(int)(iVar10),(void *)(&local_468));
        puVar15 = (undefined4 *)(FUN_00029eac());
        FUN_001032d8((int)((int)puVar15),(int)(iVar10),(undefined4 *)(&local_524));
        local_508._0_2_ = 0;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0;
        local_504._2_2_ = 0;
        local_500 = 0.0;
        local_4fc = 0.0;
        local_4f8 = 0.0;
        local_4f4 = 0;
        local_4f0 = (void *)((void *)0x0);
        local_4ec = 0;
        local_4e8 = 0;
        (**(code **)(*param_1 + 0x2c))(param_1,&local_508);
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
        local_55c = (uint *)((uint *)param_1[0x452]);
        local_558 = param_1[0x453];
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        iVar19 = FUN_0008b2e0((undefined4)(param_1),(uint)(0),(int *)(&local_508),(int *)((int *)&local_468),(float *)((float *)&local_524),
                              (float *)((float *)&local_55c),(float *)((float *)&local_578));
        if (iVar19 != 0) {
          FUN_0002aa44((undefined4 *)(&local_508));
          break;
        }
        ceres_24f8a8((undefined4 *)(&local_540),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x1705));
        poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_540)));
        std____ostream_insert_char_std__char_traits_char(poVar11,"room id =",9);
        poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,iVar10));
        std__operator(poVar11,", target point fail");
        ceres_24ff84((undefined4 *)(&local_540));
        puVar15 = (undefined4 *)(FUN_00029eac());
        FUN_00110f50((int)((int)puVar15),(int)(iVar10),(int)(0));
        FUN_0002aa44((undefined4 *)(&local_508));
      }
      local_454 = (undefined4 *)(local_590);
      local_45c = (uint *)(local_578);
      local_458 = (uint *)(BITCAST(uint *, local_574));
      local_468 = (char *)((char *)0x4068);
      local_464 = 0x10;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)iVar10);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4068),(undefined4)(&local_468),(undefined4)(0x18));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsGetNextRoomRequest len not match\n"));
    }
    break;
  case 0x4069:
    if (param_4[1] == 8) {
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00103134((int)((int)puVar15),(int)(param_4[2]),(undefined1)(0 < (int)param_4[3]));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x406a);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x406a),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsSetResultRequest len not match\n"));
    }
    break;
  case 0x406b:
    if (param_4[1] == 0xc) {
      local_524 = (undefined1 *)((undefined1 *)param_4[4]);
      iVar10 = param_4[3];
      puVar15 = (undefined4 *)(FUN_00029eac());
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)
                  FUN_001033fc((int)((int)puVar15),(int)(param_4[2]),(int)(iVar10),(int *)((int *)&local_524),(int)((int)&local_508)));
      local_464 = 0xa8;
      local_45c = (uint *)((uint *)local_524);
      local_468 = (char *)((char *)0x406c);
      memcpy(&local_458,&local_508,(int)local_460 * 0x14);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x406c),(undefined4)(&local_468),(undefined4)(0xb0));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsGetEdgesRequest len not match\n"));
    }
    break;
  case 0x406d:
    if (param_4[1] == 4) {
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00103244((int)((int)puVar15),(int)(param_4[2]),(float *)((float *)&local_524),(float *)((float *)&local_508),(undefined4 *)(&local_540));
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)local_524);
      local_45c = (uint *)(BITCAST(uint *, local_520));
      local_464 = 0x10;
      local_468 = (char *)((char *)0x406e);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x406e),(undefined4)(&local_468),(undefined4)(0x18));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsGetExtentRequest len not match\n"));
    }
    break;
  case 0x406f:
    if (param_4[1] == 0x10) {
      FUN_000655f8((int)((int)param_1));
      iVar10 = param_4[2];
      local_590 = (undefined4 *)((undefined4 *)0x0);
      local_584 = (float *)((float *)0x0);
      local_580 = 0;
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x452));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x453));
      FUN_0007548c((int *)((int *)&local_590),(undefined4 *)(param_1 + 0x454));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      fVar38 = FUN_000a2ae0();
      local_468 = (char *)(BITCAST(char *, (fVar38 / 2000.0)));
      FUN_0007546c((int *)((int *)&local_590),(undefined4 *)(&local_468));
      local_468 = (char *)((char *)0x0);
      if (param_4[5] != 0) {
        local_468 = (char *)((char *)0x3f800000);
      }
      FUN_0007546c((int *)((int *)&local_590),(undefined4 *)(&local_468));
      local_578 = (uint *)((uint *)0x0);
      local_574 = 0.0;
      local_570[0] = 0;
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
      FUN_0007a0c0((undefined4 *)(&local_578),(void *)(param_1 + 1),(int)((int)(param_1 + 0x169)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00103368((int)((int)puVar15),(int)(iVar10),(void *)(&local_468));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      lVar47 = FUN_0004be44();
      uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_ROOM_OBS_INFO"),(uint)(1));
      if (uVar8 != 0) {
        FUN_0004d808((uint *)((uint *)&local_55c));
        FUN_0004bec4((uint *)((uint *)&local_540));
        FUN_0002c208((int *)((int *)&local_524),(char *)((char *)&local_55c),(uint *)((uint *)&local_540));
        psVar9 = (string *)((string *)std____cxx11__string__append((char *)&local_524));
        std____cxx11__string__string((string *)&local_508,psVar9);
        FUN_0014f734((undefined4 *)(&local_508),(int *)(param_1 + 0x388),(int *)((int *)&local_578),(int)((int)&local_468),(undefined4 *)(&local_590));
        if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
          operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
        }
        if ((int *)local_524 != &local_51c) {
          operator_delete(local_524);
        }
        if (local_540 != local_538) {
          operator_delete(local_540);
        }
        if (local_55c != &local_554) {
          operator_delete(local_55c);
        }
      }
      uVar40 = FUN_0007ff28((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_578),(int *)((int *)&local_468),
                            (int *)((int *)&local_590),(int *)((int *)&local_584));
      ceres_24f8a8((undefined4 *)(&local_59c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(6000));
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_59c)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"get room obstacle t=",0x14);
      lVar48 = FUN_0004be44();
      uVar49 = __aeabi_uldivmod(lVar48 - lVar47,1000);
      std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar49 >> 0x20),poVar11));
      ceres_24ff84((undefined4 *)(&local_59c));
      local_508._0_2_ = 0x4070;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0xc;
      local_504._2_2_ = 0;
      if ((uint)(local_580 - (int)local_584) < 8) {
        local_4f8 = 0.0;
        local_4fc = 0.0;
      }
      else {
        local_4fc = *local_584;
        local_4f8 = local_584[1];
      }
      local_500 = BITCAST(float, uVar40);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4070),(undefined4)(&local_508),(undefined4)(0x14));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
      if (local_578 != (uint *)0x0) {
        operator_delete(local_578);
      }
      if (local_584 != (float *)0x0) {
        operator_delete(local_584);
      }
      if (local_590 != (undefined4 *)0x0) {
        operator_delete(local_590);
      }
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsGetObstacleRequest len not match\n"));
    }
    break;
  case 0x4071:
    if (param_4[1] == 8) {
      iVar19 = param_4[2];
      puVar7 = (undefined1 *)(FUN_00029f14());
      iVar10 = FUN_0010559c((int)((int)puVar7));
      if (iVar19 < iVar10) {
        puVar7 = (undefined1 *)(FUN_00029f14());
        FUN_00106558((int)((int)puVar7));
      }
      else {
        FUN_000655f8((int)((int)param_1));
        local_508._0_2_ = 0;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0;
        local_504._2_2_ = 0;
        local_500 = 0.0;
        local_4fc = 0.0;
        local_4f8 = 0.0;
        local_4f4 = 0;
        local_4f0 = (void *)((void *)0x0);
        local_4ec = 0;
        local_4e8 = 0;
        (**(code **)(*param_1 + 0x2c))(param_1,&local_508);
        if (param_4[3] != 0) {
          puVar7 = (undefined1 *)(FUN_00029f14());
          FUN_000631b0((undefined4 *)(&local_468),(int *)(&local_508));
          FUN_00106440((int)((int)puVar7),(int)((int)&local_468));
          FUN_0002aa44((undefined4 *)(&local_468));
        }
        puVar7 = (undefined1 *)(FUN_00029f14());
        FUN_001055f8((int)((int)puVar7));
        FUN_0002aa44((undefined4 *)(&local_508));
      }
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4072);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4072),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicStartRegionRequest len not match\n"));
    }
    break;
  case 0x4073:
    if (param_4[1] == 0xc) {
      local_524 = (undefined1 *)((undefined1 *)param_4[4]);
      iVar10 = param_4[3];
      puVar7 = (undefined1 *)(FUN_00029f14());
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)
                  FUN_00105620((int)((int)puVar7),(int)(param_4[2]),(int)(iVar10),(int *)((int *)&local_524),(undefined4 *)(&local_508)));
      local_464 = 0xa8;
      local_45c = (uint *)((uint *)local_524);
      local_468 = (char *)((char *)0x4074);
      memcpy(&local_458,&local_508,(int)local_460 * 0x14);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4074),(undefined4)(&local_468),(undefined4)(0xb0));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicGetPolygonRequest len not match\n"));
    }
    break;
  case 0x4077:
    if (param_4[1] == 8) {
      local_540 = (undefined4 *)((undefined4 *)param_4[2]);
      local_53c = BITCAST(float, param_4[3]);
      local_468 = (char *)((char *)0x0);
      local_464 = 0;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_45c = (uint *)((uint *)0x0);
      local_458 = (uint *)((uint *)0x0);
      local_454 = (undefined4 *)((undefined4 *)0x0);
      local_450 = (uint *)((uint *)0x0);
      local_44c = 0.0;
      local_448 = (undefined4 *)((undefined4 *)0x0);
      (**(code **)(*param_1 + 0x2c))(param_1,&local_468);
      if (param_1[0x7f1] == 0) {
        local_504._0_2_ = 0xc;
        local_504._2_2_ = 0;
        local_508._0_2_ = 0x4078;
        local_508._2_2_ = 0;
        local_500 = 0.0;
      }
      else {
        local_500 = BITCAST(float, (*(code *)param_1[0x7f2])(param_1 + 0x7ef,&local_468,&local_540));
        local_508._0_2_ = 0x4078;
        local_508._2_2_ = 0;
        local_504._0_2_ = 0xc;
        local_504._2_2_ = 0;
      }
      local_504._2_2_ = 0;
      local_504._0_2_ = 0xc;
      local_508._2_2_ = 0;
      local_508._0_2_ = 0x4078;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4078),(undefined4)(&local_508),(undefined4)(0x14));
      FUN_0002aa44((undefined4 *)(&local_468));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicGetNextRegionRequest len not match\n"));
    }
    break;
  case 0x4079:
    if (param_4[1] == 4) {
      local_468 = (char *)((char *)0x0);
      local_464 = 0;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_45c = (uint *)((uint *)0x0);
      local_458 = (uint *)((uint *)0x0);
      local_454 = (undefined4 *)((undefined4 *)0x0);
      local_450 = (uint *)((uint *)0x0);
      local_44c = 0.0;
      local_448 = (undefined4 *)((undefined4 *)0x0);
      iVar10 = param_4[2];
      FUN_000655f8((int)((int)param_1));
      (**(code **)(*param_1 + 0x2c))(param_1,&local_468);
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
      local_524 = (undefined1 *)((undefined1 *)param_1[0x452]);
      local_520 = BITCAST(float, param_1[0x453]);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      pbVar12 = (byte *)(FUN_00029f14());
      FUN_00128bf8((byte *)(pbVar12),(int)(iVar10),(int *)((int *)&local_468),(float *)((float *)&local_524));
      local_504._0_2_ = 4;
      local_504._2_2_ = 0;
      local_500 = 0.0;
      local_508._0_2_ = 0x407a;
      local_508._2_2_ = 0;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x407a),(undefined4)(&local_508),(undefined4)(0xc));
      FUN_0002aa44((undefined4 *)(&local_468));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicStopRegionRequest len not match\n"));
    }
    break;
  case 0x407b:
    if (param_4[1] == 0xc) {
      iVar10 = param_4[2];
      local_504._0_2_ = (short)param_4[4];
      local_504._2_2_ = (short)((uint)param_4[4] >> 0x10);
      local_508._0_2_ = (short)param_4[3];
      local_508._2_2_ = (short)((uint)param_4[3] >> 0x10);
      puVar7 = (undefined1 *)(FUN_00029f14());
      FUN_0010c90c((int)((int)puVar7),(int)(iVar10),(float *)((float *)&local_508));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x407c);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x407c),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicDropRegionRequest len not match\n"));
    }
    break;
  case 0x407d:
    iVar10 = param_4[1];
    if (iVar10 == 4) {
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00108fac((int)((int)puVar15),(int)(param_4[2]),(int)(0));
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x407e);
      local_464 = iVar10;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x407e),(undefined4)(&local_468),(undefined4)(0xc));
      return;
    }
    goto LAB_00090108;
  case 0x407f:
    iVar10 = param_4[1];
    if (iVar10 == 4) {
      FUN_001275ec();
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4080);
      local_464 = iVar10;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4080),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsAppDemoRequest len not match\n"));
    }
    break;
  case 0x4081:
    if (param_4[1] == 0x14) {
      FUN_0015337c((int)(param_4[2]),(float *)((float *)(param_4 + 3)));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4082);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4082),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_VirtualWallCommandRequest len not match\n"));
    }
    break;
  case 0x4083:
    iVar10 = param_4[1];
    if (iVar10 == 4) {
      puVar7 = (undefined1 *)(FUN_00029f14());
      FUN_00105520((int)((int)puVar7),(int)(param_4[2]));
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4084);
      local_464 = iVar10;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4084),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicSetModeRequest len not match\n"));
    }
    break;
  case 0x4085:
    if (param_4[1] == 4) {
      if (param_4[2] != 0) {
        puVar15 = (undefined4 *)(FUN_0002a9a8());
        FUN_00143520((undefined4 *)(puVar15));
      }
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4086);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4086),(undefined4)(&local_468),(undefined4)(0xc));
      return;
    }
LAB_00090108:
    comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LidarDockInfoRequest len not match\n"));
    break;
  case 0x4087:
    if (param_4[1] == 0x18) {
      pbVar12 = (byte *)((byte *)FUN_00029eac());
      FUN_00102f80((byte *)(pbVar12),(uint)(0));
      puVar7 = (undefined1 *)(FUN_00029f14());
      FUN_00105518((undefined1 *)(puVar7),(undefined1)(1));
      pbVar12 = (byte *)(FUN_00029f14());
      FUN_0011d458((byte *)(pbVar12),(float *)((float *)(param_4 + 2)),(float *)((float *)(param_4 + 4)),(float *)((float *)(param_4 + 6)));
      puVar7 = (undefined1 *)(FUN_00029f14());
      local_460 = (pthread_mutex_t *)(*(pthread_mutex_t **)(puVar7 + 0xc));
      local_464 = 4;
      local_468 = (char *)((char *)0x4088);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4088),(undefined4)(&local_468),(undefined4)(0xc));
      return;
    }
    goto LAB_0008ff9e;
  case 0x4089:
    if (param_4[1] != 8) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GeneralOperationRequest len not match\n"));
      return;
    }
    switch(param_4[2]) {
    case 0:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)*(byte *)(puVar15 + 0x5a));
      break;
    case 1:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)*(byte *)((int)puVar15 + 0x169));
      break;
    case 2:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      puVar15 = (undefined4 *)(FUN_00029eac());
      *(undefined1 *)((int)puVar15 + 0x169) = 0;
      break;
    case 3:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)puVar15[0x5d]);
      break;
    case 4:
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00104100((int)((int)puVar15));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      break;
    case 5:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      puVar15[0x19] = puVar15[0x18];
      break;
    case 6:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_0010b874((int)((int)puVar15)));
      break;
    case 7:
    case 0xc:
      pbVar12 = (byte *)((byte *)FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00119bc0((byte *)(pbVar12)));
      break;
    case 8:
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_0010a494((int *)((int *)&local_468),(int)((int)puVar15));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)
                (uint)(((int)(local_464 - (int)local_468) >> 2) * -0x2b1da461 != 0));
      goto joined_r0x00090b60;
    case 9:
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
      local_508._0_2_ = (short)param_1[0x452];
      local_508._2_2_ = (short)((uint)param_1[0x452] >> 0x10);
      local_504._0_2_ = (short)param_1[0x453];
      local_504._2_2_ = (short)((uint)param_1[0x453] >> 0x10);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_0010300c((int)((int)puVar15),(int)(param_4[3]),(float *)((float *)&local_508)));
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x187f)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"offline in room=",0x10);
      poVar11 = (ostream *)((ostream *)std__ostream__operator(poVar11,param_4[3]));
      std____ostream_insert_char_std__char_traits_char(poVar11,",",1);
      std__ostream__operator(poVar11,(int)ppVar25);
      ceres_24ff84((undefined4 *)(&local_468));
      break;
    case 10:
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x7e1)));
      puVar15 = (undefined4 *)(FUN_0002a2a8());
      iVar10 = VCVT_S32_TO_F32(param_4[3],(byte)(in_fpscr >> 0x16) & 3);
      *(byte *)(param_1 + 0x7e7) = *(byte *)(puVar15 + 0x2e) ^ 1;
      param_1[0x7e8] = iVar10;
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
      break;
    case 0xb:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00066b50((int *)(param_1)));
      break;
    case 0xd:
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_000af760((int)((int)puVar7),(uint)(param_4[3]));
      break;
    case 0xe:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      uVar8 = FUN_00104b88((int)((int)puVar15),(int)(param_4[3]));
      FUN_00061a44((uint)(0x2f),(uint)(uVar8));
      break;
    case 0xf:
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00104788((int)((int)puVar15));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      break;
    case 0x10:
      puVar7 = (undefined1 *)(FUN_00029f14());
      FUN_001087ec((int)((int)puVar7));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      break;
    default:
switchD_0008ffce_caseD_11:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      break;
    case 0x12:
      puVar7 = (undefined1 *)(FUN_00030b88());
      bVar1 = FUN_000af7c4((int)((int)puVar7));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar1);
      break;
    case 0x13:
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_000af7d4((int)((int)puVar7),(undefined1)(param_4[3] != 0));
      break;
    case 0x14:
      puVar15 = (undefined4 *)(FUN_00029eac());
      bVar2 = FUN_00104d7c((int)((int)puVar15),(int)(param_4[3]));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
      break;
    case 0x15:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_00104d74((int)((int)puVar15),(undefined4)(param_4[3]));
      break;
    case 0x16:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_00104f14((int)((int)puVar15),(uint)(param_4[3]));
      break;
    case 0x17:
      local_468 = (char *)((char *)0x0);
      local_464 = 0;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00108588((int)((int)puVar15),(int *)((int *)&local_468));
      if (local_464 - (int)local_468 >> 4 == 0) {
        ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0xffffffff);
      }
      else {
        puVar15 = (undefined4 *)(FUN_00029eac());
        FUN_0010fee8((int)((int)puVar15),(int *)((int *)&local_468));
        ppVar25 = (pthread_mutex_t *)(extraout_r0);
      }
joined_r0x00090b60:
      if (local_468 != (char *)0x0) {
        operator_delete(local_468);
      }
      break;
    case 0x18:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_001047dc((int)((int)puVar15),(uint)(1),(int)(param_4[3])));
      break;
    case 0x19:
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_000b0338((int)((int)puVar7),(undefined1)(param_4[3] != 0));
      break;
    case 0x1a:
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_000af7dc((int)((int)puVar7),(undefined1)(param_4[3] != 0));
      break;
    case 0x1b:
      if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
        (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
      }
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_00178960((int)((int)(*(void **)&DAT_004c66cc)),(undefined1)(param_4[3] != 0));
      break;
    case 0x1c:
      if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
        (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
      }
      bVar1 = FUN_00178964();
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar1);
      break;
    case 0x1d:
      iVar10 = param_1[0x9e0];
      if (iVar10 == 3) {
        puVar7 = (undefined1 *)(FUN_00030b88());
        ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_000bcb38((void *)(puVar7)));
LAB_00090bca:
        if (ppVar25 != (pthread_mutex_t *)0x0) {
          if (param_1[0x9e0] == 3) {
            iVar10 = 3;
            if (ppVar25 != (pthread_mutex_t *)0xffffffff) {
              puVar7 = (undefined1 *)(FUN_00030b88());
              cVar3 = FUN_000b0a38((int)((int)puVar7));
              if (cVar3 == '\0') {
                iVar10 = 2;
              }
              else {
                iVar10 = 4;
              }
            }
            ceres_24f8a8((undefined4 *)(&local_468),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                         (undefined4)(0x18df));
            poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar11,"relocation: relo_result=",0x18);
            std__ostream__operator(poVar11,iVar10);
            ceres_24ff84((undefined4 *)(&local_468));
            puVar13 = (undefined1 *)(FUN_000298bc());
            FUN_0009b510((int)((int)puVar13),(undefined4)(iVar10));
            FUN_001e8b9c((int)(0),(int)(iVar10));
            puVar7 = (undefined1 *)(FUN_00030b88());
            FUN_000b0a40((int)((int)puVar7),(undefined1)(0));
          }
          break;
        }
      }
      else if (iVar10 == 0) {
        puVar7 = (undefined1 *)(FUN_00030b88());
        ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_000b97b8((int)((int)puVar7)));
        goto LAB_00090bca;
      }
      if (param_1[0x801] == 0) goto switchD_0008ffce_caseD_11;
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      (*(code *)param_1[0x802])();
      break;
    case 0x1f:
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000afa0c((int)((int)puVar7));
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000b04f8((int)((int)puVar7));
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000b80e0((int)((int)puVar7));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      break;
    case 0x20:
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x18ef)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std__operator(poVar11,"Relocation: Stop all");
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      ceres_24ff84((undefined4 *)(&local_468));
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000ae278((int)((int)puVar7));
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000b80e0((int)((int)puVar7));
      break;
    case 0x24:
      puVar7 = (undefined1 *)(FUN_00030b88());
      bVar2 = FUN_000b07d8((int)((int)puVar7));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
      break;
    case 0x25:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      *(bool *)(param_1 + 0x806) = param_4[3] != 0;
      break;
    case 0x26:
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
      ppVar25 = (pthread_mutex_t *)(FUN_00068d90((int)((int)param_1),(undefined4)(param_1 + 0x169),(int)((uint)(param_4[3] != 0))));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      break;
    case 0x27:
      puVar7 = (undefined1 *)(FUN_00030b88());
      bVar2 = FUN_000b0914((int)((int)puVar7));
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
      break;
    case 0x2c:
      puVar15 = (undefined4 *)(FUN_00029eac());
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_001092e0((int)((int)puVar15),(undefined4)(param_4[3]));
      break;
    case 0x2e:
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
      bVar2 = FUN_0006906c();
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
      break;
    case 0x35:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_001f1978((byte)(param_4[3] != 0));
      break;
    case 0x36:
      ppVar25 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_001d0964((int)(param_4[3]));
    }
    local_468 = (char *)((char *)0x408a);
    local_464 = 4;
    local_460 = (pthread_mutex_t *)(ppVar25);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x408a),(undefined4)(&local_468),(undefined4)(0xc));
    break;
  case 0x408b:
    if (param_4[1] == 8) {
      puVar15 = (undefined4 *)(FUN_00029eac());
      FUN_00110a3c((int)((int)puVar15),(int)(param_4[2]),(int)(param_4[3]));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x408c);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x408c),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_RoomsExchangeRoomRequest len not match\n"));
    }
    break;
  case 0x408d:
    if (param_4[1] == 4) {
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3de)));
      FUN_00063d54((int)((int)param_1),(undefined4)(param_1 + 0x3ac),(undefined1)(1),(undefined1)(0),(undefined1)(0));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x408e);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x408e),(undefined4)(&local_468),(undefined4)(0xc));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3de));
      return;
    }
LAB_0008ff9e:
    comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_DynamicSetExtentRequest len not match\n"));
    break;
  case 0x408f:
    if (param_4[1] == 0x1c) {
      FUN_000a06b4((char)('\x02'),(void *)((void *)0x0),(int)((int)(param_4 + 2)));
    }
    break;
  case 0x4091:
    if (param_4[1] == 0x18) {
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)
                  FUN_0007fbdc((int)((int)param_1),(float *)((float *)(param_4 + 2)),(float *)((float *)(param_4 + 4)),
                               (float *)((float *)(param_4 + 6)),(float *)((float *)&local_508)));
      local_464 = 0xc;
      local_468 = (char *)((char *)0x4092);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4092),(undefined4)(&local_468),(undefined4)(0x14));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetReachableInRectRequest len not match\n"));
    }
    break;
  case 0x4095:
    if (param_4[1] == 0x18) {
      local_468 = (char *)((char *)param_4[5]);
      local_464 = param_4[6];
      local_500 = BITCAST(float, param_4[4]);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)param_4[7]);
      local_508._0_2_ = (short)param_4[2];
      local_508._2_2_ = (short)((uint)param_4[2] >> 0x10);
      local_504._0_2_ = (short)param_4[3];
      local_504._2_2_ = (short)((uint)param_4[3] >> 0x10);
      puVar7 = (undefined1 *)(FUN_00030b88());
      FUN_000af9cc((int)((int)puVar7),(undefined4 *)(&local_508),(undefined4 *)(&local_468));
    }
    break;
  case 0x4098:
    if (param_4[1] != 8) {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LocalPlannerRequest len not match\n"));
    }
    break;
  case 0x409a:
    if (param_4[1] == 4) {
      piVar4 = (int *)(param_1 + 0x790);
      if (((int *)*piVar4 != (int *)0x0) &&
         (iVar10 = *(int *)*piVar4, *(undefined1 *)(param_1 + 0x791) = 1, iVar10 != 0)) {
        std__thread__join();
        piVar16 = (int *)((int *)*piVar4);
        if (piVar16 != (int *)0x0) {
          if (*piVar16 != 0) goto LAB_00093498;
          operator_delete_ov2(piVar16,4);
        }
        *piVar4 = 0;
      }
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x1);
      local_468 = (char *)((char *)0x409b);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x409b),(undefined4)(&local_468),(undefined4)(0xc));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_LocalPlannerStopRequest len not match\n"));
    }
    break;
  case 0x4101:
    if (param_4[1] == 8) {
      FUN_001cff7c((undefined1)((char)param_4[2]),(undefined4)(param_4[3]));
      local_464 = 4;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      local_468 = (char *)((char *)0x4102);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4102),(undefined4)(&local_468),(undefined4)(0xc));
    }
    break;
  case 0x4105:
    if (param_4[1] == 0x10) {
      local_468 = (char *)((char *)param_4[2]);
      local_464 = param_4[3];
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)param_4[4]);
      uVar8 = FUN_001cd8ec((undefined4 *)(&local_468),(undefined4)(param_4[5]));
      local_508._0_2_ = 0x4106;
      local_508._2_2_ = 0;
      local_500 = BITCAST(float, -((uVar8 ^ 1) & 0xff));
      local_504._0_2_ = 4;
      local_504._2_2_ = 0;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4106),(undefined4)(&local_508),(undefined4)(0xc));
    }
    break;
  case 0x4107:
    if (param_4[1] == 0x14) {
      uVar8 = FUN_001c9a94((undefined4)(param_4[2]),(undefined4)(param_4[3]),(undefined4)(param_4[4]),(undefined4)(param_4[5]),(undefined2)(*(undefined2 *)(param_4 + 6)),
                           (undefined2)(*(undefined2 *)((int)param_4 + 0x1a)));
      local_468 = (char *)((char *)0x4108);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)-((uVar8 ^ 1) & 0xff));
      local_464 = 4;
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4108),(undefined4)(&local_468),(undefined4)(0xc));
    }
    break;
  case 0x4109:
    if (param_4[1] == 8) {
      FUN_000cbe54((undefined4)(param_4[2]),(undefined4)(param_4[3]));
      return;
    }
    goto LAB_0008feb6;
  case 0x410a:
    if (param_4[1] != 0x28) {
      comm_vslam_log_5f75c((char *)("FLAT_RelocationWithConstraintRequest len not match\n"));
    }
    break;
  case 0x410c:
    if (param_4[1] == 0x10) {
      local_500 = BITCAST(float, param_4[5]);
      local_508._0_2_ = (short)param_4[3];
      local_508._2_2_ = (short)((uint)param_4[3] >> 0x10);
      local_504._0_2_ = (short)param_4[4];
      local_504._2_2_ = (short)((uint)param_4[4] >> 0x10);
      puVar7 = (undefined1 *)(FUN_00030b88());
      uVar39 = FUN_000b00b8((undefined4)(CONCAT22(local_508._2_2_,(short)local_508)),
                            (undefined4)((int)(CONCAT26(local_504._2_2_,
                                           CONCAT24((short)local_504,
                                                    CONCAT22(local_508._2_2_,(short)local_508))) >>
                                 0x20)),local_500,(int)((int)puVar7),(int)(0));
      local_524 = (undefined1 *)((undefined1 *)uVar39);
      local_520 = BITCAST(float, ((ulonglong)uVar39 >> 0x20));
      local_464 = 8;
      local_468 = (char *)((char *)0x410d);
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)local_524);
      local_45c = (uint *)(BITCAST(uint *, local_520));
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x410d),(undefined4)(&local_468),(undefined4)(0x10));
      return;
    }
    goto LAB_0008fde2;
  case 0x410e:
    if (param_4[1] == 4) {
      if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
        (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
      }
      pvVar17 = (void *)((*(void **)&DAT_004c66cc));
      local_508._0_2_ = 0;
      local_508._2_2_ = 0;
      local_504._0_2_ = 0;
      local_504._2_2_ = 0;
      iVar10 = 0;
      local_500 = 0.0;
      local_4fc = 0.0;
      lVar47 = FUN_0004be44();
      while( true ) {
        lVar48 = FUN_0004be44();
        iVar19 = (int)((ulonglong)(lVar48 - lVar47) >> 0x20);
        bVar2 = iVar19 == 0;
        if (iVar19 == 0) {
          bVar2 = (char *)(lVar48 - lVar47) < "nter.y - 1.6f) < 0.00001f";
        }
        if (iVar10 != 0) {
          bVar2 = false;
        }
        if (!bVar2) break;
        iVar10 = FUN_0017871c((undefined4)(pvVar17),(float *)((float *)&local_508));
        FUN_0004be64((int)(200));
      }
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1a6d)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char(poVar11,"Comm_vslam::GetRRTGoal ",0x17);
      std__ostream__operator(poVar11,iVar10);
      ceres_24ff84((undefined4 *)(&local_468));
      fVar38 = BITCAST(float, CONCAT22(local_508._2_2_,(short)local_508));
      fVar31 = BITCAST(float, CONCAT22(local_504._2_2_,(short)local_504));
      ceres_24f8a8((undefined4 *)(&local_468),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1a70)
                  );
      poVar11 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_468)));
      std____ostream_insert_char_std__char_traits_char
                (poVar11,"Comm_vslam::GetRRTGoal goal (",0x1d);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar38));
      std____ostream_insert_char_std__char_traits_char(poVar11," , ",3);
      poVar11 = (ostream *)(std__ostream___M_insert_double((double)fVar31));
      std__operator(poVar11,")");
      ceres_24ff84((undefined4 *)(&local_468));
      local_468 = (char *)((char *)0x410f);
      local_464 = 0xc;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)iVar10);
      local_45c = (uint *)(BITCAST(uint *, fVar38));
      local_458 = (uint *)(BITCAST(uint *, fVar31));
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x410f),(undefined4)(&local_468),(undefined4)(0x14));
      return;
    }
LAB_0008fde2:
    comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_CalPointCloudCentroidResponse len not match\n"));
    break;
  case 0x4110:
    if (param_4[1] == 8) {
      local_468 = (char *)((char *)param_4[2]);
      local_59c = (uint *)((uint *)0x0);
      local_598 = 0;
      local_594 = 0;
      if (local_468 == (char *)0x0) {
        local_464 = (uint)local_468;
        local_460 = (pthread_mutex_t *)((pthread_mutex_t *)local_468);
        local_45c = (uint *)((uint *)local_468);
        local_458 = (uint *)((uint *)local_468);
        local_454 = (undefined4 *)((undefined4 *)local_468);
        local_450 = (uint *)((uint *)local_468);
        local_44c = BITCAST(float, local_468);
        local_448 = (undefined4 *)((undefined4 *)local_468);
        (**(code **)(*param_1 + 0x2c))(param_1,&local_468);
        puVar7 = (undefined1 *)(FUN_00030b88());
        FUN_000b6208((int *)((int *)&local_590),(int)((int)puVar7));
        local_584 = (float *)((float *)0x0);
        local_580 = 0;
        local_57c = 0;
        FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
        FUN_0007548c((int *)((int *)&local_584),(undefined4 *)(param_1 + 0x452));
        FUN_0007548c((int *)((int *)&local_584),(undefined4 *)(param_1 + 0x453));
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
        uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_REMOTE_CORNER_INFO"),(uint)(1));
        if (uVar8 != 0) {
          local_578 = (uint *)((uint *)0x0);
          local_574 = 0.0;
          local_570[0] = 0;
          FUN_000347ac((int *)((int *)&local_578),(undefined4 *)(local_584));
          FUN_0007548c((int *)((int *)&local_578),(undefined4 *)(local_584 + 1));
          uVar40 = VCVT_U32_TO_F32
                             (BITCAST(int, local_574) - (int)local_578 >> 2,(byte)(in_fpscr >> 0x16) & 3);
          local_508._0_2_ = (short)uVar40;
          local_508._2_2_ = (short)((uint)uVar40 >> 0x10);
          FUN_0007546c((int *)((int *)&local_578),(undefined4 *)(&local_508));
          puVar15 = (undefined4 *)(local_590);
          while ((local_58c != puVar15 && ((BITCAST(int, local_574) - (int)local_578 >> 2) + 3U < 9))) {
            FUN_0007548c((int *)((int *)&local_578),(undefined4 *)(puVar15));
            FUN_0007548c((int *)((int *)&local_578),(undefined4 *)(puVar15 + 1));
            puVar15 = (undefined4 *)(puVar15 + 2);
          }
          FUN_0004d808((uint *)((uint *)&local_55c));
          FUN_0004bec4((uint *)((uint *)&local_540));
          FUN_0002c208((int *)((int *)&local_524),(char *)((char *)&local_55c),(uint *)((uint *)&local_540));
          psVar9 = (string *)((string *)std____cxx11__string__append((char *)&local_524));
          std____cxx11__string__string((string *)&local_508,psVar9);
          FUN_0014dc64((undefined4 *)(&local_508),(int *)(param_1 + 0x388),(int *)((int *)&local_578));
          if ((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508) != &local_500) {
            operator_delete((undefined4 *)CONCAT22(local_508._2_2_,(short)local_508));
          }
          if ((int *)local_524 != &local_51c) {
            operator_delete(local_524);
          }
          if (local_540 != local_538) {
            operator_delete(local_540);
          }
          if (local_55c != &local_554) {
            operator_delete(local_55c);
          }
          if (local_578 != (uint *)0x0) {
            operator_delete(local_578);
          }
        }
        iVar10 = FUN_00083808((undefined4)(param_1),(int *)((int *)&local_468),(int *)((int *)&local_584),(int *)((int *)&local_590),
                              (float *)((float *)&local_59c));
        uVar8 = (uint)(iVar10 == 0);
        if (local_584 != (float *)0x0) {
          operator_delete(local_584);
        }
        if (local_590 != (undefined4 *)0x0) {
          operator_delete(local_590);
        }
        FUN_0002aa44((undefined4 *)(&local_468));
      }
      else {
        uVar8 = 0;
      }
      local_45c = (uint *)(local_59c);
      local_458 = (uint *)((uint *)local_598);
      local_454 = (undefined4 *)((undefined4 *)local_594);
      local_468 = (char *)((char *)0x4111);
      local_464 = 0x10;
      local_460 = (pthread_mutex_t *)((pthread_mutex_t *)uVar8);
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x4111),(undefined4)(&local_468),(undefined4)(0x18));
    }
    else {
      comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_GetGeneralPoseRequest len not match\n"));
    }
    break;
  case 0x4116:
    FUN_00075184((int)((int)param_4));
    break;
  case 0x4117:
    local_464 = 4;
    local_460 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    local_468 = (char *)((char *)0x4118);
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x4118),(undefined4)(&local_468),(undefined4)(0xc));
    FUN_00075184((int)((int)param_4));
    break;
  case 0x411b:
    if (param_4[1] == 4) {
      FUN_00061784((uint)(0));
      bVar2 = FUN_000e045c();
      if (!bVar2) {
        return;
      }
      FUN_000e0520((byte)(0));
      return;
    }
LAB_0008feb6:
    comm_vslam_log_5f75c((char *)("FLAT_MESSAGE_ID_SendVrepGoal len not match\n"));
  }
  return;
}

