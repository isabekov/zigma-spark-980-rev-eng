
void FUN_001c8950(int param_1,int param_2)

{
  int iVar1;
  
  FUN_001c891c((int)(param_1));
  iVar1 = FUN_0002bb68();
  if (iVar1 == 0) {
    switch(param_1) {
    case 2:
    case 3:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("ac action clean\r\n"));
      FUN_001f9544();
      if (param_1 == 2) {
        FUN_001cdb10((int)(param_2),(char)('\x01'));
      }
      else {
        FUN_001cdb10((int)(param_2),(char)('\0'));
      }
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("ac action clean out\r\n"));
      FUN_001c86a8();
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("roomseg main"));
      FUN_001ca6bc();
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("roomseg main out"));
      break;
    default:
      break;
    case 10:
      FUN_001c86a8();
      break;
    case 0xb:
      (*(int *)&DAT_004d1530) = param_2;
      if ((0 < param_2) && (param_2 != 4)) {
        FUN_001e820c((byte)(0),(char)('\x01'));
        FUN_001e909c((undefined4)(4));
        FUN_001ceef0();
      }
      FUN_001d6610();
      FUN_001c8404();
      break;
    case 0xf:
      mod_19a98c_gpc_opengm_room_segmentation_log_1c82f0((char *)("ac action dock\r\n"));
      FUN_001cdb10((int)(0xd),(char)('\x01'));
      FUN_001c86a8();
      break;
    case 0x10:
      FUN_001cdb10((int)(0x13),(char)('\0'));
      FUN_001c86a8();
      break;
    case 0x11:
      FUN_001cd9b4();
      FUN_001c86a8();
      break;
    case 0x12:
      FUN_001cdb10((int)(7),(char)('\0'));
      FUN_001c86a8();
      break;
    case 0x1b:
      FUN_001cdb10((int)(0x19),(char)('\0'));
      break;
    case 0x1d:
      FUN_001cb544((int)(param_2));
      FUN_001c86a8();
      break;
    case 0x1e:
      if (param_2 == 1) {
        FUN_001eb01e((undefined4)(0x2a),(int)(1));
      }
      else if (param_2 == 2) {
        FUN_001eb01e((undefined4)(0x2a),(int)(2));
      }
    }
  }
  return;
}

