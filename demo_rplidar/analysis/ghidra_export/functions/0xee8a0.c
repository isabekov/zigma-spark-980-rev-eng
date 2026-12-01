
void FUN_000ee8a0(int param_1,undefined4 param_2,uint param_3,int *param_4,int param_5)

{
  longlong lVar1;
  ostream *poVar2;
  int iVar3;
  bool bVar4;
  uint in_fpscr;
  double dVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined4 auStack_358 [2];
  int local_350;
  float local_34c;
  int local_348;
  uint local_344;
  uint local_340;
  int local_33c;
  int local_338;
  int iStack_334;
  int iStack_330;
  int iStack_32c;
  
  switch(param_2) {
  case 0:
    FUN_000f30d4();
    break;
  case 1:
    FUN_000f30d4();
    break;
  case 2:
    if (*(uint *)(param_1 + 0xc0) < param_3) {
      *(uint *)(param_1 + 0xc0) = param_3;
      FUN_000f30d4();
      FUN_000f30d4();
      FUN_000f30d4();
      FUN_000f30bc();
      local_350 = param_4[9];
      local_34c = BITCAST(float, param_4[0xc]);
      local_348 = param_4[0xd];
      FUN_000f30d4();
      *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
      if (*(int *)(param_1 + 200) == 0 && *(int *)(param_1 + 0xcc) == 0) {
        lVar6 = FUN_0004be44();
        *(longlong *)(param_1 + 200) = lVar6;
      }
      else {
        lVar6 = FUN_0004be44();
        lVar6 = lVar6 - *(longlong *)(param_1 + 200);
        iVar3 = (int)((ulonglong)lVar6 >> 0x20);
        bVar4 = iVar3 == 0;
        if (iVar3 == 0) {
          bVar4 = (undefined1 *)lVar6 < &DAT_004c4b40;
        }
        if (!bVar4) {
          ceres_24f8a8((undefined4 *)(auStack_358),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/adebug_helper.cpp")
                       ,(undefined4)(0x17b));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_358)));
          std____ostream_insert_char_std__char_traits_char
                    (poVar2,"eslam position running with ",0x1c);
          dVar5 = BITCAST(double, VCVT_U32_TO_F64
                                    (*(undefined4 *)(param_1 + 0xc4),(byte)(in_fpscr >> 0x16) & 3));
          lVar6 = FUN_0004be44();
          uVar7 = __aeabi_ul2d(lVar6 - *(longlong *)(param_1 + 200));
          poVar2 = (ostream *)(std__ostream___M_insert_double
                             ((dVar5 * 1000000.0) /
                              BITCAST(double, ((uVar7 & 0xffffffff00000000) + (uVar7 & 0xffffffff)))));
          std____ostream_insert_char_std__char_traits_char(poVar2,"fps\n",4);
          ceres_24ff84((undefined4 *)(auStack_358));
          lVar6 = FUN_0004be44();
          *(longlong *)(param_1 + 200) = lVar6;
          *(undefined4 *)(param_1 + 0xc4) = 0;
        }
      }
    }
    break;
  case 5:
    local_350 = 0;
    FUN_000f30d4();
    break;
  case 6:
    local_350 = 3;
    local_34c = FUN_000a2ae0();
    goto LAB_000eeaa2;
  case 7:
    local_350 = 4;
    local_34c = FUN_000a2ae0();
LAB_000eeaa2:
    local_34c = local_34c / 2000.0;
    FUN_000f30d4();
    return;
  case 8:
    local_350 = 1;
    local_34c = FUN_000a2ae0();
    local_348 = *param_4;
    local_344 = param_4[1];
    local_340 = param_4[2];
    local_34c = local_34c / 2000.0;
    local_33c = param_4[3];
    FUN_000f30d4();
    break;
  case 9:
    if (*param_4 == 1) {
      local_350 = 5;
    }
    else if (*param_4 == 2) {
      local_350 = 6;
    }
    else {
      local_350 = 2;
    }
    local_34c = FUN_000a2ae0();
    local_348 = param_4[1];
    local_34c = local_34c / 2000.0;
    local_344 = param_4[2];
    local_340 = param_4[3];
    local_33c = param_4[4];
    local_338 = param_4[5];
    iStack_334 = param_4[6];
    iStack_330 = param_4[7];
    iStack_32c = param_4[8];
    FUN_000f30d4();
    break;
  case 10:
    FUN_000f30d4();
    break;
  case 0xc:
    FUN_000f30d4();
    break;
  case 0xd:
    FUN_000f30d4();
    break;
  case 0xe:
    if (*(uint *)(param_1 + 0xd0) < param_3) {
      local_34c = BITCAST(float, (int)(short)param_4[1]);
      local_348 = (int)*(short *)((int)param_4 + 6);
      local_350 = *param_4;
      local_344 = (uint)*(ushort *)(param_4 + 2);
      local_340 = (uint)*(ushort *)((int)param_4 + 10);
      *(uint *)(param_1 + 0xd0) = param_3;
      local_33c = (int)(short)param_4[3];
      local_338 = (int)*(short *)((int)param_4 + 0xe);
      FUN_000f30c4();
      local_34c = BITCAST(float, (int)(short)param_4[5]);
      local_350 = param_4[4];
      local_344 = (uint)*(ushort *)(param_4 + 6);
      local_348 = (int)*(short *)((int)param_4 + 0x16);
      local_340 = (uint)*(ushort *)((int)param_4 + 0x1a);
      local_33c = (int)(short)param_4[7];
      local_338 = (int)*(short *)((int)param_4 + 0x1e);
      FUN_000f30c4();
      *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + 2;
      lVar6 = FUN_0004be44();
      if (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0) {
        *(longlong *)(param_1 + 0xd8) = lVar6;
      }
      else {
        lVar1 = lVar6 - *(longlong *)(param_1 + 0xd8);
        iVar3 = (int)((ulonglong)lVar1 >> 0x20);
        bVar4 = iVar3 == 0;
        if (iVar3 == 0) {
          bVar4 = (undefined1 *)lVar1 < &DAT_004c4b40;
        }
        if (!bVar4) {
          ceres_24f8a8((undefined4 *)(auStack_358),
                       (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/adebug_helper.cpp")
                       ,(undefined4)(0x1d1));
          poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_358)));
          std____ostream_insert_char_std__char_traits_char(poVar2,"eslam vels running with ",0x18)
          ;
          dVar5 = BITCAST(double, VCVT_U32_TO_F64
                                    (*(undefined4 *)(param_1 + 0xd4),(byte)(in_fpscr >> 0x16) & 3));
          uVar7 = __aeabi_ul2d(lVar6 - *(longlong *)(param_1 + 0xd8));
          poVar2 = (ostream *)(std__ostream___M_insert_double
                             ((dVar5 * 1000000.0) /
                              BITCAST(double, ((uVar7 & 0xffffffff00000000) + (uVar7 & 0xffffffff)))));
          std____ostream_insert_char_std__char_traits_char(poVar2,"fps\n",4);
          ceres_24ff84((undefined4 *)(auStack_358));
          *(longlong *)(param_1 + 0xd8) = lVar6;
          *(undefined4 *)(param_1 + 0xd4) = 0;
        }
      }
    }
    break;
  case 0xf:
    memset(&local_350,0,0x328);
    local_350 = 1;
    if (199 < param_5) {
      param_5 = 200;
    }
    local_34c = BITCAST(float, param_5);
    memcpy(&local_348,param_4,param_5 << 2);
    FUN_000f30d4();
    break;
  case 0x10:
    memset(&local_350,0,0x328);
    FUN_000f30d4();
    break;
  case 0x12:
    FUN_000f30d4();
    FUN_000f30d4();
  }
  return;
}

