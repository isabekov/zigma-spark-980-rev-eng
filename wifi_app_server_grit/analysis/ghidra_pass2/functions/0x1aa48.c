
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ulog_shmfifo_init(void)

{
  shmfifo_test = sys_shmfifo_create(0x3055,0x1e000);
  if (shmfifo_test == (void *)0x0) {
    puts("shmfifo_test create ERROR");
    return -1;
  }
  printf("ulog shmfifo size: %d\n",0x1e000);
  return 0;
}

