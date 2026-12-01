
undefined4 clear_working_rooms(void)

{
  FUN_0002271c();
  if (DAT_0004a274 != 0) {
    cJSON_Delete();
  }
  DAT_0004a274 = 0;
  sys_log(1,"clear working rooms");
  FUN_000223c4();
  return 0;
}

