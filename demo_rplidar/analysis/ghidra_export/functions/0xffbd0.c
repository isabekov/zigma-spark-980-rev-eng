/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 1 and 0 */

float FUN_000ffbd0(int param_1,int param_2)

{
  int iVar1;
  double __x;
  float fVar2;
  float __y;
  
  iVar1 = param_2 * 4;
  fVar2 = *(float *)(*(int *)(param_1 + 0x48) + iVar1);
  __y = *(float *)(*(int *)(param_1 + 0x54) + iVar1);
  __x = (double)fVar2 * (double)fVar2 + (double)__y * (double)__y;
  if (__x < 0.0) {
    sqrt(__x);
    __y = *(float *)(*(int *)(param_1 + 0x54) + iVar1);
    fVar2 = *(float *)(*(int *)(param_1 + 0x48) + iVar1);
  }
  fVar2 = atan2f(__y,fVar2);
  fVar2 = cosf(fVar2 - *(float *)(param_1 + 0x104));
  return ABS(BITCAST(float, SQRT(__x)) * fVar2 - *(float *)(param_1 + 0x108));
}

