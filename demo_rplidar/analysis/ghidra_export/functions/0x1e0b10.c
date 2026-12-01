
void FUN_001e0b10(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_001e0040();
  FUN_001e014c();
  FUN_001e025c();
  FUN_001e024e();
  DAT_004d406e = DAT_004d406e + 1;
  fVar2 = BITCAST(float, FUN_001e264c());
  fVar5 = DAT_004d4064;
  fVar3 = BITCAST(float, FUN_001dffa8());
  fVar4 = BITCAST(float, FUN_001dffa8());
  fVar4 = fVar4 + fVar4 + fVar2;
  if (fVar5 + fVar3 < fVar4) {
    fVar4 = fVar5 + fVar3;
  }
  fVar5 = BITCAST(float, FUN_001dffa8());
  fVar5 = fVar5 + fVar2;
  bVar1 = true;
  if (fVar5 < fVar4) {
    fVar3 = fVar5 - DAT_004d4064;
    fVar2 = BITCAST(float, FUN_001dffa8());
    if (fVar2 * 0.5 <= fVar3) {
      fVar2 = BITCAST(float, FUN_001dffa8());
      if ((fVar2 * 0.75 < fVar3) && (0 < DAT_004d4070)) {
        DAT_004d4070 = DAT_004d4070 + -1;
      }
    }
    else {
      DAT_004d4070 = DAT_004d4070 + 1;
    }
    if (DAT_004d4070 < 4) {
      if (fVar5 < DAT_004d4064) {
        fVar5 = DAT_004d4064;
      }
      bVar1 = false;
      DAT_004d4064 = fVar5;
    }
  }
  if (bVar1) {
    DAT_004d4070 = 0;
    DAT_004d4064 = fVar4;
  }
  FUN_001e0240();
  DAT_004d4134 = 0;
  FUN_001e0020();
  return;
}

