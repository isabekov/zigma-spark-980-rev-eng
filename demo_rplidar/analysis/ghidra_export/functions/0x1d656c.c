
void FUN_001d656c(void)

{
  int local_14;
  
  if (DAT_004d23b8 != '\x01') {
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      *(undefined4 *)(&DAT_004d23e4 + local_14 * 0x2c) = 0;
    }
    (*(undefined4 **)&DAT_005748a0) = (undefined4 *)(FUN_001d6848((undefined4)(0)));
    (*(undefined4 *)&DAT_004d2444) = 0;
    DAT_004d2448 = (undefined4 *)(&DAT_004d2444);
    DAT_004d23b8 = '\x01';
    pthread_mutex_init((pthread_mutex_t *)&DAT_004d2478,(pthread_mutexattr_t *)0x0);
  }
  return;
}

