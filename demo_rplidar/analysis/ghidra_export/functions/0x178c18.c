
undefined1 FUN_00178c18(int *param_1,float *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  size_t __n;
  void *unaff_r6;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = param_1[1] - *param_1;
  if (uVar2 == 0) {
    unaff_r6 = (void *)((void *)0x0);
  }
  fVar5 = BITCAST(float, VCVT_S32_TO_F32(param_1[0xd],(byte)(in_fpscr >> 0x16) & 3));
  __n = 0;
  if (uVar2 != 0) {
    unaff_r6 = (void *)(operator_new(uVar2));
    __n = param_1[1] - *param_1;
    if (__n != 0) {
      memmove(unaff_r6,(void *)*param_1,__n);
    }
  }
  fVar3 = floorf(param_2[1]);
  fVar4 = floorf(*param_2);
  fVar4 = fVar4 + fVar5 * fVar3;
  fVar5 = BITCAST(float, VCVT_U32_TO_F32(__n,(byte)(in_fpscr >> 0x16) & 3));
  if (fVar4 < fVar5) {
    uVar1 = *(undefined1 *)((int)unaff_r6 + (int)fVar4);
  }
  else {
    uVar1 = 0;
  }
  if (unaff_r6 != (void *)0x0) {
    operator_delete(unaff_r6);
  }
  return uVar1;
}

