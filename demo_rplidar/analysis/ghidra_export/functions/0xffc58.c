/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 1 and 0 */

float FUN_000ffc58(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)(*(float *)(param_1 + 0x10c) - *(float *)(param_1 + 0x114));
  dVar2 = (double)(*(float *)(param_1 + 0x110) - *(float *)(param_1 + 0x118));
  dVar1 = dVar1 * dVar1 + dVar2 * dVar2;
  if (dVar1 < 0.0) {
    sqrt(dVar1);
  }
  return BITCAST(float, SQRT(dVar1));
}

