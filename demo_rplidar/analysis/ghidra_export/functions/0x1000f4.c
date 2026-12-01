/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 1 and 0 */

float FUN_001000f4(int param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)(*(float *)(*(int *)(param_1 + 0x48) + param_2 * 4) -
                  *(float *)(*(int *)(param_1 + 0x48) + param_3 * 4));
  dVar2 = (double)(*(float *)(param_2 * 4 + *(int *)(param_1 + 0x54)) -
                  *(float *)(*(int *)(param_1 + 0x54) + param_3 * 4));
  dVar1 = dVar1 * dVar1 + dVar2 * dVar2;
  if (dVar1 < 0.0) {
    sqrt(dVar1);
  }
  return BITCAST(float, SQRT(dVar1));
}

