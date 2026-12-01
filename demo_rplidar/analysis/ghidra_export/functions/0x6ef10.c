
int FUN_0006ef10(int param_1,undefined4 param_2,float *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  ostream *poVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  float fVar9;
  int local_2c;
  int *local_28 [3];
  
  switch(param_2) {
  case 0:
    fVar9 = *param_3;
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000ae040((int)((int)puVar3),(undefined1)(fVar9 != 0.0));
    FUN_00048dfc((int)(1));
    if (fVar9 == 0.0) {
      do {
        FUN_0004be64((int)(0x32));
        cVar2 = FUN_00048e58((int)(0x2a));
      } while (cVar2 == '\0');
    }
    break;
  case 1:
    FUN_00048e58((int)(10));
    local_2c = 0;
    local_28[0] = (int *)(operator_new(0xc));
    local_28[0][1] = param_1;
    local_28[0][2] = (int)param_3;
    *local_28[0] = (int)&DAT_0045f688;
    std__thread___M_start_thread(&local_2c,local_28,pthread_create);
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
    }
    std__thread__detach();
    if (local_2c != 0) {
                    /* WARNING: Subroutine does not return */
      std__terminate();
    }
    do {
      puVar6 = (undefined1 *)(FUN_000298bc());
      if (puVar6[0xd] != '\0') {
        return 1;
      }
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(10));
    } while (cVar2 == '\0');
    break;
  case 2:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000ae38c(*param_3,(int)((int)puVar3),(int)(1));
    FUN_00048dfc((int)(3));
    do {
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(4));
    } while (cVar2 == '\0');
    break;
  case 3:
    FUN_00048dfc((int)(5));
    do {
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(6));
    } while (cVar2 == '\0');
    break;
  case 4:
    FUN_00048dfc((int)(7));
    return 1;
  case 5:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000aec74((int)((int)puVar3),(undefined4)(*param_3));
    FUN_00048dfc((int)(8));
    do {
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(9));
    } while (cVar2 == '\0');
    break;
  case 6:
    FUN_00048dfc((int)(0xb));
    do {
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(0x2b));
    } while (cVar2 == '\0');
    ceres_24f8a8((undefined4 *)(local_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0x3973));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
    std__operator(poVar5,"relocation: cal endend");
    ceres_24ff84((undefined4 *)(local_28));
    return 1;
  case 7:
    ceres_24f8a8((undefined4 *)(local_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0x3976));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"RELOCATION_DELECT_MAP,standby=",0x1e)
    ;
    puVar6 = (undefined1 *)(FUN_000298bc());
    FUN_0009bd08((int)((int)puVar6));
    std__ostream___M_insert_bool(SUB41(poVar5,0));
    ceres_24ff84((undefined4 *)(local_28));
    puVar6 = (undefined1 *)(FUN_000298bc());
    iVar4 = FUN_0009bd08((int)((int)puVar6));
    if (iVar4 != 0) {
      FUN_0006ed74();
      return 1;
    }
    break;
  case 8:
    ceres_24f8a8((undefined4 *)(local_28),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp")
                 ,(undefined4)(0x397e));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_28)));
    std____ostream_insert_char_std__char_traits_char
              (poVar5,"RELOCATION_RECOVER_MAP,standby=",0x1f);
    puVar6 = (undefined1 *)(FUN_000298bc());
    FUN_0009bd08((int)((int)puVar6));
    std__ostream___M_insert_bool(SUB41(poVar5,0));
    ceres_24ff84((undefined4 *)(local_28));
    puVar6 = (undefined1 *)(FUN_000298bc());
    iVar4 = FUN_0009bd08((int)((int)puVar6));
    if (iVar4 != 0) {
      FUN_000d5d6c();
      puVar3 = (undefined1 *)(FUN_00029f14());
      FUN_001087ec((int)((int)puVar3));
      puVar7 = (undefined4 *)(FUN_00029eac());
      FUN_00109384((int)((int)puVar7),(int)(1));
      pcVar8 = (char *)(FUN_000298bc());
      FUN_0009bd90((char *)(pcVar8),(int)(0));
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000b8c0c((int)((int)puVar3));
      FUN_000298bc();
      FUN_0009b4fc();
      puVar3 = (undefined1 *)(FUN_00030b88());
      FUN_000bbcb0((void *)(puVar3));
      puVar3 = (undefined1 *)(FUN_00030b88());
      bVar1 = FUN_000ae038((int)((int)puVar3));
      FUN_001e8a20((int)((uint)bVar1));
      return 1;
    }
    break;
  case 9:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000ae38c(*param_3,(int)((int)puVar3),(int)(3));
    FUN_00048dfc((int)(0xd));
    do {
      FUN_0004be64((int)(0x32));
      cVar2 = FUN_00048e58((int)(0xe));
    } while (cVar2 == '\0');
    puVar3 = (undefined1 *)(FUN_00030b88());
    fVar9 = BITCAST(float, FUN_000af808((int)((int)puVar3)));
    return (int)((fVar9 * 180.0) / 3.1415927);
  case 10:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000c1090((undefined4)(*param_3),(undefined4)(param_3[1]),(undefined4)(param_3[2]),(int)((int)puVar3));
    return 1;
  case 0xb:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000b0340(param_3[2],(int)((int)puVar3));
    return 1;
  case 0xc:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000b0534((undefined4)(*param_3),(undefined4)(param_3[1]),(undefined4)(param_3[2]),(int)((int)puVar3));
    return 1;
  case 0xd:
    FUN_00030b88();
    iVar4 = FUN_000ad954();
    return iVar4;
  case 0xe:
    puVar3 = (undefined1 *)(FUN_00030b88());
    FUN_000b0ab4((int)((int)puVar3),(int)(0));
  }
  return 1;
}

