
undefined4
ulog_shmfifo_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  shmfifo_test = sys_shmfifo_create(0x3055,0x1e000,param_3,param_4,param_4);
  if (shmfifo_test == 0) {
    puts("shmfifo_test create ERROR");
    return 0xffffffff;
  }
  printf("ulog shmfifo size: %d\n",0x1e000);
  return 0;
}

