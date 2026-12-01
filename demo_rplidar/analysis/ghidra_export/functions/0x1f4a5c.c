
void FUN_001f4a5c(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  float afStack_3c [2];
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  float local_24;
  float local_20;
  short *local_1c;
  
  local_1c = (short *)((short *)FUN_001f4258());
  if ((((int)local_1c[1] == -(int)*local_1c) && (local_1c[1] != 0)) &&
     (iVar3 = FUN_001d09a4(), iVar3 == 3)) {
    uVar6 = FUN_001e9c92();
    DAT_004d5b60 = (int)uVar6;
    DAT_00470f8c = 0;
  }
  else {
    uVar6 = FUN_001e9c92();
    if (200 < (uint)((int)uVar6 - DAT_004d5b60)) {
      DAT_00470f8c = 1;
    }
  }
  bVar1 = FUN_001e7a44();
  if (bVar1) {
    if (DAT_00470f8c == 0) {
      *param_1 = 0xff;
    }
    else {
      cVar2 = FUN_001e7a74();
      if (cVar2 == '\0') {
        *param_1 = 0xff;
      }
      else {
        FUN_001e7a8c((undefined4 *)(afStack_3c));
        FUN_001e7ab8((undefined4 *)(&local_20),(undefined4 *)(&local_24));
        local_24 = FUN_001d27f0(local_34,local_24);
        fVar4 = FUN_00029504(local_24,local_34);
        if (ABS(fVar4) <= 1.5707964) {
          local_28 = local_24;
        }
        else {
          local_28 = FUN_001d27f0(local_24,3.1415927);
        }
        fVar4 = FUN_000a2ae0();
        fVar5 = local_20 - (fVar4 / 2000.0 - 0.013);
        local_20 = fVar5;
        fVar4 = FUN_001d27f0(local_28,-1.5707964);
        FUN_001fbd2c(fVar5,fVar4,(float *)(afStack_3c),(float *)(&local_30));
        *param_1 = (int)(local_20 * 1000.0);
        *param_1 = *param_1 & ~((int)*param_1 >> 0x1f);
        *param_2 = local_30;
        param_2[1] = uStack_2c;
        param_2[2] = local_28;
      }
    }
  }
  return;
}

