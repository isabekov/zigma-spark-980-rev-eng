/* REVIEW(float-cast): pcode has 2 int->float and 6 float->int reinterpret casts; rewrote 6 and 5 */

/* WARNING: Removing unreachable block (ram,0x0008a55e) */

void FUN_00089f0c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int extraout_r0;
  int extraout_r0_00;
  undefined4 *puVar4;
  size_t sVar5;
  void *pvVar6;
  byte *pbVar7;
  int extraout_r0_01;
  int extraout_r0_02;
  int extraout_r0_03;
  int extraout_r0_04;
  int extraout_r0_05;
  undefined4 *__ptr;
  int extraout_r0_06;
  int extraout_r0_07;
  int extraout_r0_08;
  int extraout_r0_09;
  uint uVar8;
  int extraout_r0_10;
  ostream *poVar9;
  string *psVar10;
  int extraout_r0_11;
  int extraout_r0_12;
  int extraout_r0_13;
  undefined1 *puVar11;
  int extraout_r0_14;
  int extraout_r0_15;
  int extraout_r0_16;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  int *piVar19;
  float *pfVar20;
  pthread_mutex_t *__mutex;
  int iVar21;
  float fVar22;
  undefined8 extraout_d0;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  byte local_111;
  undefined4 local_110 [2];
  byte *local_108;
  undefined4 local_104;
  undefined4 local_100;
  float *local_fc;
  int local_f8;
  undefined4 local_f4;
  byte *local_f0;
  int local_ec;
  undefined4 local_e8;
  byte *local_e4;
  undefined4 local_e0;
  undefined4 local_dc [4];
  byte *local_cc;
  int local_c8;
  undefined4 local_c4 [4];
  int *local_b4;
  float local_b0;
  int iStack_ac;
  int iStack_a8;
  byte *local_9c;
  byte *local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [4];
  undefined4 local_6c;
  uint local_68;
  byte *local_64;
  void *local_60;
  uint local_5c;
  byte *local_58;
  undefined4 local_54;
  undefined4 local_50;
  byte *local_44;
  undefined4 local_40;
  void *local_3c;
  
  switch(param_3) {
  case 0x8000:
    FUN_000e11e8((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_01 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetLdsPositionFromNodeIdRequest null\n"));
      return;
    }
    iVar14 = *(int *)(extraout_r0_01 + 0xc);
    piVar19 = (int *)(param_1 + 0x3a1);
    FUN_000e11fc((int)(extraout_r0_01));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3cc)));
    if ((int *)param_1[0x3a2] != (int *)0x0) {
      piVar13 = (int *)(piVar19);
      piVar15 = (int *)((int *)param_1[0x3a2]);
      do {
        if (piVar15[4] < iVar14) {
          piVar16 = (int *)((int *)piVar15[3]);
        }
        else {
          piVar16 = (int *)((int *)piVar15[2]);
          piVar13 = (int *)(piVar15);
        }
        piVar15 = (int *)(piVar16);
      } while (piVar16 != (int *)0x0);
      if ((piVar19 != piVar13) && (piVar13[4] <= iVar14)) {
        piVar19 = (int *)(piVar13);
      }
    }
    iVar21 = piVar19[5];
    iVar14 = piVar19[6];
    FUN_000e0d98((undefined4 *)(local_78));
    local_6c = 1;
    local_68 = iVar21;
    local_64 = (byte *)((byte *)iVar14);
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8001),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
    break;
  case 0x8002:
    FUN_000e1220((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_02 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetLdsRangesRequest null\n"));
      return;
    }
    FUN_000e1234((int)(extraout_r0_02));
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba));
    FUN_000e0dc8((undefined4 *)(local_78));
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    local_68 = 0x168;
    local_6c = 1;
    local_64 = (byte *)((byte *)(param_1 + 1));
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8003),(undefined4)(pvVar6),(undefined4)(pbVar7));
    goto LAB_0008a54e;
  case 0x8004:
    FUN_000e1258((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_03 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetLdsMapRequest null\n"));
      return;
    }
    uVar1 = *(undefined8 *)(extraout_r0_03 + 0xc);
    iVar14 = *(int *)(extraout_r0_03 + 0x14);
    iVar21 = *(int *)(extraout_r0_03 + 0x18);
    local_9c = (byte *)((byte *)0x0);
    local_98 = (byte *)((byte *)0x0);
    local_94 = 0;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
    FUN_00073880(BITCAST(float, uVar1),BITCAST(float, ((ulonglong)uVar1 >> 0x20)),(undefined4)(param_1),(int *)(param_1 + 0x388),(int)(iVar14),
                 (int)(iVar21),(int *)((int *)&local_9c));
    FUN_000e126c((int)(extraout_r0_03));
    FUN_000e0dfc((undefined4 *)(local_78));
    local_68 = (int)local_98 - (int)local_9c;
    if (local_9c != local_98) {
      local_64 = (byte *)(local_9c);
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8005),(undefined4)(pvVar6),(undefined4)(pbVar7));
LAB_0008a292:
    free(pvVar6);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    pbVar7 = (byte *)(local_9c);
    goto joined_r0x0008b082;
  case 0x8006:
    FUN_000e1290((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_04 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_SetRegionWallFollowStatusRequest null\n"));
      return;
    }
    iVar14 = *(int *)(extraout_r0_04 + 0xc);
    FUN_000e12a4((int)(extraout_r0_04));
    param_1[0x3ea] = iVar14;
    param_1[0x3eb] = iVar14;
    ceres_24f8a8((undefined4 *)(local_78),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0xdb5));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_78)));
    std__operator(poVar9,"GetCleanPoint START...");
    ceres_24ff84((undefined4 *)(local_78));
    if (param_1[0x3ea] != 0) {
      *(undefined1 *)(param_1 + 0x3aa) = 0;
      FUN_000796cc((int *)(param_1),(uint)(param_1[0x3ea]));
    }
    ceres_24f8a8((undefined4 *)(local_78),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0xdba));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_78)));
    std__operator(poVar9,"GetCleanPoint END...");
    ceres_24ff84((undefined4 *)(local_78));
    FUN_000e0e28((undefined4 *)(local_78));
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8007),(undefined4)(pvVar6),(undefined4)(pbVar7));
    goto LAB_00018cd8;
  case 0x800b:
    FUN_000e12c8((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_05 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_FindPathRequest null\n"));
      return;
    }
    local_f0 = (byte *)(*(byte **)(extraout_r0_05 + 0xc));
    pfVar20 = (float *)(*(float **)(extraout_r0_05 + 0x20));
    local_110[0] = *(undefined4 *)(extraout_r0_05 + 0x1c);
    local_ec = *(int *)(extraout_r0_05 + 0x10);
    local_e4 = (byte *)(*(byte **)(extraout_r0_05 + 0x14));
    local_e0 = *(undefined4 *)(extraout_r0_05 + 0x18);
    FUN_000e12dc((int)(extraout_r0_05));
    local_b4 = (int *)((int *)param_1[0x3b0]);
    local_b0 = BITCAST(float, param_1[0x3b1]);
    iStack_ac = param_1[0x3b2];
    iStack_a8 = param_1[0x3b3];
    local_cc = (byte *)((byte *)0x0);
    local_c8 = 0;
    local_98 = (byte *)((byte *)0x0);
    local_9c = (byte *)((byte *)0x0);
    local_94 = 0;
    local_90 = 0;
    local_c4[0] = 0;
    local_84 = (void *)((void *)0x0);
    local_80 = 0;
    local_7c = 0;
    local_88 = 0;
    local_8c = 0;
    local_fc = (float *)(pfVar20);
    if (param_1[0x3f5] == 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    uVar8 = (*(code *)param_1[0x3f6])
                      (param_1 + 0x3f3,&local_f0,&local_e4,&local_cc,local_110,&local_111,&local_108
                       ,&local_9c,&local_b4,&local_fc);
    uVar2 = local_90;
    uVar12 = local_94;
    pbVar7 = (byte *)(local_9c);
    FUN_000e0e6c((undefined4 *)(local_78));
    iVar14 = 0;
    local_50 = uVar2;
    local_5c = (uint)local_111;
    pbVar18 = (byte *)((byte *)(local_c8 - (int)local_cc >> 3));
    local_58 = (byte *)(local_108);
    local_54 = uVar12;
    local_3c = (void *)(local_84);
    local_44 = (byte *)(pbVar7);
    local_40 = 0;
    local_68 = uVar8;
    local_64 = (byte *)(pbVar18);
    __ptr = (undefined4 *)(malloc((int)pbVar18 * 0x14));
    local_60 = (void *)(malloc((int)pbVar18 * 4));
    puVar4 = (undefined4 *)(__ptr);
    if (0 < (int)pbVar18) {
      do {
        FUN_000e0e3c((undefined4 *)(puVar4));
        puVar4[3] = *(undefined4 *)(local_cc + iVar14 * 8);
        puVar4[4] = *(undefined4 *)(local_cc + iVar14 * 8 + 4);
        *(undefined4 **)((int)local_60 + iVar14 * 4) = (undefined4 *)(puVar4);
        iVar14 = iVar14 + 1;
        puVar4 = (undefined4 *)(puVar4 + 5);
      } while (iVar14 < local_c8 - (int)local_cc >> 3);
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x800c),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    free(local_60);
    free(__ptr);
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"FindPath rpc response ok, size = ",0x21);
    poVar9 = (ostream *)((ostream *)std__ostream__operator((ostream *)&std__cout,(int)pbVar7));
    std__endl_char_std__char_traits_char(poVar9);
    pbVar7 = (byte *)(local_cc);
    if (local_84 != (void *)0x0) {
      operator_delete(local_84);
      pbVar7 = (byte *)(local_cc);
    }
    goto joined_r0x0008ab14;
  case 0x800d:
    FUN_000e1300((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_06 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetCleanPointRequest null\n"));
      return;
    }
    FUN_000e1314((int)(extraout_r0_06));
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3d8));
    FUN_000e0e98((undefined4 *)(local_78));
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    local_68 = 0;
    if ((char)param_1[0x3aa] != '\0') {
      iVar14 = param_1[0x3a9];
      if (iVar14 < (param_1[0x3a7] - param_1[0x3a6] >> 2) * -0x55555555) {
        puVar4 = (undefined4 *)(FUN_0002a7a8());
        iVar14 = iVar14 * 0xc;
        FUN_00053d9c((int)((int)puVar4),(int *)((int *)(param_1[0x3a6] + iVar14)));
        local_60 = (void *)(*(void **)(param_1[0x3a6] + iVar14));
        iVar14 = *(int *)(param_1[0x3a6] + iVar14 + 4);
        param_1[0x3a9] = param_1[0x3a9] + 1;
        local_68 = 0;
        local_64 = (byte *)((byte *)(iVar14 - (int)local_60 >> 2));
      }
      else {
        local_68 = 1;
      }
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x800e),(undefined4)(pvVar6),(undefined4)(pbVar7));
LAB_0008a54e:
    free(pvVar6);
LAB_0008a5f8:
    pthread_mutex_unlock(__mutex);
    return;
  case 0x800f:
    FUN_000e1338((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_07 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetMapTypeRequest null\n"));
      return;
    }
    uVar1 = *(undefined8 *)(extraout_r0_07 + 0xc);
    FUN_000e134c((int)(extraout_r0_07));
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6));
    FUN_000e0ecc((undefined4 *)(local_78));
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    FUN_00073718(BITCAST(float, uVar1),BITCAST(float, ((ulonglong)uVar1 >> 0x20)),(int *)((int *)&local_9c),(undefined4)(param_1),
                 (int *)(param_1 + 0x388));
    if (1 < (uint)((int)local_98 - (int)local_9c)) {
      local_64 = (byte *)((byte *)(uint)*local_9c);
      local_60 = (void *)((void *)(uint)local_9c[1]);
      local_68 = 1;
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8010),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    if (local_9c != (byte *)0x0) {
      operator_delete(local_9c);
    }
    goto LAB_0008a5f8;
  case 0x8012:
    FUN_000e1370((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_08 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetNearbyObstaclePositionRequest null\n"));
      return;
    }
    local_108 = (byte *)((byte *)0x0);
    local_104 = 0;
    local_100 = 0;
    local_fc = (float *)((float *)0x0);
    local_f8 = 0;
    local_f4 = 0;
    FUN_000347ac((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0xc)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0x10)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0x14)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0x18)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0x1c)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)(extraout_r0_08 + 0x20)));
    FUN_000e1384((int)(extraout_r0_08));
    FUN_000e0f00((undefined4 *)(local_78));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)(param_1 + 0x452));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)(param_1 + 0x453));
    FUN_0007548c((int *)((int *)&local_108),(undefined4 *)(param_1 + 0x454));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    fVar22 = FUN_000a2ae0();
    local_9c = (byte *)(BITCAST(byte *, (fVar22 / 2000.0)));
    FUN_0007546c((int *)((int *)&local_108),(undefined4 *)((undefined4 *)&local_9c));
    local_f0 = (byte *)((byte *)0x0);
    local_ec = 0;
    local_e8 = 0;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
    FUN_0007a0c0((undefined4 *)(&local_f0),(void *)(param_1 + 1),(int)((int)(param_1 + 0x169)));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
    lVar23 = FUN_0004be44();
    uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_OBS_INFO"),(uint)(1));
    if (uVar8 != 0) {
      FUN_0004d808((uint *)((uint *)&local_e4));
      FUN_0004bec4((uint *)((uint *)&local_cc));
      FUN_0002c208((int *)((int *)&local_b4),(char *)((char *)&local_e4),(uint *)((uint *)&local_cc));
      psVar10 = (string *)((string *)std____cxx11__string__append((char *)&local_b4));
      std____cxx11__string__string((string *)&local_9c,psVar10);
      FUN_0014e624((undefined4 *)((undefined4 *)&local_9c),(int *)(param_1 + 0x388),(int *)((int *)&local_f0),(undefined4 *)(&local_108));
      if (local_9c != (byte *)&local_94) {
        operator_delete(local_9c);
      }
      if (local_b4 != &iStack_ac) {
        operator_delete(local_b4);
      }
      if (local_cc != (byte *)local_c4) {
        operator_delete(local_cc);
      }
      if (local_e4 != (byte *)local_dc) {
        operator_delete(local_e4);
      }
    }
    FUN_00089090((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_f0),(int *)((int *)&local_108),(int *)((int *)&local_fc));
    ceres_24f8a8((undefined4 *)(local_110),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xe7e));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_110)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"get near obstacle t=",0x14);
    lVar24 = FUN_0004be44();
    uVar25 = __aeabi_uldivmod(lVar24 - lVar23,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar25 >> 0x20),poVar9));
    ceres_24ff84((undefined4 *)(local_110));
    if (7 < (uint)(local_f8 - (int)local_fc)) {
      local_64 = (byte *)(BITCAST(byte *, *local_fc));
      local_60 = (void *)(BITCAST(void *, local_fc[1]));
      local_68 = 1;
      ceres_24f8a8((undefined4 *)((undefined4 *)&local_9c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xe83))
      ;
      poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_9c)));
      std____ostream_insert_char_std__char_traits_char
                (poVar9,"GetNearbyObstaclePosition() result=(",0x24);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)*local_fc));
      std____ostream_insert_char_std__char_traits_char(poVar9,",",1);
      poVar9 = (ostream *)(std__ostream___M_insert_double((double)local_fc[1]));
      std__operator(poVar9,")");
      ceres_24ff84((undefined4 *)((undefined4 *)&local_9c));
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8013),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    if (local_f0 != (byte *)0x0) {
      operator_delete(local_f0);
    }
    pbVar7 = (byte *)(local_108);
    if (local_fc != (float *)0x0) {
      operator_delete(local_fc);
      pbVar7 = (byte *)(local_108);
    }
    goto joined_r0x0008ab14;
  case 0x8016:
    FUN_000e13bc((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_09 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetCenterFreePositionRequest null\n"));
      return;
    }
    local_f0 = (byte *)((byte *)0x0);
    local_ec = 0;
    local_e8 = 0;
    local_e4 = (byte *)((byte *)0x0);
    local_e0 = 0;
    local_dc[0] = 0;
    FUN_000347ac((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0xc)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0x10)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0x14)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0x18)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0x1c)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_09 + 0x20)));
    fVar22 = FUN_000a2ae0();
    local_78[0] = (undefined1 *)(BITCAST(undefined1 *, (fVar22 / 2000.0)));
    FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)local_78));
    FUN_000e13d0((int)(extraout_r0_09));
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
    uVar8 = FUN_0004badc((char *)("HOSLAM_SAVE_CENTER_FREE_INFO"),(uint)(1));
    if (uVar8 != 0) {
      local_78[0] = (undefined1 *)((undefined1 *)0x0);
      FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)local_78));
      FUN_0004d808((uint *)((uint *)&local_cc));
      FUN_0004bec4((uint *)((uint *)&local_b4));
      FUN_0002c208((int *)((int *)&local_9c),(char *)((char *)&local_cc),(uint *)((uint *)&local_b4));
      psVar10 = (string *)((string *)std____cxx11__string__append((char *)&local_9c));
      std____cxx11__string__string((string *)local_78,psVar10);
      FUN_0014dc64((undefined4 *)((undefined4 *)local_78),(int *)(param_1 + 0x388),(int *)((int *)&local_e4));
      if (local_78[0] != auStack_70) {
        operator_delete(local_78[0]);
      }
      if (local_9c != (byte *)&local_94) {
        operator_delete(local_9c);
      }
      if (local_b4 != &iStack_ac) {
        operator_delete(local_b4);
      }
      if (local_cc != (byte *)local_c4) {
        operator_delete(local_cc);
      }
    }
    lVar23 = FUN_0004be44();
    FUN_00082968((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_e4),(int *)((int *)&local_f0));
    ceres_24f8a8((undefined4 *)(&local_fc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xeab));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_fc)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"  center free t=",0x10);
    lVar24 = FUN_0004be44();
    uVar25 = __aeabi_uldivmod(lVar24 - lVar23,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar25 >> 0x20),poVar9));
    ceres_24ff84((undefined4 *)(&local_fc));
    FUN_000e0f48((undefined4 *)((undefined4 *)local_78));
    if (7 < (uint)(local_ec - (int)local_f0)) {
      local_64 = (byte *)(*(byte **)local_f0);
      local_60 = (void *)(*(void **)(local_f0 + 4));
      local_68 = 1;
    }
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8017),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    std____ostream_insert_char_std__char_traits_char
              ((ostream *)&std__cout,"GetCenterFreePosition rpc response ok ",0x26);
    std__endl_char_std__char_traits_char((ostream *)&std__cout);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    pbVar7 = (byte *)(local_f0);
    if (local_e4 != (byte *)0x0) {
      operator_delete(local_e4);
      pbVar7 = (byte *)(local_f0);
    }
joined_r0x0008ab14:
    if (pbVar7 == (byte *)0x0) {
      return;
    }
    goto LAB_0008a07a;
  case 0x8018:
    FUN_000e13f4((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_10 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetUncoveredAreaRequest null\n"));
      return;
    }
    local_e4 = (byte *)((byte *)0x0);
    local_e0 = 0;
    local_dc[0] = 0;
    FUN_000347ac((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0xc)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0x10)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0x14)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0x18)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0x1c)));
    FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(extraout_r0_10 + 0x20)));
    if ((char)param_1[1099] == '\0') {
      local_78[0] = (undefined1 *)((undefined1 *)0x0);
      FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)(local_78));
      local_78[0] = (undefined1 *)((undefined1 *)0x0);
      FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)(local_78));
      local_78[0] = (undefined1 *)((undefined1 *)0x0);
      FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)(local_78));
    }
    else {
      local_78[0] = (undefined1 *)((undefined1 *)0x3f800000);
      FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)(local_78));
      FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)(param_1 + 0x44c));
      FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)(param_1 + 0x44d));
    }
    local_78[0] = (undefined1 *)((undefined1 *)0x0);
    FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)local_78));
    FUN_000e1408((int)(extraout_r0_10));
    lVar23 = FUN_0004be44();
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
    pbVar7 = (byte *)((byte *)FUN_0008528c((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_e4)));
    ceres_24f8a8((undefined4 *)(&local_f0),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0xede));
    poVar9 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_f0)));
    std____ostream_insert_char_std__char_traits_char(poVar9,"  uncovered area t=",0x13);
    lVar24 = FUN_0004be44();
    uVar25 = __aeabi_uldivmod(lVar24 - lVar23,1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar25 >> 0x20),poVar9));
    ceres_24ff84((undefined4 *)(&local_f0));
    iVar14 = param_1[0x732];
    if (iVar14 != param_1[0x731]) {
      iVar21 = param_1[0x731] + 0x1c;
      do {
        if ((((*(float *)(iVar21 + -0x1c) == *(float *)(extraout_r0_10 + 0xc)) &&
             (HintPreloadData(iVar21),
             *(float *)(iVar21 + -0x18) == *(float *)(extraout_r0_10 + 0x10))) &&
            (0.5 < *(float *)(iVar21 + -0x14))) && (BITCAST(float, pbVar7) < 0.2)) {
          local_78[0] = (undefined1 *)((undefined1 *)0x0);
          FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)local_78));
          local_78[0] = (undefined1 *)((undefined1 *)0x0);
          FUN_0007546c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)local_78));
          FUN_0004d808((uint *)((uint *)&local_cc));
          FUN_0004bec4((uint *)((uint *)&local_b4));
          FUN_0002c208((int *)((int *)&local_9c),(char *)((char *)&local_cc),(uint *)((uint *)&local_b4));
          psVar10 = (string *)((string *)std____cxx11__string__append((char *)&local_9c));
          std____cxx11__string__string((string *)local_78,psVar10);
          FUN_0014efbc((undefined4 *)((undefined4 *)local_78),(int *)(param_1 + 0x388),(undefined4 *)(&local_e4));
          if (local_78[0] != auStack_70) {
            operator_delete(local_78[0]);
          }
          if (local_9c != (byte *)&local_94) {
            operator_delete(local_9c);
          }
          if (local_b4 != &iStack_ac) {
            operator_delete(local_b4);
          }
          if (local_cc != (byte *)local_c4) {
            operator_delete(local_cc);
          }
        }
        iVar17 = iVar21 + -0x10;
        iVar21 = iVar21 + 0xc;
      } while (iVar14 != iVar17);
    }
    FUN_000e0f7c((undefined4 *)((undefined4 *)local_78));
    local_68 = 1;
    local_6c = 1;
    local_64 = (byte *)(pbVar7);
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x8019),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c6));
    pbVar7 = (byte *)(local_e4);
    goto joined_r0x0008b082;
  case 0x8028:
    local_9c = (byte *)((byte *)0x0);
    local_98 = (byte *)((byte *)0x0);
    local_94 = 0;
    FUN_000e14a4((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_11 != 0) {
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0xc)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x10)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x14)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x18)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x1c)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x20)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x24)));
      FUN_0007548c((int *)((int *)&local_9c),(undefined4 *)((undefined4 *)(extraout_r0_11 + 0x28)));
      FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
      bVar3 = FUN_00081ce4((undefined4)(param_1),(int *)(param_1 + 0x388),(int *)((int *)&local_9c));
      FUN_000e1030((undefined4 *)(local_78));
      local_6c = 1;
      local_68 = (uint)bVar3;
      sVar5 = FUN_000e1b18((int *)((int *)local_78));
      pvVar6 = (void *)(malloc(sVar5));
      pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
      FUN_0006a740((undefined4)(param_2),(undefined4)(0x8029),(undefined4)(pvVar6),(undefined4)(pbVar7));
      goto LAB_0008a292;
    }
    comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetInSubRegionStateRequest null\n"));
    pbVar7 = (byte *)(local_9c);
    goto joined_r0x0008b082;
  case 0x8036:
    FUN_000e154c((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_12 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_SendEslamLogRequest null\n"));
      return;
    }
    adebug_helper_log_eeeec((char *)(*(char **)(extraout_r0_12 + 0xc)));
    FUN_000e1560((int)(extraout_r0_12));
    FUN_000e10e4((undefined4 *)(local_78));
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    uVar12 = 0x8037;
    goto LAB_0008ae8a;
  case 0x8038:
    FUN_000e1584((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_13 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_SendFloatInfoRequest null\n"));
      return;
    }
    puVar11 = (undefined1 *)(FUN_000ee444());
    if (puVar11 != (undefined1 *)0x0) {
      puVar11 = (undefined1 *)(FUN_000ee444());
      FUN_000ee8a0((int)((int)puVar11),(undefined4)(*(undefined4 *)(extraout_r0_13 + 0xc)),(uint)(0),
                   (int *)(*(int **)(extraout_r0_13 + 0x14)),(int)(*(int *)(extraout_r0_13 + 0x10)));
    }
    FUN_000e1598((int)(extraout_r0_13));
    FUN_000e1110((undefined4 *)(local_78));
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    uVar12 = 0x8039;
    goto LAB_0008ae8a;
  case 0x803c:
    FUN_000e15bc((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_14 != 0) {
      adebug_helper_log_eeeec((char *)("eslam:%s"),*(void **)(extraout_r0_14 + 0xc));
      FUN_000e15d0((int)(extraout_r0_14));
    }
    break;
  case 0x8043:
    FUN_000e15d8((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_15 != 0) {
      FUN_0007d25c((int)((int)param_1),(int)(*(int *)(extraout_r0_15 + 0xc)),
                   (undefined4)(*(undefined4 *)(extraout_r0_15 + 0x10)),(float *)(*(float **)(extraout_r0_15 + 0x18)));
      FUN_000e15ec((int)(extraout_r0_15));
    }
    break;
  case 0x8049:
    FUN_000e15f4((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_16 != 0) {
      *(undefined1 *)(param_1 + 0x425) = 1;
      FUN_0006e6c4((int)((int)param_1));
      FUN_000e1608((int)(extraout_r0_16));
    }
    break;
  case 0x805d:
    FUN_000e1624((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_GetLastObsPosesRequest null\n"));
      return;
    }
    FUN_000e1638((int)(extraout_r0));
    FUN_000e1190((undefined4 *)(local_78));
    local_9c = (byte *)((byte *)0x0);
    local_98 = (byte *)((byte *)0x0);
    local_94 = 0;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3cc)));
    FUN_000ab370((undefined4)((int)extraout_d0),(undefined4)((int)((ulonglong)extraout_d0 >> 0x20)),(int)((int)(param_1 + 0x3a0)),
                 (int *)((int *)&local_9c));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
    local_6c = 1;
    local_64 = (byte *)(local_9c);
    local_68 = (int)local_98 - (int)local_9c >> 2;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    FUN_0006a740((undefined4)(param_2),(undefined4)(0x805e),(undefined4)(pvVar6),(undefined4)(pbVar7));
    free(pvVar6);
    pbVar7 = (byte *)(local_9c);
joined_r0x0008b082:
    if (pbVar7 != (byte *)0x0) {
LAB_0008a07a:
      operator_delete(pbVar7);
    }
    break;
  case 0x8062:
    FUN_000e1648((undefined4)(0),(undefined4)(param_5),(undefined4)(param_4));
    if (extraout_r0_00 == 0) {
      comm_vslam_log_5f75c((char *)("MESSAGE_ID_SendHasCleanInfoRequest null\n"));
      return;
    }
    iVar14 = *(int *)(extraout_r0_00 + 0x10);
    local_b4 = (int *)(*(int **)(extraout_r0_00 + 0x18));
    local_9c = (byte *)(*(byte **)(extraout_r0_00 + 0x20));
    local_b0 = -*(float *)(extraout_r0_00 + 0x14);
    local_98 = (byte *)(BITCAST(byte *, -*(float *)(extraout_r0_00 + 0x1c)));
    iVar21 = *(int *)(extraout_r0_00 + 0xc);
    puVar4 = (undefined4 *)(FUN_0002a7a8());
    FUN_000533ec((int)((int)puVar4),(int)(iVar21),(uint)((uint)(iVar14 != 0)),(undefined4 *)(&local_b4),(undefined4 *)(&local_9c));
    FUN_000e165c((int)(extraout_r0_00));
    FUN_000e11c0((undefined4 *)(local_78));
    local_6c = 1;
    sVar5 = FUN_000e1b18((int *)((int *)local_78));
    pvVar6 = (void *)(malloc(sVar5));
    pbVar7 = (byte *)(FUN_000e236c((int *)((int *)local_78),(int)((int)pvVar6)));
    uVar12 = 0x8063;
LAB_0008ae8a:
    FUN_0006a740((undefined4)(param_2),(undefined4)(uVar12),(undefined4)(pvVar6),(undefined4)(pbVar7));
LAB_00018cd8:
    free(pvVar6);
    return;
  }
  return;
}

