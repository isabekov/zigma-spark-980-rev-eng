
void FUN_001d7e48(short *param_1,uint param_2)

{
  short *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float afStack_58 [4];
  float local_48;
  float local_44;
  int local_40;
  int local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_2c = 0;
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    printf("line %d %d %d %d %d\r\n",(int)param_1[local_30 * 6],(int)param_1[local_30 * 6 + 1],
           (int)param_1[local_30 * 6 + 2],(int)param_1[local_30 * 6 + 3],
           *(int *)(param_1 + local_30 * 6 + 4));
  }
  local_34 = 0x24;
  do {
    if (0xd7 < local_34) {
LAB_001d7f1c:
      local_48 = FUN_001d76ec((undefined4)(((int)param_1[0xc] + (int)*param_1) / 2));
      local_44 = FUN_001d76ec((undefined4)(((int)param_1[0xd] + (int)param_1[1]) / 2));
      if (0 < local_2c) {
        local_38 = BITCAST(float, FUN_001d76a0());
        for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
          fVar6 = FUN_001d76ec((undefined4)((int)param_1[local_3c * 6]));
          fVar7 = FUN_001d76ec((undefined4)((int)param_1[local_3c * 6 + 1]));
          fVar8 = FUN_001d76ec((undefined4)((int)param_1[local_3c * 6 + 2]));
          fVar9 = FUN_001d76ec((undefined4)((int)param_1[local_3c * 6 + 3]));
          fVar6 = FUN_001d7884(fVar6,fVar7,fVar8,fVar9,local_48,local_44);
          afStack_58[local_3c] = fVar6;
          if (afStack_58[local_3c] < local_38) {
            local_38 = afStack_58[local_3c];
          }
        }
        for (local_40 = 0; local_40 < 4; local_40 = local_40 + 1) {
          (&DAT_004d28f4)[(local_2c + 0x144) * 8] = (char)local_2c;
          psVar1 = (short *)(param_1 + local_40 * 6);
          iVar4 = local_2c * 0xc;
          uVar2 = *(undefined4 *)(psVar1 + 2);
          uVar3 = *(undefined4 *)(psVar1 + 4);
          *(undefined4 *)(&DAT_004d28f4 + iVar4) = *(undefined4 *)psVar1;
          *(undefined4 *)(&DAT_004d28f8 + iVar4) = uVar2;
          *(undefined4 *)(&DAT_004d28fc + iVar4) = uVar3;
          fVar6 = FUN_001d777c((short *)(param_1 + local_40 * 6),(float *)(&local_48));
          iVar4 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xfb | (0.0 < fVar6) << 2;
          iVar4 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xf7;
          iVar4 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] & 0xfd | (byte)((param_2 & 1) << 1);
          iVar4 = (local_2c + 0x144) * 8;
          (&DAT_004d28f5)[iVar4] = (&DAT_004d28f5)[iVar4] | 1;
          if (param_2 == 0) {
            fVar6 = local_38;
          }
          else {
            fVar6 = afStack_58[local_40];
          }
          *(float *)(&DAT_004d28f8 + (local_2c + 0x144) * 8) = fVar6;
          if (param_2 == 0) {
            puVar5 = (undefined1 *)(&DAT_003e41ac);
          }
          else {
            puVar5 = (undefined1 *)(&UNK_003e41b4);
          }
          mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
                    ((char *)("vw:%s[%d]=(%d,%d)(%d,%d),forbidden_type=%d,relation=%d,dist=%f\n"),puVar5,
                     local_2c,(int)*(short *)(&DAT_004d28f4 + local_2c * 0xc),
                     (int)*(short *)(&DAT_004d28f6 + local_2c * 0xc),
                     (int)*(short *)(&DAT_004d28f8 + local_2c * 0xc),
                     (int)*(short *)(&DAT_004d28fa + local_2c * 0xc),
                     *(undefined4 *)(&DAT_004d28fc + local_2c * 0xc),
                     ((byte)(&DAT_004d28f5)[(local_2c + 0x144) * 8] & 7) >> 2);
          local_2c = local_2c + 1;
        }
        DAT_004d39d4 = DAT_004d39d4 + 4;
      }
      return;
    }
    if (((&DAT_004d28f5)[(local_34 + 0x144) * 8] & 1) == 0) {
      local_2c = local_34;
      goto LAB_001d7f1c;
    }
    local_34 = local_34 + 1;
  } while( true );
}

