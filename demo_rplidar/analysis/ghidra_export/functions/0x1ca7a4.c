/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 2 and 0 */

undefined4
FUN_001ca7a4(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            undefined1 *param_6,byte param_7,undefined4 param_8,char param_9)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  byte local_91;
  undefined4 local_60;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  char local_21;
  char local_20;
  undefined1 local_1f;
  char local_1e;
  char local_1d;
  undefined4 local_1c;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8
            ((char *)("region(%d) wf begin(%f,%f->%f,%f),resume:%d,enter_sate:%d\n"),param_5,
             SUB84((double)param_1,0),(int)((ulonglong)(double)param_1 >> 0x20),(double)param_2,
             (double)(param_1 + param_3),(double)(param_2 - param_4),(uint)param_7,param_8);
  if (param_7 == 0) {
    DAT_00470e50 = 1;
    DAT_004d165c = param_8;
  }
  local_1c = 1;
  local_1d = '\0';
  FUN_001d4a20((uint)(3));
  local_91 = param_7;
  do {
    if (local_1d == '\x01') {
      FUN_001d4a78((uint)(3));
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("region wf end\n"));
      return local_1c;
    }
    if (param_9 != '\0') {
      pfVar2 = (float *)((float *)FUN_001c98fc());
      local_34 = *pfVar2;
      local_30 = pfVar2[1];
      local_44 = local_34 - 3.0;
      local_40 = local_30 + 3.0;
      local_3c = 0x40c00000;
      local_38 = 0x40c00000;
      FUN_001ea650((undefined4)(local_44),(undefined4)(local_40),6.0,6.0,(int)(0),(byte)(0));
      FUN_001eab6c(local_44,(undefined4)(local_40),(undefined4)(local_3c),(undefined4)(local_38));
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("region_wall_follow_state=%d"),DAT_00470e50);
    switch(DAT_00470e50) {
    case 1:
      local_60._0_2_ = CONCAT11(param_9,1);
      FUN_001df9f4(param_1,(undefined4)(param_2),(undefined4)(param_1 + param_3),(undefined4)(param_2 - param_4),(undefined4)(param_5),(undefined4)(local_60),(undefined4)(0x1f),
                   (undefined4)(DAT_004d165c),(char)(local_91));
      bVar1 = FUN_001d5c54();
      if (bVar1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("rq empty wf"));
      }
      while (bVar1 = FUN_001d5c54(), !bVar1) {
        iVar3 = FUN_001c8370();
        if ((iVar3 == 0xd) && (bVar1 = FUN_001f6d16(), bVar1)) {
          bVar1 = FUN_001f6d16();
          printf("wf find dock:%d\r\n",(uint)bVar1);
          FUN_001dfb84();
          FUN_001dfc16();
          return 0x71;
        }
        FUN_001c86f0();
      }
      FUN_001dfb84();
      local_2c = FUN_001def20();
      if (local_2c == 2) {
        DAT_00470e50 = 2;
      }
      else if (local_2c == 0x10) {
        DAT_00470e50 = 3;
      }
      else {
        DAT_00470e50 = 5;
      }
      if ((param_9 != '\0') && (((local_2c == 8 || (local_2c == 1)) || (local_2c == 4)))) {
        DAT_00470e50 = 4;
      }
      break;
    case 2:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start evade\n"));
      uVar6 = FUN_001def38();
      local_4c = BITCAST(float, uVar6);
      local_48 = (undefined4)((ulonglong)uVar6 >> 0x20);
      local_1f = FUN_001e3808((float *)(&local_4c),(undefined4 *)((undefined4 *)0x0),(char)('\x01'));
      if ((bool)local_1f) {
        DAT_00470e50 = 3;
      }
      else {
        DAT_00470e50 = 5;
      }
      if ((param_9 != '\0') && (!(bool)local_1f)) {
        DAT_00470e50 = 4;
      }
      if ((!(bool)local_1f) && (bVar1 = FUN_001e38ac(), bVar1)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("wf evade fail\n"));
        FUN_001cf5b4((undefined4)(7));
        FUN_001cf20c();
      }
      break;
    case 3:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start go_last_obs_point\n"));
      local_1e = '\0';
      iVar3 = FUN_001def20();
      if (iVar3 == 2) {
        uVar6 = FUN_001def38();
        local_54 = BITCAST(float, uVar6);
        local_50 = (undefined4)((ulonglong)uVar6 >> 0x20);
        pfVar2 = (float *)((float *)FUN_001c98fc());
        fVar4 = FUN_001fb9d0((float *)(&local_54),(float *)(pfVar2));
        fVar5 = FUN_000a2ae0();
        local_1e = fVar4 < fVar5 / 1000.0;
      }
      local_20 = FUN_001df398((char)(local_1e),(char)(local_91),(undefined4 *)(&DAT_004d165c));
      iVar3 = FUN_001c8370();
      if ((iVar3 == 0xd) && (bVar1 = FUN_001f6d16(), bVar1)) {
        return 0x71;
      }
      if (local_20 == '\0') {
        DAT_00470e50 = 5;
      }
      else {
        DAT_00470e50 = 1;
      }
      if ((param_9 != '\0') && (local_20 != '\x01')) {
        DAT_00470e50 = 4;
      }
      break;
    case 4:
      local_21 = FUN_001df918();
      if (local_21 == '\0') {
        DAT_00470e50 = 5;
      }
      else {
        DAT_00470e50 = 1;
      }
      break;
    case 5:
      local_28 = FUN_001def20();
      if ((local_28 == 1) || (local_28 == 0x10)) {
        local_1c = 1;
      }
      else {
        local_1c = 0;
      }
      *param_6 = 0;
      local_1d = '\x01';
      break;
    default:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("region wf error\n"));
      local_1d = '\x01';
    }
    local_91 = 0;
    FUN_001c86f0();
  } while( true );
}

