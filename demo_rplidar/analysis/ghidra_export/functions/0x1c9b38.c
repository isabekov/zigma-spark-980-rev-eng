
/* WARNING: Removing unreachable block (ram,0x001c9c3e) */

undefined4 FUN_001c9b38(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_001ea1ba((undefined4)(0),(undefined4)(0),(undefined4)(0));
  FUN_001f5a24();
  FUN_001f1b90((undefined1)(1));
  FUN_001f69b0();
  FUN_001f5fb0();
  FUN_001f5974((uint)(6),(int)(0));
  cVar1 = FUN_001f6d84();
  DAT_004d1658 = cVar1;
  if (cVar1 != '\x01') {
    FUN_001c9b18();
  }
  FUN_000f3958((int)(0x32));
  if (DAT_00470dbc == 2) {
    FUN_001f575c();
  }
  FUN_001e9cc8((undefined1)(1));
  if ((DAT_00470dbc == 2) && (iVar3 = FUN_001c9944((char)('\x01')), iVar3 != 0)) {
    uVar4 = 0;
  }
  else {
    if (cVar1 != '\0') {
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("undock...\r\n"));
      FUN_001f5974((uint)(6),(int)(0));
      FUN_001e3400();
      while (bVar2 = FUN_001d5c54(), !bVar2) {
        FUN_001c86f0();
      }
      FUN_001c9b18();
    }
    FUN_001f5a24();
    FUN_001f57f4();
    uVar4 = 1;
  }
  return uVar4;
}

