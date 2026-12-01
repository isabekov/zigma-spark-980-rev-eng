
void FUN_001f34ac(uint param_1,float *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  int local_14;
  
  if ((param_1 & 0x3fffff) == 0) {
    fVar4 = FUN_000a2ae0();
    *param_2 = fVar4 / 2000.0;
    param_2[1] = 0.0;
  }
  else {
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      if ((param_1 & *(uint *)(&DAT_00470f10 + local_14 * 0xc)) != 0) {
        if ((param_1 & 0x248240) != 0) {
          fVar4 = FUN_000a2ae0();
          *param_2 = fVar4 / 2000.0;
          param_2[1] = 0.0;
          return;
        }
        if ((DAT_004d17bc._1_1_ & 0x40) == 0) {
          uVar1 = (int)*(short *)(&DAT_00470f14 + local_14 * 0xc) >> 0x1f;
          iVar3 = (int)*(short *)(&DAT_00470f16 + local_14 * 0xc);
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if ((int)(((int)*(short *)(&DAT_00470f14 + local_14 * 0xc) ^ uVar1) - uVar1) < iVar3) {
            cVar2 = (char)*(undefined2 *)(&DAT_00470f14 + local_14 * 0xc);
          }
          else {
            cVar2 = (char)*(undefined2 *)(&DAT_00470f16 + local_14 * 0xc);
          }
        }
        else {
          cVar2 = (char)(((int)*(short *)(&DAT_00470f16 + local_14 * 0xc) +
                         (int)*(short *)(&DAT_00470f14 + local_14 * 0xc)) / 2);
        }
        fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)cVar2,(byte)(in_fpscr >> 0x16) & 3));
        fVar4 = cosf((fVar4 * 3.1415927) / 180.0);
        fVar5 = FUN_000a2ae0();
        *param_2 = ABS(fVar4) * (fVar5 / 2000.0);
        fVar4 = BITCAST(float, VCVT_S32_TO_F32((int)cVar2,(byte)(in_fpscr >> 0x16) & 3));
        fVar4 = sinf((fVar4 * 3.1415927) / 180.0);
        fVar5 = FUN_000a2ae0();
        param_2[1] = fVar4 * (fVar5 / 2000.0);
        return;
      }
    }
  }
  return;
}

