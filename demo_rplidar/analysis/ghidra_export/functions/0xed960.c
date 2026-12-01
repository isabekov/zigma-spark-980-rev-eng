
undefined4 * FUN_000ed960(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  double local_20;
  
  dVar4 = *(double *)(param_2 + 4);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  *(undefined8 *)(param_1 + 4) = 0;
  sincos(dVar4 * 0.5,&local_20,(double *)&local_28);
  *(double *)(param_1 + 0xc) = local_20;
  param_1[0xe] = local_28;
  param_1[0xf] = uStack_24;
  *(double *)(param_1 + 8) = local_20 * 0.0;
  *(double *)(param_1 + 10) = local_20 * 0.0;
  return (undefined4 *)(param_1);
}

