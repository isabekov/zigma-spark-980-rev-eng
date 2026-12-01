
undefined4 FUN_001f97d8(int param_1)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  
  pfVar2 = (float *)((float *)FUN_001f97b4());
  pfVar4 = (float *)(*(float **)(param_1 + 0x20));
  fVar6 = FUN_001fb9d0((float *)(pfVar2),(float *)(pfVar4));
  if ((*(char *)(pfVar4 + 10) == '\0') || (1.0 <= fVar6)) {
    fVar7 = FUN_000a2ae0();
    iVar3 = FUN_001f9768();
    if ((((iVar3 == 0) &&
         ((iVar3 = FUN_001f9744(), iVar3 == 0 && (cVar1 = FUN_001d4634(), cVar1 == '\0')))) ||
        (fVar7 / 1000.0 + fVar7 / 1000.0 <= fVar6)) || (*(char *)((int)pfVar4 + 0x29) == '\x01')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

