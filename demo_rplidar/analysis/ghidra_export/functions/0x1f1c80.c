/* REVIEW(float-cast): pcode has 2 int->float and 1 float->int reinterpret casts; rewrote 2 and 0 */

void FUN_001f1c80(void)

{
  uint uVar1;
  bool bVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  float fVar5;
  float local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  int local_1c;
  
  local_1c = FUN_001f19cc((float *)(&local_2c));
  if ((((*(char *)&DAT_00470f0d) == '\0') || (local_1c == 0)) || (bVar2 = FUN_001f1bb4(), !bVar2)) {
    DAT_004d5798 = '\0';
  }
  else {
    if (DAT_004d5798 != '\0') {
      fVar4 = FUN_001fb9d0((float *)(&local_2c),(float *)(&DAT_004d579c));
      fVar5 = DAT_004d57a4;
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.1) << 0x1f;
      uVar3 = uVar1 | (uint)NAN(fVar4) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar3 >> 0x1c) & 1)) {
        fVar4 = atan2f(local_28 - DAT_004d57a0,local_2c - (*(float *)&DAT_004d579c));
        local_20 = FUN_00029504(fVar5,fVar4);
        fVar5 = BITCAST(float, VCVT_U32_TO_F32(DAT_004d568c,(byte)(uVar3 >> 0x16) & 3));
        fVar4 = BITCAST(float, VCVT_U32_TO_F32(DAT_004d568c + 1,(byte)(uVar3 >> 0x16) & 3));
        DAT_004d5688 = (fVar5 * DAT_004d5688 + local_20) / fVar4;
        DAT_004d568c = DAT_004d568c + 1;
        fVar5 = FUN_001f1a54(local_20);
        fVar4 = FUN_001f1a54(DAT_004d5688);
        mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f1888
                  ((char *)("forward_angle=%f/%f,c=%d\n"),"forward_angle=%f/%f,c=%d\n",SUB84((double)fVar5,0),
                   (int)((ulonglong)(double)fVar5 >> 0x20),(double)fVar4,DAT_004d568c);
        (*(float *)&DAT_004d579c) = local_2c;
        DAT_004d57a0 = local_28;
        DAT_004d57a4 = fStack_24;
      }
    }
    if (DAT_004d5798 != '\x01') {
      (*(float *)&DAT_004d579c) = local_2c;
      DAT_004d57a0 = local_28;
      DAT_004d57a4 = fStack_24;
      DAT_004d5798 = '\x01';
    }
  }
  return;
}

