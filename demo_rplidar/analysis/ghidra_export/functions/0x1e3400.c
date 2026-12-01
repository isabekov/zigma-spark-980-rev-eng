/* REVIEW(float-cast): pcode has 1 int->float and 2 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_001e3400(void)

{
  uint in_fpscr;
  float fVar1;
  ulonglong uVar2;
  float local_34 [3];
  float local_28;
  float fStack_24;
  float afStack_1c [4];
  
  FUN_001f9568();
  FUN_001e33e8();
  FUN_001f19cc((float *)(afStack_1c));
  FUN_001f98d0((float *)(afStack_1c));
  FUN_001f1a3c((undefined4)(&local_28));
  DAT_004d43b4 = local_28;
  DAT_004d43b8 = fStack_24;
  FUN_001f18d4((float *)(local_34));
  if ((short)(*(short *)&DAT_004d17b8) == 0) {
    DAT_00470eec = FUN_001f787c();
  }
  else {
    fVar1 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(*(short *)&DAT_004d17b8),(byte)(in_fpscr >> 0x16) & 3));
    DAT_00470eec = fVar1 / 1000.0;
  }
  FUN_001f7e08((undefined4)(local_34[0]),(undefined4)(local_34[1]),local_34[2]);
  fVar1 = ((DAT_00470eec * 1.2 + 1.0) / 0.15) * 1000.0;
  DAT_004d43bc = (uint)(0.0 < fVar1) * (int)fVar1;
  uVar2 = FUN_001e9c92();
  DAT_004d43c0 = (undefined4)uVar2;
  FUN_001e2dd4();
  mod_19a98c_gpc_opengm_room_segmentation_log_1e3154
            ((char *)("nor pos=%f,%f.\r\n"),"nor pos=%f,%f.\r\n",SUB84((double)DAT_004d43b4,0),
             (int)((ulonglong)(double)DAT_004d43b4 >> 0x20),(double)DAT_004d43b8);
  mod_19a98c_gpc_opengm_room_segmentation_log_1e3154
            ((char *)("back dist=%f.\r\n"),"back dist=%f.\r\n",SUB84((double)DAT_00470eec,0),
             (int)((ulonglong)(double)DAT_00470eec >> 0x20));
  if (((byte)DAT_004d17bc & 1) != 0) {
    FUN_001f57f4();
  }
  FUN_001d5b56((undefined4)(&LAB_001e3270_1),(undefined4)(0),(undefined1)(1));
  return;
}

