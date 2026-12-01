
undefined4 sys_queue_pop_head(int *param_1)

{
  int extraout_r1;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[2];
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_1[4] + *param_1 * 4);
    FUN_00026f44(*param_1 + 1,param_1[3]);
    param_1[2] = iVar1 + -1;
    *param_1 = extraout_r1;
  }
  return uVar2;
}

