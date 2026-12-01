
undefined4 FUN_000209c2(float *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = param_1[3];
  iVar2 = FUN_00020904((float *)(&local_18));
  if ((iVar2 == 0) || (bVar1 = FUN_000209a2(), !bVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

