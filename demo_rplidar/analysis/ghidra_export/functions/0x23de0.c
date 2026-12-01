
bool FUN_00023de0(short *param_1,short *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FUN_000a2ae0();
  fVar2 = FUN_000a2ae0();
  fVar1 = (fVar1 + fVar1) * (fVar2 + fVar2);
  return (uint)(((int)param_1[1] - (int)param_2[1]) * ((int)param_1[1] - (int)param_2[1]) +
               ((int)*param_1 - (int)*param_2) * ((int)*param_1 - (int)*param_2)) <
         (uint)(0.0 < fVar1) * (int)fVar1;
}

