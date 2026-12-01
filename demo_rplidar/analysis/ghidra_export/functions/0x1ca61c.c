
undefined4 FUN_001ca61c(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  float local_c;
  
  iVar2 = FUN_001c8370();
  if (iVar2 == 0x16) {
    local_c = 5.0;
  }
  else {
    if (iVar2 != 0x17) {
      return 0;
    }
    local_c = -5.0;
  }
  fVar4 = BITCAST(float, FUN_001f5640());
  FUN_001d0344(fVar4 + local_c * 6.2831855);
  while ((cVar1 = FUN_001d03cc(), cVar1 != '\0' ||
         (uVar3 = FUN_001cf7e6(), ((uVar3 ^ 1) & 0xff) != 0))) {
    FUN_001c86f0();
  }
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("anfy 18\r\n"));
  FUN_001cff44((undefined1)(0x39),(undefined4)(0x19));
  return 0;
}

