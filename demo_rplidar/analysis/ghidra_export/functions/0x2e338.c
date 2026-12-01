
void FUN_0002e338(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *param_2;
  dVar6 = param_2[1];
  dVar7 = param_2[2];
  dVar4 = param_2[3];
  dVar3 = dVar6 + dVar6;
  dVar5 = dVar7 + dVar7;
  dVar8 = dVar1 * (dVar1 + dVar1);
  dVar2 = (dVar1 + dVar1) * dVar4;
  param_1[4] = 1.0 - (dVar8 + dVar7 * dVar5);
  param_1[6] = dVar3 * dVar4 + dVar1 * dVar5;
  *param_1 = 1.0 - (dVar6 * dVar3 + dVar7 * dVar5);
  param_1[8] = 1.0 - (dVar8 + dVar6 * dVar3);
  param_1[3] = dVar1 * dVar3 - dVar5 * dVar4;
  param_1[1] = dVar5 * dVar4 + dVar1 * dVar3;
  param_1[2] = dVar1 * dVar5 - dVar3 * dVar4;
  param_1[7] = dVar6 * dVar5 - dVar2;
  param_1[5] = dVar2 + dVar6 * dVar5;
  return;
}

