
void FUN_001cdb10(int param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int extraout_r0;
  int local_18;
  int local_14;
  
  local_14 = 1;
  iVar3 = FUN_001cb724();
  if (iVar3 != 0) {
    return;
  }
  switch(param_1) {
  case 7:
  case 0xe:
  case 0x11:
    local_18 = FUN_001c9b38();
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("C start\r\n"));
    FUN_001c9920((undefined1)(1));
    local_18 = FUN_001c9b38();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("C start out\r\n"));
    break;
  case 0xd:
  case 0x13:
    FUN_001f575c();
    FUN_001f5a24();
    FUN_001f57f4();
    local_18 = FUN_001c9b38();
    break;
  default:
    local_18 = FUN_001c9b38();
    break;
  case 0x10:
  case 0x19:
    local_18 = 1;
  }
  if (local_18 == 0) {
    FUN_001ce23a();
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("anfy 35\r\n"));
    bVar1 = FUN_001cf9c8();
    if (bVar1) {
      FUN_001cff44((undefined1)(0x29),(undefined4)(0));
    }
    else {
      FUN_001cff44((undefined1)(0x34),(undefined4)(0));
    }
  }
  else if (local_18 == 1) {
    if (param_1 != 0x11) {
      iVar3 = FUN_001cd57c((byte)(param_2 != '\0'));
      FUN_001eb01e((undefined4)(0x25),(int)(0));
      if (iVar3 == 0x72) goto LAB_001cde42;
    }
    mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("CL start OK!\r\n"));
    FUN_001cff44((undefined1)(0x33),(undefined4)(0));
    switch(param_1) {
    case 7:
      iVar3 = FUN_001e86e0();
      if (iVar3 == 3) {
        FUN_001e83d0((undefined4)(0));
        FUN_001cb4b0((char)('\x01'));
      }
      local_14 = FUN_001d400c();
      FUN_001d5b56((undefined4)(FUN_001d43fc + 1),(undefined4)(0),(undefined1)(1));
      while (bVar1 = FUN_001d5c54(), !bVar1) {
        FUN_001c86f0();
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
      FUN_001ce228();
      local_14 = FUN_001cf194((undefined1)(param_2 != '\0'));
      FUN_001ce23a();
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("C room out \r\n"));
      if ((local_14 == 0) || (iVar3 = FUN_001c8370(), iVar3 == 0xb)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      iVar3 = FUN_001c8370();
      if (bVar1 || iVar3 == 0xc) {
        FUN_001f60f8((undefined1)(1));
        mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("docking after clean \r\n"));
        cVar2 = FUN_001cfe58();
        if (((cVar2 == '\0') && (iVar3 = FUN_001c8370(), iVar3 == 8)) && (DAT_004d1658 != '\x01')) {
          FUN_001f9948();
        }
        else {
          FUN_001ca17c((undefined4)(local_14));
        }
      }
      FUN_001c9920((undefined1)(0));
      break;
    case 0xd:
      iVar3 = FUN_001ca11c();
      if (iVar3 != 1) {
        local_14 = FUN_001ca17c((undefined4)(6));
      }
      break;
    case 0xe:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("A-WF\r\n"));
      FUN_001ce228();
      local_14 = FUN_001ca1b0((byte)(param_2 != '\0'));
      FUN_001ce23a();
      break;
    default:
      break;
    case 0x11:
      FUN_001ca578();
      local_14 = extraout_r0;
      break;
    case 0x12:
      local_14 = FUN_001ca5d8();
      break;
    case 0x13:
      local_14 = FUN_001f9948();
      break;
    case 0x16:
    case 0x17:
      local_14 = FUN_001ca61c();
    }
  }
LAB_001cde42:
  mod_19a98c_gpc_opengm_room_segmentation_log_1c97f8((char *)("clean done= %d\r\n"),local_14);
  FUN_001c9c7c();
  return;
}

