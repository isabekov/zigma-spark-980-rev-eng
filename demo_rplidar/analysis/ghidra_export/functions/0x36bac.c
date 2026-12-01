
void FUN_00036bac(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  dVar7 = *param_2;
  dVar4 = param_2[1];
  dVar1 = param_2[2];
  dVar8 = *param_3;
  dVar6 = dVar1 * dVar8 - param_3[2] * dVar7;
  dVar5 = dVar4 * param_3[2] - dVar1 * param_3[1];
  dVar2 = param_2[3];
  dVar3 = param_3[1] * dVar7 - dVar4 * dVar8;
  dVar6 = dVar6 + dVar6;
  dVar5 = dVar5 + dVar5;
  dVar3 = dVar3 + dVar3;
  *param_1 = (dVar4 * dVar3 - dVar1 * dVar6) + dVar8 + dVar2 * dVar5;
  param_1[1] = param_3[1] + dVar2 * dVar6 + (dVar5 * dVar1 - dVar7 * dVar3);
  param_1[2] = param_3[2] + dVar2 * dVar3 + (dVar7 * dVar6 - dVar5 * dVar4);
  return;
}

