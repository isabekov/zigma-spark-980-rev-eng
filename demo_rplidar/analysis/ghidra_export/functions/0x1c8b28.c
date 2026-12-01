
undefined4 FUN_001c8b28(int param_1)

{
  undefined4 local_c;
  
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
    if (param_1 - 2U < 2) {
      FUN_001cf8d0((uint)(8));
    }
    if (param_1 - 5U < 2) {
      FUN_001cf8d0((uint)(4));
    }
    local_c = 9;
    break;
  default:
    local_c = 1;
    break;
  case 9:
    FUN_001cf8d0((uint)(0x10));
    local_c = 8;
    break;
  case 10:
    local_c = 10;
    break;
  case 0xb:
    local_c = 0xb;
    break;
  case 0xc:
    local_c = 0xc;
    break;
  case 0xe:
    local_c = 0xe;
    break;
  case 0xf:
    local_c = 0x11;
    break;
  case 0x11:
    local_c = 0x12;
    break;
  case 0x12:
    local_c = 0x16;
    break;
  case 0x13:
    local_c = 0x17;
    break;
  case 0x14:
    local_c = 0x15;
  }
  return local_c;
}

