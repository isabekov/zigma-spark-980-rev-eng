
undefined4 FUN_001fb514(double *param_1)

{
  undefined4 uVar1;
  double *pdVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  undefined4 extraout_s1;
  double dVar5;
  undefined4 extraout_s1_00;
  double in_d1;
  double extraout_d1;
  double in_d2;
  double in_d3;
  double in_d4;
  double in_d5;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  
  pdVar2 = (double *)(&local_48);
  local_48 = in_d2;
  local_40 = in_d3;
  local_38 = in_d4;
  local_30 = in_d5;
  uVar4 = FUN_001fb4a0();
  if (BITCAST(double, CONCAT44(extraout_s1,uVar4)) < 0.0) {
    local_30 = local_40;
    local_38 = local_48;
  }
  else {
    if (BITCAST(double, CONCAT44(extraout_s1,uVar4)) <= 1.0) {
      uVar4 = FUN_001fb4cc();
      local_38 = BITCAST(double, CONCAT44(extraout_s1_00,uVar4));
      *param_1 = local_38;
      param_1[1] = extraout_d1;
      dVar5 = (extraout_d1 - in_d1) * (extraout_d1 - in_d1);
      goto LAB_001fb576;
    }
    pdVar2 = (double *)(&local_38);
  }
  uVar4 = *(undefined4 *)((int)pdVar2 + 4);
  uVar1 = *(undefined4 *)(pdVar2 + 1);
  uVar3 = *(undefined4 *)((int)pdVar2 + 0xc);
  dVar5 = (local_30 - in_d1) * (local_30 - in_d1);
  *(undefined4 *)param_1 = *(undefined4 *)pdVar2;
  *(undefined4 *)((int)param_1 + 4) = uVar4;
  *(undefined4 *)(param_1 + 1) = uVar1;
  *(undefined4 *)((int)param_1 + 0xc) = uVar3;
LAB_001fb576:
  dVar5 = dVar5 + (local_38 - in_d0) * (local_38 - in_d0);
  if (dVar5 < 0.0) {
    sqrt(dVar5);
  }
  return SUB84(SQRT(dVar5),0);
}

