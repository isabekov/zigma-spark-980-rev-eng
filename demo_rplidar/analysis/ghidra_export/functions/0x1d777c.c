
float FUN_001d777c(short *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = *param_2;
  fVar1 = FUN_001d76ec((undefined4)((int)*param_1));
  fVar2 = FUN_001d76ec((undefined4)((int)param_1[3]));
  fVar3 = FUN_001d76ec((undefined4)((int)param_1[1]));
  fVar8 = param_2[1];
  fVar4 = FUN_001d76ec((undefined4)((int)param_1[1]));
  fVar5 = FUN_001d76ec((undefined4)((int)param_1[2]));
  fVar6 = FUN_001d76ec((undefined4)((int)*param_1));
  return (fVar7 - fVar1) * (fVar2 - fVar3) - (fVar8 - fVar4) * (fVar5 - fVar6);
}

