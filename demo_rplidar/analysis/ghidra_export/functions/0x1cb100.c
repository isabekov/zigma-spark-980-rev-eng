/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 1 */

int FUN_001cb100(float *param_1,float *param_2,undefined4 param_3,byte param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  ulonglong uVar6;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  char local_21;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n"),
             "goto_nearby_obstacle(%f,%f)[%f,%f], enter(%f,%f)\n",SUB84((double)*param_1,0),
             (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
             (double)param_1[3],(double)*param_2,(double)param_2[1]);
  local_34 = 4;
  pfVar1 = (float *)((float *)FUN_001c98fc());
  local_64 = *pfVar1;
  local_60 = pfVar1[1];
  fStack_5c = pfVar1[2];
  local_21 = '\0';
  local_28 = -1;
  local_2c = 0;
  do {
    if (local_34 <= local_2c) {
LAB_001cb352:
      if (local_21 != '\x01') {
        pfVar1 = (float *)((float *)FUN_001c98fc());
        local_70 = *pfVar1;
        local_6c = pfVar1[1];
        local_68 = pfVar1[2];
        local_50 = local_64 - local_70;
        local_54 = local_60 - local_6c;
        local_58 = atan2f(local_54,local_50);
        fVar3 = FUN_00029504(local_58,local_68);
        if (0.34906584 < ABS(fVar3)) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
                    ((char *)("face to target, %d -> %d"),(int)(longlong)((local_68 * 180.0) / 3.1415927),
                     (int)(longlong)((local_58 * 180.0) / 3.1415927));
          FUN_001cef64((undefined4)(local_58));
          mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("face to target end"));
        }
      }
      if (local_21 == '\0') {
        iVar2 = -1;
      }
      else {
        iVar2 = 0;
      }
      return iVar2;
    }
    pfVar1 = (float *)((float *)FUN_001c98fc());
    local_64 = *pfVar1;
    local_60 = pfVar1[1];
    fStack_5c = pfVar1[2];
    uVar6 = FUN_001e9c92();
    local_38 = (int)uVar6;
    local_3c = 0;
    local_40 = *param_1 - 0.0;
    local_44 = param_1[1] + 0.0;
    local_48 = param_1[2] + 0.0;
    local_4c = param_1[3] + 0.0;
    FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
    FUN_001cf79c((uint)(400));
    iVar2 = FUN_001e8ddc();
    if (iVar2 == 2) {
      local_28 = FUN_001eae58((undefined4)(param_3),(undefined4 *)(&local_64),(int)((uint)param_4));
    }
    else {
      local_28 = FUN_001ea3c0((undefined4)(local_40),(undefined4)(local_44),local_48,local_4c,(float *)(&local_64),(float *)(&local_60),(int)((uint)param_4))
      ;
    }
    if (local_28 != 0) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("get nearby obstacle fail\n"));
      return local_28;
    }
    dVar5 = (double)local_64;
    dVar4 = (double)local_60;
    iVar2 = FUN_001cf7cc((int)(local_38));
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
              ((char *)("try[%d]:near obstacle (%f,%f), t=%d"),local_2c,SUB84(dVar5,0),
               (int)(BITCAST(ulonglong, dVar5) >> 0x20),dVar4,iVar2);
    local_98 = *param_1;
    local_94 = param_1[1];
    local_90 = param_1[2];
    local_8c = param_1[3];
    local_88 = *param_2;
    local_84 = param_2[1];
    local_80 = (float *)(&local_64);
    local_7c = 0;
    local_78 = 0;
    local_74 = 0;
    local_30 = 0x42;
    iVar2 = FUN_001e8ddc();
    if (iVar2 == 2) {
      local_30 = local_30 | 0x1000;
    }
    FUN_001e5e78((float *)(&local_64),(undefined4)(0x1caf69),(undefined4)(&local_98),(uint)(3),(char)('\0'),(undefined4)(0x707),(uint)(local_30));
    if ((*(int *)&DAT_004d23bc) == 0x2be) {
      local_21 = '\x01';
      goto LAB_001cb352;
    }
    if ((*(int *)&DAT_004d23bc) == 0x326) {
      local_21 = '\x01';
      goto LAB_001cb352;
    }
    local_2c = local_2c + 1;
  } while( true );
}

