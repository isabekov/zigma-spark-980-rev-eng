
undefined4 FUN_000246bc(void)

{
  byte local_9;
  
  local_9 = 0;
  while( true ) {
    if (4 < local_9) {
      return 0;
    }
    if (*(short *)(&DAT_00474cba + (uint)local_9 * 0x30) != 0) break;
    local_9 = local_9 + 1;
  }
  return 1;
}

