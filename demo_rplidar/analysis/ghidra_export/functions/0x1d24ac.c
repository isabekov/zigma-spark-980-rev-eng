
undefined4 FUN_001d24ac(undefined4 *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_2c;
  undefined1 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float *local_18;
  float local_14;
  
  FUN_001d2448();
  iVar3 = FUN_001d0b0c();
  if (iVar3 == 0) {
    bVar1 = FUN_001f588c();
    if (bVar1) {
      FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
      uVar5 = 0;
    }
    else {
      local_24 = 0xffffffff;
      cVar2 = FUN_001d0dd4((undefined4)(&local_24));
      if (cVar2 == '\x01') {
        iVar3 = FUN_001d0e64();
        if (iVar3 == 0) {
          local_14 = 0.08;
          local_18 = (float *)((float *)FUN_001d0ae8());
          local_1c = atan2f((*(float *)&DAT_00574838) - local_18[1],(*(float *)&DAT_00574834) - *local_18);
          puVar4 = (undefined1 *)(FUN_001d0ae8());
          local_20 = FUN_00029504(*(float *)(puVar4 + 8),local_1c);
          if (ABS(local_20) <= local_14) {
            *param_1 = 0x1d23f5;
            uVar5 = (*(code *)*param_1)(param_1);
          }
          else {
            mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("start tip"));
            FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
            local_2c = 0x3fffff;
            local_28 = 0;
            FUN_001d5920(local_1c,(int *)(param_1),(undefined4 *)(&local_2c),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)(0x1d23f5));
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        DAT_0057484c = 0x2c6;
        uVar5 = 1;
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

