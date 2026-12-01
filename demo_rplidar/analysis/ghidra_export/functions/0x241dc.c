
void FUN_000241dc(char param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  
  bVar1 = false;
  if ((*(char *)&DAT_00474d8c) == '\x01') {
    bVar2 = FUN_0002409c((char)(param_1));
    if (bVar2) {
      bVar1 = true;
    }
  }
  else if ((*(char *)&DAT_00474d8c) == '\x02') {
    fVar4 = FUN_001fb9d0((float *)((float *)&DAT_00474d90),(float *)(param_2));
    if (fVar4 < 1.5) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = FUN_00023cb4((int)((*(int *)&DAT_00474d88)));
    DAT_00474da0 = uVar3 < 600;
    uVar5 = FUN_0002bda0();
    (*(int *)&DAT_00474d88) = (int)uVar5;
  }
  return;
}

