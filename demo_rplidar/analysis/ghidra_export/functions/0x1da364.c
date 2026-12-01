/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_001da364(float *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  char local_9e;
  char local_9d;
  float local_9c;
  short *local_98;
  int local_94;
  char local_8d;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  short *local_78;
  float local_74;
  float local_70;
  float local_6c;
  short *local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float *local_4c;
  int local_48;
  float local_44;
  float *local_40;
  int local_3c;
  char local_36;
  char local_35;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  int local_1c;
  
  local_ac = *param_1;
  local_a8 = param_1[1];
  local_a4 = param_1[2];
  if (DAT_004d39e8 == '\x01') {
    local_40 = (float *)(&local_ac);
    local_1c = -1;
    local_20 = 0.0;
    local_44 = atan2f(local_a8 - DAT_004d39e0,local_ac - DAT_004d39dc);
    local_48 = FUN_001d8b60((float *)(&DAT_004d39dc),(float *)(local_40),(float *)(&local_cc),(undefined4 *)(&local_dc));
    if (-1 < local_48) {
      local_4c = (float *)(&local_cc);
      local_24 = FUN_001da2b4(DAT_004d39dc,DAT_004d39e0,local_cc,local_c8,local_c4,local_c0);
      if (local_24 == 0.0) {
        local_24 = FUN_001da2b4(*local_40,local_40[1],*local_4c,local_4c[1],local_4c[2],local_4c[3])
        ;
        local_24 = -local_24;
      }
      if (local_24 <= 0.0) {
        local_50 = local_4c[2];
        local_54 = local_4c[3];
        local_58 = *local_4c;
        local_5c = local_4c[1];
      }
      else {
        local_50 = *local_4c;
        local_54 = local_4c[1];
        local_58 = local_4c[2];
        local_5c = local_4c[3];
      }
      local_60 = atan2f(local_54 - local_40[1],local_50 - *local_40);
      local_60 = FUN_00029504(local_60,local_44);
      if (local_20 < local_60) {
        local_1c = local_48;
        if (local_24 <= 0.0) {
          local_b8 = local_d8;
          local_bc = local_dc;
          local_b0 = local_d0;
          local_b4 = local_d4;
        }
        else {
          local_b8 = local_d0;
          local_bc = local_d4;
          local_b0 = local_d8;
          local_b4 = local_dc;
        }
        local_20 = local_60;
      }
    }
    if ((DAT_004d3a18 != '\0') || (DAT_004d3a19 != '\0')) {
      for (local_28 = 0; local_28 < 0x20; local_28 = local_28 + 1) {
        iVar3 = local_28 * 8;
        local_64 = iVar3 + 0x4d3314;
        if ((((((&DAT_004d3315)[iVar3] & 1) != 0) && (DAT_004d39f0 != local_28)) &&
            (DAT_004d39ec != local_28)) &&
           ((((&DAT_004d3315)[iVar3] & 8) != 0 || (((&DAT_004d3315)[iVar3] & 4) != 0)))) {
          local_68 = (short *)((short *)(&DAT_004d28f4 + local_28 * 0xc));
          iVar3 = FUN_001d8704((int)(local_28),(float *)(&DAT_004d39dc),(float *)(local_40));
          if (iVar3 != 0) {
            fVar4 = FUN_001d76ec((undefined4)((int)local_68[1]));
            fVar6 = local_40[1];
            fVar5 = FUN_001d76ec((undefined4)((int)*local_68));
            local_6c = atan2f(fVar4 - fVar6,fVar5 - *local_40);
            local_70 = FUN_00029504(local_6c,local_44);
            if (local_20 < local_70) {
              local_1c = local_28;
              local_b4 = FUN_001d76ec((undefined4)((int)*local_68));
              local_b0 = FUN_001d76ec((undefined4)((int)local_68[1]));
              local_bc = FUN_001d76ec((undefined4)((int)local_68[2]));
              local_b8 = FUN_001d76ec((undefined4)((int)local_68[3]));
              local_20 = local_70;
            }
            fVar4 = FUN_001d76ec((undefined4)((int)local_68[3]));
            fVar6 = local_40[1];
            fVar5 = FUN_001d76ec((undefined4)((int)local_68[2]));
            local_74 = atan2f(fVar4 - fVar6,fVar5 - *local_40);
            local_70 = FUN_00029504(local_74,local_44);
            if (local_20 < local_70) {
              local_1c = local_28;
              local_b4 = FUN_001d76ec((undefined4)((int)local_68[2]));
              local_b0 = FUN_001d76ec((undefined4)((int)local_68[3]));
              local_bc = FUN_001d76ec((undefined4)((int)*local_68));
              local_b8 = FUN_001d76ec((undefined4)((int)local_68[1]));
              local_20 = local_70;
            }
          }
        }
      }
    }
    local_2c = -1;
    local_30 = 0.0;
    for (local_34 = 0x20; local_34 < 0x24; local_34 = local_34 + 1) {
      if (((((&DAT_004d28f5)[(local_34 + 0x144) * 8] & 1) != 0) && (DAT_004d39f0 != local_34)) &&
         (DAT_004d39ec != local_34)) {
        local_78 = (short *)((short *)(&DAT_004d28f4 + local_34 * 0xc));
        iVar3 = FUN_001d8704((int)(local_34),(float *)(&DAT_004d39dc),(float *)(local_40));
        if (iVar3 != 0) {
          fVar4 = FUN_001d76ec((undefined4)((int)local_78[1]));
          fVar6 = local_40[1];
          fVar5 = FUN_001d76ec((undefined4)((int)*local_78));
          local_7c = atan2f(fVar4 - fVar6,fVar5 - *local_40);
          local_80 = FUN_00029504(local_7c,local_40[2]);
          if (local_30 < local_80) {
            local_2c = local_34;
            local_e4 = FUN_001d76ec((undefined4)((int)*local_78));
            local_e0 = FUN_001d76ec((undefined4)((int)local_78[1]));
            local_ec = FUN_001d76ec((undefined4)((int)local_78[2]));
            local_e8 = FUN_001d76ec((undefined4)((int)local_78[3]));
            local_30 = local_80;
          }
          fVar4 = FUN_001d76ec((undefined4)((int)local_78[3]));
          fVar6 = local_40[1];
          fVar5 = FUN_001d76ec((undefined4)((int)local_78[2]));
          local_84 = atan2f(fVar4 - fVar6,fVar5 - *local_40);
          local_80 = FUN_00029504(local_84,local_40[2]);
          if (local_30 < local_80) {
            local_2c = local_34;
            local_e4 = FUN_001d76ec((undefined4)((int)local_78[2]));
            local_e0 = FUN_001d76ec((undefined4)((int)local_78[3]));
            local_ec = FUN_001d76ec((undefined4)((int)*local_78));
            local_e8 = FUN_001d76ec((undefined4)((int)local_78[1]));
            local_30 = local_80;
          }
        }
      }
    }
    if ((local_2c != -1) && (local_20 < local_30)) {
      local_35 = '\x01';
      if ((((-1 < DAT_004d39f0) && (DAT_004d39f0 < 0x20)) ||
          (((-1 < DAT_004d39f4 && (DAT_004d39f4 < 0x20)) ||
           ((0x23 < DAT_004d39f0 && (DAT_004d39f0 < 0xd8)))))) ||
         ((0x23 < DAT_004d39f4 && (DAT_004d39f4 < 0xd8)))) {
        local_88 = atan2f(DAT_004d39fc - local_40[1],DAT_004d39f8 - *local_40);
        local_8c = atan2f(local_e0 - local_40[1],local_e4 - *local_40);
        fVar4 = FUN_00029504(local_88,local_8c);
        if (0.0 < fVar4) {
          local_35 = '\0';
          mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                    ((char *)("vw: ignore %d, th=%f,%f"),local_2c,SUB84((double)local_88,0),
                     (int)((ulonglong)(double)local_88 >> 0x20),(double)local_8c);
        }
      }
      if (local_35 != '\0') {
        local_1c = local_2c;
        local_b4 = local_e4;
        local_b0 = local_e0;
        local_bc = local_ec;
        local_b8 = local_e8;
        local_20 = local_30;
        mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("vw: limit %d"),local_2c);
      }
    }
    local_36 = '\0';
    for (local_3c = 0x24; local_3c < 0xd8; local_3c = local_3c + 4) {
      uVar2 = FUN_001d7746((int)(*(int *)(&DAT_004d28fc + local_3c * 0xc)));
      local_8d = (char)uVar2;
      if ((((&DAT_004d28f5)[(local_3c + 0x144) * 8] & 1) != 0) && (local_8d != '\0')) {
        if ((local_36 == '\0') &&
           (bVar1 = FUN_001d8638((int)((int)(&DAT_004d28f4 + local_3c * 0xc)),(int)(4),(float *)(local_40)), bVar1 == 0)) {
          local_36 = '\0';
        }
        else {
          local_36 = '\x01';
        }
        local_94 = FUN_001d9720((int)(local_3c),(float *)(&DAT_004d39dc),(float *)(local_40));
        if (-1 < local_94) {
          local_98 = (short *)((short *)(&DAT_004d28f4 + local_94 * 0xc));
          fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + local_94 * 0xc)));
          fVar6 = local_40[1];
          fVar5 = FUN_001d76ec((undefined4)((int)*local_98));
          local_9c = atan2f(fVar4 - fVar6,fVar5 - *local_40);
          local_9c = FUN_00029504(local_9c,local_44);
          if (local_20 < local_9c) {
            local_1c = local_94;
            local_b4 = FUN_001d76ec((undefined4)((int)*local_98));
            local_b0 = FUN_001d76ec((undefined4)((int)local_98[1]));
            local_bc = FUN_001d76ec((undefined4)((int)local_98[2]));
            local_b8 = FUN_001d76ec((undefined4)((int)local_98[3]));
            local_20 = local_9c;
          }
          fVar4 = FUN_001d76ec((undefined4)((int)local_98[3]));
          fVar6 = local_40[1];
          fVar5 = FUN_001d76ec((undefined4)((int)local_98[2]));
          local_9c = atan2f(fVar4 - fVar6,fVar5 - *local_40);
          local_9c = FUN_00029504(local_9c,local_44);
          if (local_20 < local_9c) {
            local_1c = local_94;
            local_b4 = FUN_001d76ec((undefined4)((int)local_98[2]));
            local_b0 = FUN_001d76ec((undefined4)((int)local_98[3]));
            local_bc = FUN_001d76ec((undefined4)((int)*local_98));
            local_b8 = FUN_001d76ec((undefined4)((int)local_98[1]));
            local_20 = local_9c;
          }
        }
      }
    }
    DAT_004d3a3d = local_36;
    if (local_1c != -1) {
      if ((local_1c < 0x20) || (iVar3 = FUN_001d9f08((float *)(&DAT_004d39dc),(float *)(local_40)), iVar3 != 0)) {
        local_9d = '\x01';
      }
      else {
        local_9d = '\0';
      }
      if ((local_1c < 0x20) || (iVar3 = FUN_001da098((float *)(local_40),(float *)(&local_b4)), iVar3 != 0)) {
        local_9e = '\x01';
      }
      else {
        local_9e = '\0';
      }
      if ((local_9d != '\0') && (local_9e != '\0')) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("into forbidden:%d\n"),local_1c);
        DAT_004d39f4 = local_1c;
        DAT_004d39f8 = local_b4;
        DAT_004d39fc = local_b0;
        DAT_004d3a00 = local_bc;
        DAT_004d3a04 = local_b8;
        mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                  ((char *)("pose change(%d,%d)->(%d,%d)\n"),(int)(DAT_004d39dc * 1000.0),
                   (int)(DAT_004d39e0 * 1000.0),(int)(*local_40 * 1000.0),
                   (int)(local_40[1] * 1000.0));
      }
    }
    if (((DAT_004d39ec != DAT_00470e88) || (DAT_004d39f0 != DAT_00470e8c)) ||
       (DAT_004d39f4 != DAT_00470e90)) {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                ((char *)("vw:cur=%d,%d,%d\n"),DAT_004d39ec,DAT_004d39f0,DAT_004d39f4);
      DAT_00470e88 = DAT_004d39ec;
      DAT_00470e8c = DAT_004d39f0;
      DAT_00470e90 = DAT_004d39f4;
    }
    DAT_004d39dc = *local_40;
    DAT_004d39e0 = local_40[1];
    DAT_004d39e4 = local_40[2];
  }
  else {
    DAT_004d39e8 = '\x01';
    (*(undefined1 *)&DAT_004d3a1a) = 1;
    (*(undefined1 *)&DAT_004d3a3c) = 1;
    DAT_004d3a3d = '\x01';
    DAT_004d39dc = local_ac;
    DAT_004d39e0 = local_a8;
    DAT_004d39e4 = local_a4;
  }
  return;
}

