
void FUN_001d0344(float param_1)

{
  float fVar1;
  
  fVar1 = BITCAST(float, FUN_001f5640());
  if (0.017 <= ABS(param_1 - fVar1)) {
    FUN_001e6ba8((short *)((short *)&DAT_004d1a54));
    DAT_004d1a5c = 0.0 < param_1 - fVar1;
    DAT_004d1a60 = 1;
    DAT_004d1a58 = param_1;
  }
  return;
}

