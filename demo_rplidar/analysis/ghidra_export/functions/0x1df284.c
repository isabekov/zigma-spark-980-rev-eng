
undefined4 FUN_001df284(int param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float local_14;
  
  pfVar3 = (float *)(*(float **)(param_1 + 0x20));
  local_20 = *pfVar3;
  fStack_1c = pfVar3[1];
  fStack_18 = pfVar3[2];
  pfVar3 = (float *)((float *)FUN_001dd0e4());
  local_14 = FUN_001fb9d0((float *)(pfVar3),(float *)(&local_20));
  cVar1 = FUN_001d496c();
  if (cVar1 == '\0') {
    fVar5 = FUN_000a2ae0();
    if ((fVar5 / 1000.0 <= local_14) || (cVar1 = FUN_001dd094(), cVar1 == '\0')) {
      cVar1 = FUN_001de578();
      if (cVar1 == '\0') {
        iVar2 = FUN_001dbe88();
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          FUN_001dbd28((undefined4)(2));
          DAT_004d3f2c = 3;
          DAT_004d23bc = 0x2be;
          uVar4 = 1;
        }
      }
      else {
        DAT_004d3f2c = 2;
        DAT_004d23bc = 0x2be;
        uVar4 = 1;
      }
    }
    else {
      DAT_004d3f2c = 0;
      DAT_004d23bc = 0x2be;
      uVar4 = 1;
    }
  }
  else {
    DAT_004d3f2c = 1;
    DAT_004d23bc = 0x2be;
    uVar4 = 1;
  }
  return uVar4;
}

