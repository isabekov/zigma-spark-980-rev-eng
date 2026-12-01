
undefined4 FUN_001e398c(float *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  float fVar3;
  ulonglong uVar4;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float fStack_78;
  float local_74;
  float afStack_70 [2];
  float local_68 [4];
  undefined1 auStack_58 [4];
  float local_54;
  float local_50;
  undefined1 auStack_4c [8];
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  
  FUN_001e25bc((undefined4)(auStack_4c));
  FUN_001e25e8((undefined4)(auStack_58));
  local_1c = (local_44 + local_50) / 2.0;
  local_20 = local_54;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  puVar2 = (undefined1 *)(FUN_001e393c());
  FUN_001fbcec(-*(float *)(puVar2 + 8),(float *)(afStack_70));
  FUN_001fbd5c((float *)(local_68),(float *)(afStack_70),(float *)(&fStack_78));
  local_1c = local_1c + local_74;
  fVar3 = DAT_00470ed8 * local_20;
  local_40 = cosf(local_1c);
  local_40 = fVar3 * local_40;
  local_3c = DAT_00470ed4 * local_1c;
  *param_1 = local_40 + local_3c;
  uVar4 = FUN_001e9c92();
  local_24 = (int)uVar4;
  if (100 < (uint)(local_24 - DAT_004d46d4)) {
    local_88 = local_20;
    local_84 = local_1c;
    local_80 = local_40;
    local_7c = local_3c;
    FUN_001ea94c((int)(10),(undefined4)(local_24),(float *)(&local_88));
    DAT_004d46d4 = local_24;
  }
  bVar1 = FUN_001f588c();
  if (((bVar1) || (ABS(*param_1) <= 20.0)) || (local_40 * local_3c <= 0.0)) {
    DAT_004d45c8 = 0;
  }
  else if (DAT_004d45c8 == 0) {
    uVar4 = FUN_001e9c92();
    DAT_004d45c8 = (int)uVar4;
    DAT_004d45cc = local_40;
    DAT_004d45d0 = local_3c;
  }
  else {
    local_28 = ABS(local_3c);
    local_2c = DAT_004d45d0;
    local_30 = ABS(DAT_004d45d0);
    local_34 = DAT_004d45cc;
    uVar4 = FUN_001e9c92();
    local_38 = (int)uVar4;
    if ((local_28 < local_30 / 2.0) || (ABS(local_40) < ABS(local_34))) {
      DAT_004d45c8 = 0;
    }
    else if (((uint)(local_38 - DAT_004d45c8) < 0x3e9) || ((uint)(local_38 - (*(int *)&DAT_004d45c4)) < 0xbb9))
    {
      if (local_30 < local_28) {
        DAT_004d45d0 = local_3c;
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1e38f0((char *)("deflection detected!!!"));
    }
    DAT_004d45cc = local_40;
  }
  return 0;
}

