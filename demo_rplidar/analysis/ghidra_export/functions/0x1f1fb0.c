/* REVIEW(float-cast): pcode has 3 int->float and 1 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_001f1fb0(float param_1,float param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  float fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  byte local_9;
  
  if ((*(char *)&DAT_004d5604) == '\x01') {
    uVar8 = FUN_001e9c92();
    fVar4 = BITCAST(float, VCVT_U32_TO_F32((int)uVar8,(byte)(in_fpscr >> 0x16) & 3));
    uVar5 = (uint)(0.0 < fVar4 - DAT_004d55fc) * (int)(fVar4 - DAT_004d55fc);
    if (300000 < uVar5) {
      fVar4 = FUN_00029504(param_2 - DAT_004d55f4,param_2);
      uVar3 = in_fpscr & 0xfffffff | (uint)(fVar4 < 0.0) << 0x1f;
      if ((SUB41(uVar3 >> 0x1f,0) != NAN(fVar4)) ||
         (uVar1 = in_fpscr & 0xfffffff | (uint)(DAT_004d55f4 == 0.0) << 0x1e,
         uVar3 = uVar1 | (uint)(0.0 <= DAT_004d55f4) << 0x1d,
         (bool)((byte)(uVar3 >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0))) {
        uVar1 = uVar3 & 0xfffffff;
        uVar2 = uVar1 | (uint)(fVar4 == 0.0) << 0x1e;
        uVar3 = uVar2 | (uint)(0.0 <= fVar4) << 0x1d;
        if ((!(!(bool)((byte)(uVar3 >> 0x1d) & 1) || SUB41(uVar2 >> 0x1e,0))) ||
           (uVar3 = uVar1 | (uint)(DAT_004d55f4 < 0.0) << 0x1f,
           SUB41(uVar3 >> 0x1f,0) != NAN(DAT_004d55f4))) {
          uVar3 = uVar3 & 0xfffffff;
          if (0.0 <= fVar4) {
            fVar4 = fVar4 - 6.2831855;
          }
          else {
            fVar4 = fVar4 + 6.2831855;
          }
        }
      }
      fVar6 = BITCAST(float, VCVT_U32_TO_F32(uVar5,(byte)(uVar3 >> 0x16) & 3));
      fVar6 = ((fVar4 * 180.0) / 3.1415927) / (fVar6 / 1000.0);
      fVar7 = ABS(param_1 - DAT_004d5600) / 6.2831855;
      local_9 = 0;
      if ((0.03 < ABS(fVar6)) && (fVar7 * 4.0 * 0.018849557 < ABS(fVar4))) {
        FUN_001f5684((undefined4)(fVar6));
        local_9 = 1;
      }
      FUN_001f1f94();
      mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f1888
                ((char *)("ho-zero theta=(%d)%f,%f,%f,%f,%f\r\n"),(uint)local_9,SUB84((double)fVar6,0),
                 (int)((ulonglong)(double)fVar6 >> 0x20),(double)fVar4,(double)fVar7,
                 (double)DAT_004d55f4,(double)param_2);
    }
  }
  else {
    DAT_004d55f4 = 0.0;
    DAT_004d55f8 = param_2;
    DAT_004d5600 = param_1;
    uVar8 = FUN_001e9c92();
    DAT_004d55fc = BITCAST(float, VCVT_U32_TO_F32((int)uVar8,(byte)(in_fpscr >> 0x16) & 3));
    (*(char *)&DAT_004d5604) = '\x01';
  }
  DAT_004d55f4 = DAT_004d55f4 + param_3;
  return;
}

