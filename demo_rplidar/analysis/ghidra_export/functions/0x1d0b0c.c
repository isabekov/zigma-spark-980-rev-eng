
undefined4 FUN_001d0b0c(void)

{
  float *pfVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  
  pfVar1 = (float *)((float *)FUN_001d0ae8());
  fVar3 = FUN_001fb9d0((float *)(pfVar1),(float *)((float *)(&DAT_0057442c + (DAT_0057483c + -1) * 8)));
  if (DAT_00574890 == '\0') {
    fVar4 = FUN_000a2ae0();
    fVar4 = (((fVar4 / 1000.0) * 3.0) / 4.0) / 4.0;
  }
  else {
    fVar4 = 0.02;
  }
  if (fVar3 < fVar4) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("goto:reached target \r\n"));
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
              ((char *)("pf_data.num_waypoints = %d, %d %d\r\n"),DAT_0057483c,
               (int)(*(float *)(&DAT_0057442c + (DAT_0057483c + -1) * 8) * 10.0),
               (int)(*(float *)(&DAT_00574430 + (DAT_0057483c + -1) * 8) * 10.0));
    DAT_00574840 = DAT_0057483c;
    DAT_0057484c = 0;
    return 1;
  }
  fVar3 = FUN_001fb9d0((float *)(pfVar1),(float *)(&DAT_00574854));
  fVar4 = BITCAST(float, FUN_001f5640());
  fVar5 = FUN_000a2ae0();
  if ((fVar5 / 1000.0 < fVar3) || (DAT_00574850 == 0)) {
    (*(float *)&DAT_00574854) = *pfVar1;
    DAT_00574858 = pfVar1[1];
    DAT_0057485c = fVar4;
    uVar6 = FUN_001e9c92();
    DAT_00574850 = (int)uVar6;
  }
  else {
    uVar2 = FUN_001cf7cc((int)(DAT_00574850));
    if (15000 < uVar2) {
      DAT_0057484c = 0x2bf;
      mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("goto:stuck\r\n"));
      return 1;
    }
    if ((6.2831855 < ABS(fVar4 - DAT_0057485c)) &&
       (uVar2 = FUN_001cf7cc((int)(DAT_00574850)), 5000 < uVar2)) {
      DAT_0057484c = 0x2bf;
      mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("goto:stuck2\r\n"));
      return 1;
    }
  }
  return 0;
}

