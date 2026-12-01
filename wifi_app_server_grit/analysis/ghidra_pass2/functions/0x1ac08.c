
void * thread_recv_hoslam_msg(void *arg)

{
  key_t __key;
  int va1;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  char *fmt;
  undefined4 local_1014;
  undefined1 auStack_1010 [4100];
  
  __key = ftok("/",0xf);
  va1 = msgget(__key,0x3b6);
  if (va1 == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fmt = "msgget: %s";
  }
  else {
    sys_log(0,"recv_hoslam_msg: key=0x%08x id=%d",__key,va1);
    while( true ) {
      memset(&local_1014,0,0x1004);
      sVar3 = msgrcv(va1,&local_1014,0x1000,0,0);
      if (sVar3 == -1) break;
      recv_packet(local_1014,auStack_1010);
    }
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fmt = "receive_msg_from_hoslam_app: %s";
  }
  sys_log(3,fmt,pcVar2);
  return (void *)0x0;
}

