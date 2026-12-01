
void wait_read_policy_file(void)

{
  int iVar1;
  
  iVar1 = 0;
  while ((edit_rooms_flag == '\0' && (iVar1 != 0x15))) {
    iVar1 = iVar1 + 1;
    usleep(50000);
    sys_log(0,"count = %d",iVar1);
  }
  sys_log(0,"$$$@@## read edit rooms sucess\n");
  if (edit_rooms_flag == '\0') {
    sys_log(3,"set room no read edit room");
    return;
  }
  read_policy_file();
  return;
}

