
undefined4 clear_working_rooms(void)

{
  FUN_0002271c();
  if (DAT_0004a274 != (cJSON *)0x0) {
    cJSON_Delete(DAT_0004a274);
  }
  DAT_0004a274 = (cJSON *)0x0;
  sys_log(1,"clear working rooms");
  FUN_000223c4();
  return 0;
}

