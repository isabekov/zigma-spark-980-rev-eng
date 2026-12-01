
bool FUN_0002409c(char param_1)

{
  bool bVar1;
  bool local_9;
  
  local_9 = FUN_00023fb4((byte)(*(byte *)(DAT_00474d84 + 0x12)),(byte)(*(byte *)(DAT_00474d84 + 10)));
  local_9 = local_9 && param_1 == '\x02';
  bVar1 = FUN_00023fb4((byte)(*(byte *)(DAT_00474d84 + 0x12)),(byte)(*(byte *)(DAT_00474d84 + 9)));
  if (bVar1) {
    if ((local_9) || (param_1 == '\x01')) {
      local_9 = true;
    }
    else {
      local_9 = false;
    }
  }
  bVar1 = FUN_00023fb4((byte)(*(byte *)(DAT_00474d84 + 0x12)),(byte)(*(byte *)(DAT_00474d84 + 8)));
  if (bVar1) {
    if ((local_9 == false) && (param_1 != '\0')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  bVar1 = FUN_00023fb4((byte)(*(byte *)(DAT_00474d84 + 0x12)),
                       (byte)(*(byte *)(DAT_00474d84 + 10) | *(byte *)(DAT_00474d84 + 9)));
  if (bVar1) {
    if ((local_9 == false) && (param_1 != '\x04')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  bVar1 = FUN_00023fb4((byte)(*(byte *)(DAT_00474d84 + 0x12)),(byte)(*(byte *)(DAT_00474d84 + 0xb)));
  if (bVar1) {
    if ((local_9 == false) && (param_1 != '\x04')) {
      local_9 = false;
    }
    else {
      local_9 = true;
    }
  }
  return local_9;
}

