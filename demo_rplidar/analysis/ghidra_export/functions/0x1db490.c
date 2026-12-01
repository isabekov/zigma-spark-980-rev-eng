
void FUN_001db490(uint param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  float fVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_10;
  int local_c;
  
  local_c = -1;
  for (local_10 = 0; local_10 < 0xd8; local_10 = local_10 + 1) {
    if ((((&DAT_004d28f5)[(local_10 + 0x144) * 8] & 1) != 0) &&
       ((byte)(&DAT_004d28f4)[(local_10 + 0x144) * 8] != param_1)) {
      iVar2 = local_10 * 0xc;
      psVar3 = (short *)((short *)(&DAT_004d28f4 + iVar2));
      fVar4 = FUN_001d76ec((undefined4)((int)*psVar3));
      if ((fVar4 == *param_2) &&
         (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar2))), fVar4 == param_2[1])) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        local_c = local_10;
        local_1c = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar2)));
        local_18 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar2)));
        local_24 = FUN_001d76ec((undefined4)((int)*psVar3));
        local_20 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar2)));
      }
      else {
        fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar2)));
        if ((fVar4 == *param_2) &&
           (fVar4 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar2))), fVar4 == param_2[1])) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          local_c = local_10;
          local_1c = FUN_001d76ec((undefined4)((int)*psVar3));
          local_18 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f6 + iVar2)));
          local_24 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28f8 + iVar2)));
          local_20 = FUN_001d76ec((undefined4)((int)*(short *)(&DAT_004d28fa + iVar2)));
        }
      }
    }
  }
  if (local_c != -1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d75f0((char *)("to next connected: %d\n"),local_c);
    DAT_004d39f4 = local_c;
    DAT_004d39f8 = local_1c;
    DAT_004d39fc = local_18;
    DAT_004d3a00 = local_24;
    DAT_004d3a04 = local_20;
  }
  return;
}

