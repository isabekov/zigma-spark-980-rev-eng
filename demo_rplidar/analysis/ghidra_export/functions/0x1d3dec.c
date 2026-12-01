
void FUN_001d3dec(byte param_1)

{
  ushort uVar1;
  uint in_fpscr;
  float fVar2;
  
  printf("joy event:%d\r\n",(uint)param_1);
  memset(&DAT_004d1f40,0,4);
  uVar1 = FUN_001cf894();
  if (param_1 == 0x9e) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)fVar2;
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)fVar2;
  }
  else if (param_1 == 0x9f) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)-fVar2;
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)-fVar2;
  }
  else if (param_1 == 0xa0) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)-fVar2;
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)fVar2;
  }
  else if (param_1 == 0xa1) {
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    DAT_004d1f42 = (undefined2)(int)fVar2;
    fVar2 = BITCAST(float, VCVT_S32_TO_F32((uint)uVar1,(byte)(in_fpscr >> 0x16) & 3));
    (*(undefined2 *)&DAT_004d1f40) = (undefined2)(int)-fVar2;
  }
  else {
    DAT_004d1f42 = 0;
    (*(undefined2 *)&DAT_004d1f40) = 0;
  }
  (*(byte *)&DAT_004d1f49) = param_1;
  return;
}

