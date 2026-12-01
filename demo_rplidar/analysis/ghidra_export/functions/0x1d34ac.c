
undefined4 FUN_001d34ac(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  double dVar5;
  float local_24;
  float local_20;
  float local_1c;
  char local_15;
  short local_14;
  short local_12;
  
  local_15 = FUN_001e6ebc((undefined4 *)(&local_24));
  puVar1 = (undefined1 *)(FUN_001d28b4());
  local_1c = *(float *)(puVar1 + 8);
  local_20 = FUN_00029504(local_24,local_1c);
  local_14 = 0x82;
  local_12 = 0x82;
  if (local_15 != '\0') {
    fVar3 = tanf(local_20);
    fVar4 = BITCAST(float, FUN_000a2aa0());
    dVar5 = BITCAST(double, VCVT_S32_TO_F64((int)local_12,(byte)(in_fpscr >> 0x16) & 3));
    local_12 = (short)(longlong)(dVar5 - ((double)(fVar3 * fVar4) * 0.5) / 4.0);
    fVar3 = tanf(local_20);
    fVar4 = BITCAST(float, FUN_000a2aa0());
    dVar5 = BITCAST(double, VCVT_S32_TO_F64((int)local_14,(byte)(in_fpscr >> 0x16) & 3));
    local_14 = (short)(longlong)(dVar5 + ((double)(fVar3 * fVar4) * 0.5) / 4.0);
  }
  puVar2 = (undefined4 *)((undefined4 *)FUN_001d28b4());
  DAT_004d1eb0 = *puVar2;
  DAT_004d1eb4 = puVar2[1];
  FUN_001d46c8((undefined2)(local_12),(undefined2)(local_14));
  *param_1 = 0x1d364d;
  return 0;
}

