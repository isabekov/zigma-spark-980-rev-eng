
void FUN_001d79ac(float *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float local_70;
  float local_6c;
  short local_68 [4];
  undefined4 local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  local_38 = *param_1;
  local_34 = param_1[1];
  local_30 = *param_1;
  local_2c = param_1[3];
  local_28 = param_1[2];
  local_24 = param_1[3];
  local_20 = param_1[2];
  local_1c = param_1[1];
  memset(local_68,0,0x30);
  local_60 = 3;
  local_54 = 3;
  local_48 = 3;
  local_3c = 3;
  iVar1 = FUN_001d76bc(local_38);
  local_68[0] = (short)iVar1;
  iVar1 = FUN_001d76bc(local_34);
  local_68[1] = (short)iVar1;
  iVar1 = FUN_001d76bc(local_30);
  local_68[2] = (short)iVar1;
  iVar1 = FUN_001d76bc(local_2c);
  local_68[3] = (short)iVar1;
  iVar1 = FUN_001d76bc(local_30);
  local_5c = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_2c);
  local_5a = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_28);
  local_58 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_24);
  local_56 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_28);
  local_50 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_24);
  local_4e = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_20);
  local_4c = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_1c);
  local_4a = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_20);
  local_44 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_1c);
  local_42 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_38);
  local_40 = (undefined2)iVar1;
  iVar1 = FUN_001d76bc(local_34);
  local_3e = (short)iVar1;
  local_70 = (*param_1 + param_1[2]) / 2.0;
  local_6c = (param_1[1] + param_1[3]) / 2.0;
  local_14 = 0;
  for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
    iVar1 = local_14 * 0xc;
    uVar2 = *(undefined4 *)(local_68 + local_18 * 6 + 2);
    uVar3 = *(undefined4 *)(local_68 + local_18 * 6 + 4);
    *(undefined4 *)(&DAT_004d28f4 + iVar1) = *(undefined4 *)(local_68 + local_18 * 6);
    *(undefined4 *)(&DAT_004d28f8 + iVar1) = uVar2;
    *(undefined4 *)(&DAT_004d28fc + iVar1) = uVar3;
    (&DAT_004d28f4)[(local_14 + 0x144) * 8] = (char)local_14;
    fVar4 = FUN_001d777c((short *)(local_68 + local_18 * 6),(float *)(&local_70));
    iVar1 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] & 0xfb | (fVar4 < 0.0) << 2;
    iVar1 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] | 8;
    iVar1 = (local_14 + 0x144) * 8;
    (&DAT_004d28f5)[iVar1] = (&DAT_004d28f5)[iVar1] | 1;
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0
              ((char *)("vw:border[%d]=(%d,%d)(%d,%d)relation=%d\n"),local_14,(int)local_68[local_18 * 6],
               (int)local_68[local_18 * 6 + 1],(int)local_68[local_18 * 6 + 2],
               (int)local_68[local_18 * 6 + 3],
               ((byte)(&DAT_004d28f5)[(local_14 + 0x144) * 8] & 7) >> 2);
    local_14 = local_14 + 1;
  }
  DAT_004d39d8 = 4;
  return;
}

