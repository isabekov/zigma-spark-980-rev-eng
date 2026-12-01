
void FUN_001f8664(void)

{
  char cVar1;
  uint in_fpscr;
  float fVar2;
  short local_44;
  short local_42;
  undefined4 uStack_40;
  float local_3c;
  float fStack_38;
  float local_34;
  float afStack_24 [2];
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_001f1a3c((undefined4)(afStack_24));
  cVar1 = FUN_001f76ec((undefined4 *)(&uStack_40),(undefined2 *)(&local_42),(undefined2 *)(&local_44));
  if (cVar1 == '\x01') {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)local_42,(byte)(in_fpscr >> 0x16) & 3));
    local_14 = (fVar2 * 3.1415927) / 180.0;
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((int)local_44,(byte)(in_fpscr >> 0x16) & 3));
    local_18 = (fVar2 * 3.1415927) / 180.0;
    local_1c = FUN_001d27f0(local_1c,local_14);
    fVar2 = FUN_001f79bc();
    FUN_001fbd2c(fVar2,local_1c,(float *)(afStack_24),(float *)(&local_3c));
    local_34 = local_1c;
    (*(float *)&DAT_004d628c) = local_3c;
    (*(float *)&DAT_004d6290) = fStack_38;
    (*(float *)&DAT_004d6294) = local_1c;
    mod_1f5974_mini_eslam_dock_spot_log_1f6898
              ((char *)("virtual_dock_pose:%d,%d,%d\r\n"),(int)(local_3c * 1000.0),(int)(fStack_38 * 1000.0),
               (int)(local_1c * 1000.0));
    DAT_004d629e = 1;
    mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("dk_r\r\n"));
  }
  return;
}

