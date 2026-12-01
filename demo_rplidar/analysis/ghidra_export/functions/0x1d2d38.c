
undefined4 FUN_001d2d38(float param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  
  if (2.3561945 < ABS(param_1)) {
    if (4 < (*(byte *)&DAT_004d1f24)) {
      if ((*(int *)&DAT_004d1edc) == 0) {
        DAT_004d1f28 = 4;
      }
      else {
        DAT_004d1f28 = 3;
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_done: max local trap\n"));
      return 1;
    }
    pfVar1 = (float *)((float *)FUN_001d28b4());
    local_28 = *pfVar1;
    local_24 = pfVar1[1];
    local_20 = pfVar1[2];
    for (local_14 = 0; local_14 < (int)(uint)(*(byte *)&DAT_004d1f24); local_14 = local_14 + 1) {
      iVar5 = local_14 * 0xc;
      local_34 = *(undefined4 *)(&DAT_004d1ef4 + iVar5);
      uStack_30 = *(undefined4 *)(&DAT_004d1ef8 + iVar5);
      uStack_2c = *(undefined4 *)(&DAT_004d1efc + iVar5);
      iVar5 = FUN_001d2928(0.07,0.5235988,(int)((int)&local_34),(int)((int)&local_28));
      if (iVar5 != 0) {
        if ((*(int *)&DAT_004d1edc) == 0) {
          DAT_004d1f28 = 4;
        }
        else {
          DAT_004d1f28 = 3;
        }
        mod_19a98c_gpc_opengm_room_segmentation_log_1d2820((char *)("evade_done: local trap similar\n"));
        return 1;
      }
    }
    local_18 = atan2f(DAT_004d1ecc - local_24,(*(float *)&DAT_004d1ec8) - local_28);
    local_1c = FUN_00029504(local_18,local_20);
    local_1c = ABS(local_1c);
    if (local_1c < 1.5707964) {
      FUN_001cf9fa((undefined4)(0x40000),(undefined4)(200));
    }
    uVar6 = (uint)(*(byte *)&DAT_004d1f24);
    puVar2 = (undefined4 *)((undefined4 *)FUN_001d28b4());
    iVar5 = uVar6 * 0xc;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
    *(undefined4 *)(&DAT_004d1ef4 + iVar5) = *puVar2;
    *(undefined4 *)(&DAT_004d1ef8 + iVar5) = uVar3;
    *(undefined4 *)(&DAT_004d1efc + iVar5) = uVar4;
    (*(byte *)&DAT_004d1f24) = (*(byte *)&DAT_004d1f24) + 1;
  }
  return 0;
}

