
void FUN_001cd9b4(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 auStack_28 [4];
  int local_18;
  char local_11;
  
  uVar2 = FUN_001cd970();
  if (((uVar2 ^ 1) & 0xff) == 0) {
    iVar3 = FUN_001cb724();
    if (iVar3 == 0) {
      local_11 = FUN_001f6d84();
      if (local_11 != '\0') {
        FUN_001e3400();
        FUN_001c873c();
      }
      DAT_004d1658 = local_11;
      FUN_001cd57c((byte)(0));
      iVar3 = FUN_001e86e0();
      if ((iVar3 == 3) && ((*(char *)&DAT_004d1660) != '\x01')) {
        FUN_001ca0cc((undefined4 *)(auStack_28));
        FUN_001c9cf8((int)((int)auStack_28));
        FUN_001eb01e((undefined4)(0x22),(int)(1));
        FUN_001e83d0((undefined4)(2));
      }
      else {
        iVar3 = FUN_001e86e0();
        if (iVar3 != 4) {
          (*(char *)&DAT_004d1660) = '\0';
          FUN_001ce228();
          FUN_001eb01e((undefined4)(0x22),(int)(1));
          local_18 = FUN_001e5e78((float *)((float *)&DAT_00574404),(undefined4)(&LAB_001cb7dc_1),(undefined4)(&DAT_00574404),(uint)(3),(char)('\0'),(undefined4)(0x767),
                                  (uint)(0x16600));
          if (local_18 == 0) {
            FUN_001cf58c((undefined4)(0x3e),(undefined4)(0));
            if (DAT_00470db8 != 0) {
              FUN_001c8420((uint)(8));
              FUN_001cf194((undefined1)(0));
              cVar1 = FUN_001cfe58();
              if ((cVar1 == '\0') && (local_11 == '\0')) {
                FUN_001f9948();
              }
              else {
                FUN_001ca17c((undefined4)(0));
              }
            }
          }
          else {
            FUN_001cf5b4((undefined4)(0x16));
          }
          FUN_001cd9a4();
          FUN_001ce23a();
        }
      }
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("anfy 07\r\n"));
    FUN_001cff44((undefined1)(0x34),(undefined4)(0));
  }
  return;
}

