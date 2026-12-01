
undefined4 FUN_000f3fcc(void)

{
  printf("emergency_write, s_buf_len=%d\n",(*(int *)&DAT_004c03bc));
  if (0 < DAT_00470d10) {
    if (0 < (*(int *)&DAT_004c03bc)) {
      FUN_0018ff70();
    }
    FUN_0018ff98();
    FUN_0018ff84();
    DAT_00470d10 = -1;
  }
  return 0;
}

