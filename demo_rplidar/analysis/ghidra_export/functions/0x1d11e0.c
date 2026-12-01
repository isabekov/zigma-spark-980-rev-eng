
void FUN_001d11e0(int param_1)

{
  uint uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float local_20;
  undefined4 uStack_1c;
  float afStack_18 [2];
  undefined1 *local_10;
  float local_c;
  
  local_10 = (undefined1 *)(&DAT_00574860);
  uVar1 = FUN_001d0aa4();
  FUN_001f34ac((uint)(uVar1),(float *)(afStack_18));
  pfVar2 = (float *)((float *)FUN_001d0ae8());
  FUN_001fbd8c((float *)(pfVar2),(float *)(afStack_18),(float *)(&local_20));
  local_c = 0.0;
  uVar1 = FUN_001d0aa4();
  if ((uVar1 & 0x2da2d5) == 0) {
    if (param_1 == 0) {
      local_c = 0.7853982;
    }
    else {
      local_c = -0.7853982;
    }
  }
  else if (param_1 == 0) {
    local_c = 1.5707964;
  }
  else {
    local_c = -1.5707964;
  }
  *(float *)(local_10 + 4) = local_20;
  *(undefined4 *)(local_10 + 8) = uStack_1c;
  *(undefined4 *)(local_10 + 0xc) = *(undefined4 *)(local_10 + 4);
  *(undefined4 *)(local_10 + 0x10) = *(undefined4 *)(local_10 + 8);
  *(int *)(local_10 + 0x14) = param_1;
  puVar3 = (undefined4 *)((undefined4 *)FUN_001d0ac8());
  uVar4 = puVar3[1];
  uVar5 = puVar3[2];
  *(undefined4 *)(local_10 + 0x18) = *puVar3;
  *(undefined4 *)(local_10 + 0x1c) = uVar4;
  *(undefined4 *)(local_10 + 0x20) = uVar5;
  fVar6 = BITCAST(float, FUN_001f5640());
  *(float *)(local_10 + 0x24) = fVar6 + local_c;
  *local_10 = 1;
  return;
}

