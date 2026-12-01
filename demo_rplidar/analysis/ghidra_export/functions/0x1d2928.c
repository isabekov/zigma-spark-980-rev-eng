
undefined4 FUN_001d2928(float param_1,float param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = FUN_001fb9d0((float *)((float *)param_3),(float *)((float *)param_4));
  fVar3 = FUN_00029504(*(float *)(param_3 + 8),*(float *)(param_4 + 8));
  if ((param_1 <= fVar2) || (param_2 <= ABS(fVar3))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

