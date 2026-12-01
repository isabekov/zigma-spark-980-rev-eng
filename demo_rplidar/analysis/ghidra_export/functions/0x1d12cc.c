
void FUN_001d12cc(void)

{
  float *pfVar1;
  float fVar2;
  float local_1c;
  undefined4 uStack_18;
  float local_14;
  float local_10;
  undefined1 *local_c;
  
  local_c = (undefined1 *)(&DAT_00574860);
  if ((*(int *)&DAT_00574874) == 0) {
    local_14 = 0.0;
    fVar2 = FUN_000a2ae0();
    local_10 = -(fVar2 / 2000.0);
  }
  else {
    local_14 = 0.0;
    local_10 = FUN_000a2ae0();
    local_10 = local_10 / 2000.0;
  }
  pfVar1 = (float *)((float *)FUN_001d0ae8());
  FUN_001fbd8c((float *)(pfVar1),(float *)(&local_14),(float *)(&local_1c));
  *(float *)(local_c + 0xc) = local_1c;
  *(undefined4 *)(local_c + 0x10) = uStack_18;
  return;
}

