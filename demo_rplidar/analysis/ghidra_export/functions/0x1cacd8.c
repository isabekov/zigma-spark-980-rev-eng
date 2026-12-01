
char FUN_001cacd8(int param_1)

{
  int iVar1;
  float *pfVar2;
  char cVar3;
  float afStack_34 [3];
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_18;
  float local_14;
  
  pfVar2 = (float *)(*(float **)(param_1 + 0x20));
  local_28 = *pfVar2;
  fStack_24 = pfVar2[1];
  fStack_20 = pfVar2[2];
  FUN_001f1a3c((undefined4)(afStack_34));
  local_14 = FUN_001fb9d0((float *)(afStack_34),(float *)(&local_28));
  local_18 = FUN_000a2ae0();
  local_18 = local_18 / 1000.0;
  if (((local_14 < local_18) && (iVar1 = FUN_001c988c(), iVar1 != 0)) || (local_14 < 0.05)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  if (cVar3 != '\0') {
    DAT_004d23bc = 0x2be;
  }
  return cVar3;
}

