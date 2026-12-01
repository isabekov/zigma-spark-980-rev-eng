
undefined4 FUN_001e6fec(float param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  float fVar3;
  
  bVar1 = FUN_001e6da0((uint)(param_2));
  if ((!bVar1) || (fVar3 = FUN_001e7058((int)(param_3),(int)(param_4)), param_1 <= fVar3)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

