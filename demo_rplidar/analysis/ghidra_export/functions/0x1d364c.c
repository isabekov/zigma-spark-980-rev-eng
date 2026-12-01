
undefined4 FUN_001d364c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  float local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  char local_15;
  float local_14;
  float local_10;
  char local_a;
  char local_9;
  
  iVar1 = FUN_001d35c0();
  if (iVar1 == 0) {
    local_9 = '\x01';
    puVar2 = (undefined4 *)((undefined4 *)FUN_001d28b4());
    local_20 = *puVar2;
    uStack_1c = puVar2[1];
    local_a = FUN_001e6ebc((undefined4 *)(&local_24));
    puVar3 = (undefined1 *)(FUN_001d28b4());
    local_10 = *(float *)(puVar3 + 8);
    local_14 = FUN_00029504(local_24,local_10);
    local_15 = 0.5235988 < ABS(local_14);
    iVar1 = FUN_001d286c();
    if (iVar1 == 0) {
      iVar1 = FUN_001d2890();
      if (iVar1 == 0) {
        local_9 = '\0';
        if (local_a == '\0') {
          *param_1 = 0x1d364d;
        }
        else {
          if (local_15 == '\0') {
            uVar5 = 0x1d34ad;
          }
          else {
            uVar5 = 0x1d2f19;
          }
          *param_1 = uVar5;
        }
      }
      else {
        uVar4 = FUN_001d2890();
        if ((uVar4 & 0x248240) == 0) {
          uVar4 = FUN_001d2890();
          if ((uVar4 & 0x12412a) == 0) {
            uVar4 = FUN_001d2890();
            if ((uVar4 & 0x92095) != 0) {
              DAT_004d1ee8 = 1;
            }
          }
          else {
            DAT_004d1ee8 = 3;
          }
        }
        else {
          DAT_004d1ee8 = 2;
        }
      }
    }
    else {
      uVar4 = FUN_001d286c();
      if ((uVar4 & 0xe) == 0) {
        uVar4 = FUN_001d286c();
        if ((uVar4 & 0x10) == 0) {
          uVar4 = FUN_001d286c();
          if ((uVar4 & 1) != 0) {
            DAT_004d1ee8 = 1;
          }
        }
        else {
          DAT_004d1ee8 = 3;
        }
      }
      else {
        DAT_004d1ee8 = 2;
      }
    }
    if (local_9 != '\0') {
      (*(int *)&DAT_004d1edc) = (*(int *)&DAT_004d1edc) + 1;
      *param_1 = 0x1d2f19;
    }
    uVar5 = 0;
  }
  else {
    *param_1 = 0;
    FUN_001d28d8((undefined1)(0));
    FUN_001d2a54();
    uVar5 = 1;
  }
  return uVar5;
}

