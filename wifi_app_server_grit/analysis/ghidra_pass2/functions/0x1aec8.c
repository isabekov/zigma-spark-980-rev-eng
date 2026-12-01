
void * thread_recv_wifi_msg(void *arg)

{
  key_t __key;
  int va1;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;
  char *fmt;
  int local_1014;
  char acStack_1010 [4100];
  
  __key = ftok("/",1);
  va1 = msgget(__key,0x3b6);
  if (va1 == -1) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fmt = "msgget: %s";
  }
  else {
    sys_log(0,"recv_msg: key=0x%08x id=%d",__key,va1);
    while( true ) {
      memset(&local_1014,0,0x1004);
      sVar3 = msgrcv(va1,&local_1014,0x1000,0,0);
      if (sVar3 == -1) break;
      recv_wifi_msg(local_1014,acStack_1010);
    }
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fmt = "receive_msg_from_wifi_app: %s";
  }
  sys_log(3,fmt,pcVar2);
  return (void *)0x0;
}

