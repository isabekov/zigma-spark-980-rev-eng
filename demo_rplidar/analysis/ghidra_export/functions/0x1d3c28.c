
void FUN_001d3c28(char param_1)

{
  ushort uVar1;
  uint in_fpscr;
  float fVar2;
  
  memset(&DAT_004d1f44,0,4);
  memset(&DAT_004d1f40,0,4);
  uVar1 = FUN_001cf894();
  if (param_1 == -0x62) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)(fVar2 * 0.8);
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)(fVar2 * 0.8);
  }
  else if (param_1 == -0x61) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)(fVar2 * -0.8);
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)(fVar2 * -0.8);
  }
  else if (param_1 == -0x60) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)(fVar2 * -0.6);
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)(fVar2 * 0.6);
  }
  else if (param_1 == -0x5f) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)(fVar2 * 0.6);
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)(fVar2 * -0.6);
  }
  else {
    DAT_004d1f42 = 0;
    (*(undefined2 *)&DAT_004d1f40) = 0;
  }
  DAT_004d1f49 = param_1;
  return;
}

