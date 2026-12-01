
void FUN_001f5fd0(float param_1,int param_2,char param_3)

{
  float fVar1;
  float fVar2;
  
  if ((((param_3 != '\x01') && (0 < *(int *)(param_2 + 4))) && (0 < *(int *)(param_2 + 8))) &&
     (ABS(param_1) < 0.08726647)) {
    fVar1 = FUN_001f5f84((undefined4)(*(int *)(param_2 + 4) - *(int *)(param_2 + 8)));
    fVar2 = BITCAST(float, FUN_000a2aa0());
    fVar1 = fVar1 / (fVar2 / 1000.0) - param_1;
    if (ABS(fVar1) < 0.17453294) {
      (*(float *)&DAT_004d5ed8) = (*(float *)&DAT_004d5ed8) * 0.95 + fVar1 * 0.05;
    }
  }
  return;
}

