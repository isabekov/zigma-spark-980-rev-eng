
void wait_read_policy_file(void)

{
  int va0;
  
  va0 = 0;
  while ((edit_rooms_flag == '\0' && (va0 != 0x15))) {
    va0 = va0 + 1;
    usleep(50000);
    sys_log(0,"count = %d",va0);
  }
  sys_log(0,"$$$@@## read edit rooms sucess\n");
  if (edit_rooms_flag == '\0') {
    sys_log(3,"set room no read edit room");
    return;
  }
  read_policy_file();
  return;
}

