/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 2 */

void FUN_0010afb0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_1;
  fVar4 = param_1[1];
  fVar5 = *BITCAST(float *, param_1[7]);
  fVar6 = (BITCAST(float *, param_1[7]))[1];
  if (fVar3 <= fVar5) {
    fVar1 = fVar3;
  }
  else {
    fVar1 = fVar5;
  }
  if (fVar4 <= fVar6) {
    fVar2 = fVar4;
  }
  else {
    fVar2 = fVar6;
  }
  if (fVar5 <= fVar3) {
    fVar5 = fVar3;
  }
  if (fVar6 <= fVar4) {
    fVar6 = fVar4;
  }
  param_1[2] = fVar1;
  param_1[3] = fVar2;
  param_1[4] = fVar5;
  param_1[5] = fVar6;
  return;
}

