/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

int FUN_001d9720(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float afStack_d8 [4];
  float local_c8 [5];
  undefined4 local_b4;
  char local_b0 [4];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float *local_9c;
  float *local_98;
  float local_94;
  float local_90;
  undefined1 *local_8c;
  short *local_88;
  int local_84;
  short *local_80;
  int local_7c;
  char local_76;
  char local_75;
  float local_74;
  float local_70;
  float local_6c;
  undefined1 *local_68;
  short *local_64;
  int local_60;
  undefined1 *local_5c;
  short *local_58;
  int local_54;
  char local_4d;
  float *local_4c;
  int local_48;
  int local_44;
  int local_40;
  char local_39;
  float local_38;
  int local_34;
  float local_30;
  int local_2c;
  char local_25;
  int local_24;
  
  local_24 = -1;
  local_4d = 0;
  local_25 = '\0';
  for (local_2c = 0; local_2c < 4; local_2c = local_2c + 1) {
    local_54 = local_2c + param_1;
    local_58 = (short *)((short *)(&DAT_004d28f4 + local_54 * 0xc));
    local_5c = (undefined1 *)(&DAT_004d28f4 + (local_54 + 0x144) * 8);
    fVar2 = FUN_001d777c((short *)(local_58),(float *)(param_3));
    bVar1 = FUN_001d82e0(fVar2,(char)((char)(((byte)local_5c[1] & 7) >> 2)));
    local_b0[local_2c] = bVar1;
  }
  if ((((local_b0[0] == '\0') || (local_b0[1] == '\0')) || (local_b0[2] == '\0')) ||
     (local_b0[3] == '\0')) {
    local_4d = '\0';
  }
  else {
    local_4d = '\x01';
  }
  if (local_4d != '\0') {
    local_30 = 0.0;
    for (local_34 = 0; local_34 < 4; local_34 = local_34 + 1) {
      local_60 = local_34 + param_1;
      local_64 = (short *)((short *)(&DAT_004d28f4 + local_60 * 0xc));
      local_68 = (undefined1 *)(&DAT_004d28f4 + (local_60 + 0x144) * 8);
      fVar2 = FUN_001d777c((short *)(local_64),(float *)(param_2));
      bVar1 = FUN_001d82e0(fVar2,(char)((char)(((byte)local_68[1] & 7) >> 2)));
      *(bool *)((int)local_c8 + local_34 + 0x14) = bVar1;
      if (((*(char *)((int)local_c8 + local_34 + 0x14) != '\x01') && (DAT_004d39f0 != local_60)) &&
         (DAT_004d39ec != local_60)) {
        fVar2 = FUN_001d76ec((undefined4)((int)local_64[1]));
        fVar5 = param_3[1];
        fVar3 = FUN_001d76ec((undefined4)((int)*local_64));
        local_6c = atan2f(fVar2 - fVar5,fVar3 - *param_3);
        fVar2 = FUN_001d76ec((undefined4)((int)local_64[3]));
        fVar5 = param_3[1];
        fVar3 = FUN_001d76ec((undefined4)((int)local_64[2]));
        local_70 = atan2f(fVar2 - fVar5,fVar3 - *param_3);
        local_6c = FUN_00029504(local_6c,param_3[2]);
        local_74 = FUN_00029504(local_70,param_3[2]);
        local_70 = local_74;
        if (local_74 < local_6c) {
          local_74 = local_6c;
        }
        if (local_30 < local_74) {
          local_24 = local_60;
          local_30 = local_74;
        }
      }
    }
    if ((((char)local_b4 == '\0') || (local_b4._1_1_ == '\0')) ||
       ((local_b4._2_1_ == '\0' || (local_b4._3_1_ == '\0')))) {
      local_25 = '\0';
    }
    else {
      local_25 = '\x01';
    }
  }
  local_c8[0] = 0.075;
  local_c8[1] = 0.15;
  local_c8[2] = 0.225;
  local_c8[3] = 0.3;
  local_c8[4] = 0.45;
  if (((DAT_004d39f0 == -1) || (DAT_004d39f0 < param_1)) || (param_1 + 4 <= DAT_004d39f0)) {
    local_75 = '\0';
  }
  else {
    local_75 = '\x01';
  }
  if (((DAT_004d39f4 == -1) || (DAT_004d39f4 < param_1)) || (param_1 + 4 <= DAT_004d39f4)) {
    local_76 = '\0';
  }
  else {
    local_76 = '\x01';
  }
  if (((local_24 == -1) && (local_4d != '\0')) &&
     ((local_25 != '\0' && ((local_75 != '\x01' && (local_76 != '\x01')))))) {
    local_38 = 0.0;
    local_39 = '\x01';
    for (local_40 = 0; local_40 < 4; local_40 = local_40 + 1) {
      local_7c = local_40 + param_1;
      if ((DAT_004d39f0 != local_7c) && (DAT_004d39ec != local_7c)) {
        local_80 = (short *)((short *)(&DAT_004d28f4 + local_7c * 0xc));
        fVar2 = FUN_001d76ec((undefined4)((int)*local_80));
        fVar3 = FUN_001d76ec((undefined4)((int)local_80[1]));
        fVar5 = FUN_001d76ec((undefined4)((int)local_80[2]));
        fVar4 = FUN_001d76ec((undefined4)((int)local_80[3]));
        fVar2 = FUN_001d7884(fVar2,fVar3,fVar5,fVar4,*param_3,param_3[1]);
        afStack_d8[local_40] = fVar2;
      }
    }
    if (((byte)(&DAT_004d28f5)[(param_1 + 0x144) * 8] & 3) >> 1 == 1) {
      for (local_44 = 0; local_44 < 4; local_44 = local_44 + 1) {
        if (afStack_d8[local_44] < 0.05) {
          local_39 = '\0';
        }
      }
    }
    for (local_48 = 0; local_48 < 4; local_48 = local_48 + 1) {
      local_84 = local_48 + param_1;
      if ((DAT_004d39f0 != local_84) && (DAT_004d39ec != local_84)) {
        local_88 = (short *)((short *)(&DAT_004d28f4 + local_84 * 0xc));
        local_8c = (undefined1 *)(&DAT_004d28f4 + (local_84 + 0x144) * 8);
        fVar2 = FUN_001d76ec((undefined4)((int)*local_88));
        fVar3 = FUN_001d76ec((undefined4)((int)local_88[1]));
        fVar5 = FUN_001d76ec((undefined4)((int)local_88[2]));
        fVar4 = FUN_001d76ec((undefined4)((int)local_88[3]));
        local_90 = FUN_001d7884(fVar2,fVar3,fVar5,fVar4,*param_2,param_2[1]);
        local_94 = afStack_d8[local_48];
        local_9c = (float *)((float *)&local_b4);
        local_98 = (float *)(local_c8);
        for (local_4c = (float *)(local_98); local_4c != local_9c; local_4c = (float *)(local_4c + 1)) {
          local_a0 = *local_4c;
          if ((((local_90 < local_a0) && (local_a0 <= local_94)) &&
              (local_a0 < *(float *)(local_8c + 4))) && (local_39 != '\0')) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                      ((char *)("vw: dist into thres=%f id=%d\n"),"vw: dist into thres=%f id=%d\n",
                       SUB84((double)local_a0,0),(int)((ulonglong)(double)local_a0 >> 0x20),local_84
                      );
            fVar2 = FUN_001d76ec((undefined4)((int)local_88[1]));
            fVar5 = param_3[1];
            fVar3 = FUN_001d76ec((undefined4)((int)*local_88));
            local_a4 = atan2f(fVar2 - fVar5,fVar3 - *param_3);
            fVar2 = FUN_001d76ec((undefined4)((int)local_88[3]));
            fVar5 = param_3[1];
            fVar3 = FUN_001d76ec((undefined4)((int)local_88[2]));
            local_a8 = atan2f(fVar2 - fVar5,fVar3 - *param_3);
            local_a4 = FUN_00029504(local_a4,param_3[2]);
            local_a8 = FUN_00029504(local_a8,param_3[2]);
            if (local_a4 <= local_a8) {
              local_ac = local_a8;
            }
            else {
              local_ac = local_a4;
            }
            if (local_38 < local_ac) {
              local_24 = local_84;
              local_38 = local_ac;
            }
          }
        }
      }
    }
  }
  return local_24;
}

