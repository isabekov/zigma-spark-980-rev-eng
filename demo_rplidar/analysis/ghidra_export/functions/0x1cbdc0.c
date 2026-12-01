/* REVIEW(float-cast): pcode has 7 int->float and 4 float->int reinterpret casts; rewrote 7 and 0 */

void FUN_001cbdc0(char param_1,char param_2,byte param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  undefined1 uStack_3d;
  int local_3c;
  undefined2 uStack_38;
  ushort local_36;
  float local_34;
  char local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  float local_2c;
  byte local_25;
  float local_24;
  float local_20;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  int local_18;
  ushort local_12;
  
  local_20 = 6.2831855;
  local_24 = BITCAST(float, FUN_001f5640());
  local_19 = '\0';
  local_1a = '\0';
  local_1b = '\0';
  local_1c = '\0';
  if ((param_1 != '\0') && (param_3 != 0)) {
    iVar3 = FUN_001c8370();
    if ((iVar3 == 0xc) || (iVar3 = FUN_001c8370(), iVar3 == 0xb)) {
      local_25 = 0;
    }
    else {
      local_25 = 1;
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("send relocation_calc_position,%d,%d"),(uint)param_3,(uint)local_25);
    fVar4 = BITCAST(float, FUN_001f5640());
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("drift_start_theta=%f"),"drift_start_theta=%f",SUB84((double)fVar4,0),
               (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = FUN_001f5640();
    FUN_001e8404((undefined4)(uVar5),(char)(param_3),(char)(local_25),(char)(param_4));
  }
  if (((param_2 != '\0') && (bVar1 = FUN_001f4ed8((undefined2 *)(&local_36),(undefined2 *)(&uStack_38),(undefined4 *)(&local_3c),(undefined4)(&uStack_3d)), bVar1)
      ) && (printf("c_tof1:%d\r\n",(uint)local_36), local_36 < 0xff)) {
    local_12 = local_36;
    local_18 = local_3c;
    local_19 = '\x01';
  }
  do {
    if (param_2 != '\0') {
      bVar1 = FUN_001f4180();
      if (bVar1) {
        local_1a = '\x01';
        break;
      }
      bVar1 = FUN_001d6cf8();
      if (bVar1) {
        local_1b = '\x01';
        break;
      }
      cVar2 = FUN_001c9868();
      if (cVar2 != '\0') {
        local_1c = '\x01';
        break;
      }
      if (((local_19 != '\0') &&
          (bVar1 = FUN_001f4ed8((undefined2 *)(&local_36),(undefined2 *)(&uStack_38),(undefined4 *)(&local_3c),(undefined4)(&uStack_3d)), bVar1)) &&
         (local_18 != local_3c)) {
        printf("c_tof2:%d\r\n",(uint)local_36);
        iVar3 = (uint)local_12 - (uint)local_36;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if ((10 < iVar3) || (0xfe < local_36)) {
          local_19 = '\0';
        }
        local_18 = local_3c;
      }
    }
    FUN_001d4718((undefined2)(0xff9c),(undefined2)(100),(undefined2)(600));
    FUN_001c86f0();
    local_2c = BITCAST(float, FUN_001f5640());
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("imu_angle,%f"),"imu_angle,%f",SUB84((double)local_2c,0),
               (int)((ulonglong)(double)local_2c >> 0x20));
    fVar4 = BITCAST(float, FUN_001f5640());
    local_2d = local_20 <= fVar4 - local_24;
  } while (!(bool)local_2d);
  if (local_1a == '\0') {
    if (local_1b == '\0') {
      if (local_19 == '\0') {
        if (local_1c != '\0') {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("init error: wheel drop!"));
          FUN_001cf5b4((undefined4)(4));
        }
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("init error: tof keep out!"));
        FUN_001cf5b4((undefined4)(0xc));
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("init error: has stuck!"));
      FUN_001cf5b4((undefined4)(6));
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("init error: has cliff!"));
    FUN_001cf5b4((undefined4)(5));
  }
  if ((((local_1a != '\0') || (local_1b != '\0')) || (local_19 != '\0')) || (local_1c != '\0')) {
    FUN_001cf20c();
  }
  while( true ) {
    FUN_001d4718((undefined2)(0xff9c),(undefined2)(100),(undefined2)(600));
    FUN_001c86f0();
    fVar4 = BITCAST(float, FUN_001f5640());
    local_2e = local_20 <= fVar4 - local_24;
    if ((param_1 != '\x01') || (bVar1 = FUN_001e8688(), bVar1)) {
      local_2f = '\x01';
    }
    else {
      local_2f = '\0';
    }
    if (local_2f != '\0') break;
    local_2f = 0;
  }
  FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(41000));
  if ((param_1 != '\0') && (fVar4 = BITCAST(float, FUN_001f5640()), 18.849556 < fVar4 - local_24)) {
    fVar4 = BITCAST(float, FUN_001f5640());
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("drift_end_theta=%f"),"drift_end_theta=%f",SUB84((double)fVar4,0),
               (int)((ulonglong)(double)fVar4 >> 0x20));
    uVar5 = FUN_001f5640();
    local_34 = FUN_001e8524((undefined4)(uVar5));
    FUN_001f5660((undefined4)(-local_34));
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("drift_theta=%f"),"drift_theta=%f",SUB84((double)local_34,0),
               (int)((ulonglong)(double)local_34 >> 0x20));
    FUN_000f3958((int)(100));
  }
  FUN_001c86f0();
  return;
}

