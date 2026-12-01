
pthread_mutex_t * FUN_0006f6a4(int *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  ostream *poVar6;
  undefined1 *puVar7;
  uint uVar8;
  pthread_mutex_t *extraout_r0;
  undefined1 *puVar9;
  int iVar10;
  pthread_mutex_t *ppVar11;
  uint in_fpscr;
  float local_2c;
  int local_28;
  void *local_24;
  int local_20;
  undefined4 local_1c;
  
  switch(param_2) {
  case 0:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)*(byte *)(puVar5 + 0x5a));
    break;
  case 1:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)*(byte *)((int)puVar5 + 0x169));
    break;
  case 2:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    puVar5 = (undefined4 *)(FUN_00029eac());
    *(undefined1 *)((int)puVar5 + 0x169) = 0;
    break;
  case 3:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)puVar5[0x5d]);
    break;
  case 4:
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_00104100((int)((int)puVar5));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 5:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    puVar5[0x19] = puVar5[0x18];
    break;
  case 6:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_0010b874((int)((int)puVar5)));
    break;
  case 7:
  case 0xc:
    pbVar4 = (byte *)((byte *)FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00119bc0((byte *)(pbVar4)));
    break;
  case 8:
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_0010a494((int *)((int *)&local_24),(int)((int)puVar5));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)((local_20 - (int)local_24 >> 2) * -0x2b1da461 != 0));
    goto joined_r0x0006fb72;
  case 9:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
    local_2c = BITCAST(float, param_1[0x452]);
    local_28 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_0010300c((int)((int)puVar5),(int)(param_3),(float *)(&local_2c)));
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x31ac));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"offline in room=",0x10);
    poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,param_3));
    std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
    std__ostream__operator(poVar6,(int)ppVar11);
    goto LAB_0006f80e;
  case 10:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x7e1)));
    puVar5 = (undefined4 *)(FUN_0002a2a8());
    iVar10 = VCVT_S32_TO_F32(param_3,(byte)(in_fpscr >> 0x16) & 3);
    *(byte *)(param_1 + 0x7e7) = *(byte *)(puVar5 + 0x2e) ^ 1;
    param_1[0x7e8] = iVar10;
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x7e1));
    break;
  case 0xb:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00066b50((int *)(param_1)));
    break;
  case 0xd:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000af760((int)((int)puVar7),(uint)(param_3));
    break;
  case 0xe:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    uVar8 = FUN_00104b88((int)((int)puVar5),(int)(param_3));
    FUN_00061a44((uint)(0x2f),(uint)(uVar8));
    break;
  case 0xf:
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_00104788((int)((int)puVar5));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 0x10:
    puVar7 = (undefined1 *)(FUN_00029f14());
    FUN_001087ec((int)((int)puVar7));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  default:
    goto switchD_0006f6ba_caseD_11;
  case 0x12:
    puVar7 = (undefined1 *)(FUN_00030b88());
    bVar1 = FUN_000af7c4((int)((int)puVar7));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar1);
    break;
  case 0x13:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000af7d4((int)((int)puVar7),(undefined1)(param_3 != 0));
    break;
  case 0x14:
    puVar5 = (undefined4 *)(FUN_00029eac());
    bVar2 = FUN_00104d7c((int)((int)puVar5),(int)(param_3));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
    break;
  case 0x15:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_00104d74((int)((int)puVar5),(undefined4)(param_3));
    break;
  case 0x16:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_00104f14((int)((int)puVar5),(uint)(param_3));
    break;
  case 0x17:
    local_24 = (void *)((void *)0x0);
    local_20 = 0;
    local_1c = 0;
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_00108588((int)((int)puVar5),(int *)((int *)&local_24));
    if ((uint)(local_20 - (int)local_24) >> 4 == 0) {
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0xffffffff);
    }
    else {
      puVar5 = (undefined4 *)(FUN_00029eac());
      FUN_0010fee8((int)((int)puVar5),(int *)((int *)&local_24));
      ppVar11 = (pthread_mutex_t *)(extraout_r0);
    }
joined_r0x0006fb72:
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
    break;
  case 0x18:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_001047dc((int)((int)puVar5),(uint)(1),(int)(param_3)));
    break;
  case 0x19:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000b0338((int)((int)puVar7),(undefined1)(param_3 != 0));
    break;
  case 0x1a:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000af7dc((int)((int)puVar7),(undefined1)(param_3 != 0));
    break;
  case 0x1b:
    if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
      (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
    }
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_00178960((int)((int)(*(void **)&DAT_004c66cc)),(undefined1)(param_3 != 0));
    break;
  case 0x1c:
    if ((*(void **)&DAT_004c66cc) == (void *)0x0) {
      (*(void **)&DAT_004c66cc) = (void *)(operator_new(0x10));
    }
    bVar1 = FUN_00178964();
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar1);
    break;
  case 0x1d:
    iVar10 = param_1[0x9e0];
    if (iVar10 == 3) {
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_000bcb38((void *)(puVar7)));
LAB_0006fca6:
      if (ppVar11 != (pthread_mutex_t *)0x0) {
        if (param_1[0x9e0] != 3) {
          return (pthread_mutex_t *)(ppVar11);
        }
        iVar10 = 3;
        if (ppVar11 != (pthread_mutex_t *)0xffffffff) {
          puVar7 = (undefined1 *)(FUN_00030b88());
          cVar3 = FUN_000b0a38((int)((int)puVar7));
          if (cVar3 == '\0') {
            iVar10 = 2;
          }
          else {
            iVar10 = 4;
          }
        }
        ceres_24f8a8((undefined4 *)(&local_24),
                     (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
                     (undefined4)(0x321c));
        poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
        std____ostream_insert_char_std__char_traits_char(poVar6,"relocation: relo_result=",0x18);
        std__ostream__operator(poVar6,iVar10);
        ceres_24ff84((undefined4 *)(&local_24));
        puVar9 = (undefined1 *)(FUN_000298bc());
        FUN_0009b510((int)((int)puVar9),(undefined4)(iVar10));
        FUN_001e8b9c((int)(0),(int)(iVar10));
        puVar7 = (undefined1 *)(FUN_00030b88());
        FUN_000b0a40((int)((int)puVar7),(undefined1)(0));
        return (pthread_mutex_t *)(ppVar11);
      }
    }
    else if (iVar10 == 0) {
      puVar7 = (undefined1 *)(FUN_00030b88());
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_000b97b8((int)((int)puVar7)));
      goto LAB_0006fca6;
    }
    if (param_1[0x801] != 0) {
      (*(code *)param_1[0x802])();
      return (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    }
    goto switchD_0006f6ba_caseD_11;
  case 0x1e:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000b0b38((int)((int)puVar7),(undefined4)(0));
    break;
  case 0x1f:
    puVar7 = (undefined1 *)(FUN_00030b88());
    FUN_000afa0c((int)((int)puVar7));
    puVar7 = (undefined1 *)(FUN_00030b88());
    FUN_000b04f8((int)((int)puVar7));
    puVar7 = (undefined1 *)(FUN_00030b88());
    FUN_000b80e0((int)((int)puVar7));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 0x20:
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3234));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std__operator(poVar6,"Relocation: Stop all");
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    ceres_24ff84((undefined4 *)(&local_24));
    puVar7 = (undefined1 *)(FUN_00030b88());
    FUN_000ae278((int)((int)puVar7));
    puVar7 = (undefined1 *)(FUN_00030b88());
    FUN_000b80e0((int)((int)puVar7));
    break;
  case 0x22:
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x31f4));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std__operator(poVar6,"hoslam push map");
    ceres_24ff84((undefined4 *)(&local_24));
    if (param_3 == 0) {
      FUN_00048dfc((int)(0x22));
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    }
    else {
      ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
      FUN_00048dfc((int)(0x23));
      FUN_00048dfc((int)(0x21));
    }
    break;
  case 0x23:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_0006f498((int)((int)param_1)));
    break;
  case 0x24:
    puVar7 = (undefined1 *)(FUN_00030b88());
    bVar2 = FUN_000b07d8((int)((int)puVar7));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
    break;
  case 0x25:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    *(bool *)(param_1 + 0x806) = param_3 != 0;
    break;
  case 0x26:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
    ppVar11 = (pthread_mutex_t *)(FUN_00068d90((int)((int)param_1),(undefined4)(param_1 + 0x169),(int)((uint)(param_3 != 0))));
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    break;
  case 0x27:
    puVar7 = (undefined1 *)(FUN_00030b88());
    bVar2 = FUN_000b0914((int)((int)puVar7));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
    break;
  case 0x28:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_00109384((int)((int)puVar5),(int)(1));
    puVar7 = (undefined1 *)(FUN_00029f14());
    FUN_001087ec((int)((int)puVar7));
    break;
  case 0x29:
    puVar7 = (undefined1 *)(FUN_00030b88());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000b0b58((int)((int)puVar7),(undefined1)(1));
    break;
  case 0x2a:
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3256));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"roomseg which=",0xe);
    std__ostream__operator(poVar6,param_3);
    ceres_24ff84((undefined4 *)(&local_24));
    if (param_3 == 1) {
      FUN_00048dfc((int)(0x16));
      return (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    }
    if (param_3 == 2) {
      FUN_00048dfc((int)(0x18));
      return (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    }
switchD_0006f6ba_caseD_11:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 0x2b:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455)));
    local_2c = BITCAST(float, param_1[0x452]);
    local_28 = param_1[0x453];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x455));
    puVar7 = (undefined1 *)(FUN_00029f14());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00105efc((int)((int)puVar7),(float *)(&local_2c)));
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3266));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std____ostream_insert_char_std__char_traits_char(poVar6,"online in room=",0xf);
    poVar6 = (ostream *)((ostream *)std__ostream__operator(poVar6,param_3));
    std____ostream_insert_char_std__char_traits_char(poVar6,",",1);
    std__ostream__operator(poVar6,(int)ppVar11);
LAB_0006f80e:
    ceres_24ff84((undefined4 *)(&local_24));
    break;
  case 0x2c:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_001092e0((int)((int)puVar5),(undefined4)(param_3));
    break;
  case 0x2d:
    puVar5 = (undefined4 *)(FUN_00029eac());
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00104a6c((int)((int)puVar5)));
    break;
  case 0x2e:
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3ba)));
    bVar2 = FUN_0006906c();
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar2);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
    break;
  case 0x2f:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)FUN_00068d38((int)((int)param_1)));
    break;
  case 0x30:
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_0010ff38((int)((int)puVar5));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 0x31:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_001cf4f0((byte)(param_3 != 0));
    break;
  case 0x32:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    (**(code **)(*param_1 + 0xa0))(param_1,1);
    break;
  case 0x33:
    ceres_24f8a8((undefined4 *)(&local_24),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x3282));
    poVar6 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_24)));
    std__operator(poVar6,"empty map push en");
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    ceres_24ff84((undefined4 *)(&local_24));
    FUN_00048dfc((int)(0x27));
    break;
  case 0x37:
    puVar5 = (undefined4 *)(FUN_00029eac());
    FUN_00122d4c((int)((int)puVar5));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    break;
  case 0x39:
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)0x0);
    FUN_000673c4((int)((int)param_1),(undefined1)(param_3 != 0));
    break;
  case 0x3a:
    bVar1 = FUN_0006736c((int)((int)param_1));
    ppVar11 = (pthread_mutex_t *)((pthread_mutex_t *)(uint)bVar1);
  }
  return (pthread_mutex_t *)(ppVar11);
}

