
undefined1 FUN_001caedc(float *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = param_1[3];
  cVar1 = FUN_001cada4((float *)(&local_18));
  if ((cVar1 == '\0') || (bVar2 = FUN_001caebc(), !bVar2)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

