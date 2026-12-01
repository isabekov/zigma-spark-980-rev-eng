
undefined1 * FUN_001d5ab0(void)

{
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (2 < local_c) {
      return (undefined1 *)((undefined1 *)0x0);
    }
    if (*(int *)(&DAT_004d23e4 + local_c * 0x2c) == 0) break;
    local_c = local_c + 1;
  }
  *(undefined4 *)(&DAT_004d23e4 + local_c * 0x2c) = 1;
  *(undefined4 *)(&DAT_004d23e8 + local_c * 0x2c) = 0;
  return (undefined1 *)(&DAT_004d23c0 + local_c * 0x2c);
}

