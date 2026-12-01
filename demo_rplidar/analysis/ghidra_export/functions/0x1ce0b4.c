
undefined4 FUN_001ce0b4(int *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_2a;
  undefined1 uStack_29;
  int local_28;
  ushort local_24;
  ushort local_22;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("start tof cal\r\n"));
  local_20 = 0x1e;
  local_14 = 0;
  uVar2 = FUN_001f4e8c((undefined1 *)(&local_2a));
  if (((uVar2 ^ 1) & 0xff) == 0) {
    bVar1 = FUN_001f4ed8((undefined2 *)(&local_22),(undefined2 *)(&local_24),(undefined4 *)(&local_28),(undefined4)(&uStack_29));
    if (bVar1) {
      if (local_22 < 0xff) {
        local_18 = local_28;
        local_1c = 0;
        while (local_1c < local_20) {
          bVar1 = FUN_001f4ed8((undefined2 *)(&local_22),(undefined2 *)(&local_24),(undefined4 *)(&local_28),(undefined4)(&uStack_29));
          if ((bVar1) && (local_18 != local_28)) {
            if (0xfe < local_22) {
              return 0;
            }
            local_14 = local_14 + (uint)local_22;
            local_18 = local_28;
            local_1c = local_1c + 1;
          }
          FUN_001d4718((undefined2)(0),(undefined2)(0),(undefined2)(600));
          FUN_001c86f0();
        }
        iVar3 = __aeabi_idiv(local_14,local_1c);
        *param_1 = (local_24 + 0x14) - iVar3;
        *param_1 = (int)local_2a + *param_1;
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("tof cal ok.%d\r\n"),*param_1);
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

