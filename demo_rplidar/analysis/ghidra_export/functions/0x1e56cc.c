/* REVIEW(float-cast): pcode has 0 int->float and 4 float->int reinterpret casts; rewrote 0 and 0 */

int FUN_001e56cc(float *param_1,undefined4 param_2,undefined4 param_3,char param_4,
                undefined4 param_5,uint *param_6)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  int local_74;
  int local_70;
  uint local_6c;
  byte local_65;
  float afStack_64 [3];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  char local_16;
  byte local_15;
  int local_14;
  
  local_24 = 0x3dcccccd;
  local_14 = 0;
  local_15 = 0;
  local_16 = '\0';
  (*(undefined1 *)&DAT_00574890) = (*param_6 & 4) != 0;
  if ((bool)(*(undefined1 *)&DAT_00574890)) {
    local_28 = 0.03;
  }
  else {
    local_28 = 0.1;
  }
LAB_001e573a:
  do {
    while( true ) {
      if (local_15 != 0) {
        return local_14;
      }
      FUN_001f1a3c((undefined4)(afStack_64));
      local_2c = FUN_001fb9d0((float *)(afStack_64),(float *)(param_1));
      if (local_2c < local_28) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Gt ok:dist\r\n"));
        return 0;
      }
      FUN_001d27a4();
      local_1c = FUN_001e5524((float *)(afStack_64),(float *)(param_1),(int)((int)&DAT_0057442c),(int *)(&DAT_0057483c),(undefined4)(&local_65),
                              (undefined4)(&local_6c),(undefined4)(*param_6 & 0xfffeffff));
      *param_6 = *param_6 & 0xffffffef;
      if (local_1c != 0) {
        local_14 = 3;
        if ((*param_6 & 1) != 0) {
          local_14 = 0;
        }
        if (local_1c == 0x20) {
          local_14 = 5;
        }
        if (((local_14 == 3) && ((*param_6 & 0x10000) != 0)) && ((DAT_004d17bc._2_1_ & 4) != 0)) {
          local_1c = FUN_001e5524((float *)(afStack_64),(float *)(param_1),(int)((int)&DAT_0057442c),(int *)(&DAT_0057483c),(undefined4)(&local_65),
                                  (undefined4)(&local_6c),(undefined4)(*param_6));
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c
                    ((char *)("check closed door region ret=%d, pp_param=%d"),local_1c,*param_6);
        }
        if (local_1c != 0) {
          return local_14;
        }
      }
      local_30 = FUN_001e5660((int)((int)&DAT_0057442c),(int)(DAT_0057483c));
      local_34 = FUN_001cfde8();
      local_38 = 0x32;
      local_3c = 100;
      local_40 = 3;
      if (local_16 != '\0') {
        if (local_6c < DAT_004d4950) {
          if (local_6c + 0x32 < DAT_004d4950) {
            DAT_004d4940 = DAT_004d4940 / 2.0;
            DAT_004d4944 = DAT_004d4944 >> 1;
          }
        }
        else {
          FUN_001f4dbc((undefined4)(&local_70),(undefined4)(&local_74));
          local_44 = local_74 - DAT_004d4948;
          local_48 = local_70 - DAT_004d494c;
          fVar3 = FUN_001e54b4((undefined4)((uint)(local_48 + local_44) >> 1));
          DAT_004d4940 = DAT_004d4940 + fVar3;
        }
        if ((*param_6 & 0x20) == 0) {
          local_20 = 5;
        }
        else {
          local_20 = 2;
        }
        if (((*param_6 & 0x2000) != 0) &&
           (local_4c = (uint)(local_30 / 2.0), (int)local_20 < (int)local_4c)) {
          local_20 = local_4c;
        }
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("max_replan=%d\n"),local_20);
        if (((5.0 < DAT_004d4940) && (2 < DAT_004d4944)) || (local_20 <= DAT_004d4944)) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c
                    ((char *)("Goto: give up, neg dist =%d, replans = %d\r\n"),(int)(DAT_004d4940 * 100.0),
                     DAT_004d4944);
          return 2;
        }
        if ((((param_4 != '\0') && (DAT_004d4950 * 3 < local_6c)) && (100 < DAT_004d4950)) &&
           (3.0 < local_30)) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: path became too costly\r\n"));
          return 4;
        }
      }
      if ((param_4 != '\0') && (local_50 = 1000, 1000 < local_6c)) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: Path too costly, quit\r\n"));
        return 4;
      }
      if ((local_16 != '\0') || (DAT_004d4950 == 0)) {
        DAT_004d4950 = local_6c;
        FUN_001f4dbc((undefined4)(&DAT_004d494c),(undefined4)(&DAT_004d4948));
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("\t\tPP flag: %d"),*param_6);
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) != 0) && (1 < DAT_0057483c)) {
          local_58 = FUN_001eb0bc((int)((int)*param_1),(int)((int)param_1[1]),(undefined1)(1));
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("\t\tclean_mode DWA"));
        }
      }
      else {
        local_54 = FUN_001eb0bc((int)((int)*param_1),(int)((int)param_1[1]),(undefined1)(0));
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("\t\tstandard DWA"));
      }
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) == 0) || (DAT_0057483c < 2)) {
          FUN_001d5b7c((int)((int)(FUN_001d2610 + 1)),(undefined4)(0),(char)('\x01'),(undefined4)(param_2),(undefined4)(param_3));
        }
        else {
          FUN_001d5b7c((int)((int)(FUN_001d24ac + 1)),(undefined4)(0),(char)('\x01'),(undefined4)(param_2),(undefined4)(param_3));
        }
      }
      else {
        FUN_001d5b7c((int)((int)(FUN_001d24ac + 1)),(undefined4)(0),(char)('\x01'),(undefined4)(param_2),(undefined4)(param_3));
      }
      bVar1 = FUN_001d5c54();
      if (bVar1) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("rq empty goto1"));
      }
      while (bVar1 = FUN_001d5c54(), !bVar1) {
        FUN_001c86f0();
      }
      iVar2 = FUN_001d0870();
      if (iVar2 != 0) {
        FUN_001d0800((undefined4)(0xb));
      }
      if ((*param_6 & 0x4000) == 0) {
        if (((*param_6 & 2) != 0) && (1 < DAT_0057483c)) {
          FUN_001eb0f0();
        }
      }
      else {
        FUN_001eb0f0();
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c
                ((char *)("Goto done: _mq = %d, pf_data.mq = %d"),(*(int *)&DAT_004d23bc),(*(int *)&DAT_0057484c));
      if ((*(int *)&DAT_004d23bc) == 0x2be) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: tfun triggered \r\n"));
        return 1;
      }
      local_16 = '\x01';
      local_15 = 0;
      if (0x2c1 < (*(int *)&DAT_0057484c)) break;
      if ((*(int *)&DAT_0057484c) < 0x2c0) {
        if ((*(int *)&DAT_0057484c) == 0) {
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: success \r\n"));
          local_14 = 0;
          local_15 = local_65 ^ 1;
        }
        else if ((*(int *)&DAT_0057484c) == 0x2bf) {
          DAT_004d4944 = DAT_004d4944 + 1;
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: trapped \r\n"));
        }
        else {
LAB_001e5e26:
          mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: default, success \r\n"));
          local_14 = 0;
          local_15 = 1;
        }
      }
      else {
LAB_001e5e0c:
        mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: found obstacle \r\n"));
        DAT_004d4944 = DAT_004d4944 + 1;
      }
    }
    if ((*(int *)&DAT_0057484c) == 0x2c6) {
      DAT_004d4944 = DAT_004d4944 + 1;
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("Goto: replan \r\n"));
      goto LAB_001e573a;
    }
    if ((*(int *)&DAT_0057484c) != 0x2c7) {
      if ((*(int *)&DAT_0057484c) != 0x2c4) goto LAB_001e5e26;
      goto LAB_001e5e0c;
    }
    DAT_00574888 = DAT_00574888 + 1;
    FUN_001d5920(DAT_0057488c,(int *)((int *)0x0),(undefined4 *)((undefined4 *)0x0),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)(0));
    bVar1 = FUN_001d5c54();
    if (bVar1) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1e541c((char *)("rq empty goto2"));
    }
    while (bVar1 = FUN_001d5c54(), !bVar1) {
      FUN_001c86f0();
    }
    FUN_001cf79c((uint)(1000));
    local_16 = '\0';
  } while( true );
}

