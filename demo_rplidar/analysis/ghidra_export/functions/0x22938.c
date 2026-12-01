
char FUN_00022938(int param_1)

{
  int iVar1;
  float *pfVar2;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  char local_11;
  float local_10;
  float local_c;
  
  pfVar2 = (float *)(*(float **)(param_1 + 0x20));
  local_20 = *pfVar2;
  fStack_1c = pfVar2[1];
  fStack_18 = pfVar2[2];
  pfVar2 = (float *)((float *)FUN_001cf320());
  local_2c = *pfVar2;
  fStack_28 = pfVar2[1];
  fStack_24 = pfVar2[2];
  local_c = FUN_001fb9d0((float *)(&local_2c),(float *)(&local_20));
  local_10 = FUN_000a2ae0();
  local_10 = local_10 / 1000.0;
  if (((local_c < local_10) &&
      ((iVar1 = FUN_001cf386(), iVar1 != 0 || (iVar1 = FUN_001cf394(), iVar1 != 0)))) ||
     (local_c < 0.05)) {
    local_11 = '\x01';
  }
  else {
    local_11 = '\0';
  }
  if (local_11 != '\0') {
    FUN_001d67d8((undefined4)(0x2be));
  }
  return local_11;
}

