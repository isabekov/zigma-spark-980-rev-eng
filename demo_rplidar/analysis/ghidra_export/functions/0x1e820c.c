
void FUN_001e820c(byte param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint in_fpscr;
  float local_20 [6];
  
  if ((DAT_004d5310 == '\x01') || (cVar2 = FUN_001e81b0(), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_001f19cc((float *)((float *)&DAT_004d50c4));
    DAT_004d5311 = 1;
    DAT_004d5312 = FUN_001d6664((undefined4 *)((undefined4 *)&DAT_004d50d0));
    FUN_001e1c78((void *)(&DAT_004d50fc));
    DAT_004d5313 = 1;
    FUN_001ce1bc((void *)(&DAT_004d51d0));
    DAT_004d5314 = 1;
    DAT_004d5264 = FUN_001c83b8();
    uVar3 = FUN_001dfcf0((void *)(&DAT_004d5268));
    DAT_004d5317 = (undefined1)uVar3;
    DAT_004d530c = FUN_001e8ddc();
    local_20[1] = 0.0;
    local_20[2] = 0.0;
    local_20[3] = 0.0;
    local_20[4] = 0.0;
    local_20[5] = 0.0;
    local_20[0] = BITCAST(float, VCVT_U32_TO_F32((uint)param_1,(byte)(in_fpscr >> 0x16) & 3));
    iVar4 = FUN_001eaba8((undefined4)(0),(float *)(local_20));
    DAT_004d5315 = iVar4 != 0;
    DAT_004d5310 = '\x01';
    FUN_001eb01e((undefined4)(0x39),(int)(1));
  }
  if (param_2 != '\0') {
    DAT_004d5316 = param_2;
  }
  return;
}

