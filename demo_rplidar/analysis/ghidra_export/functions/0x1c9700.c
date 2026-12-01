
void FUN_001c9700(void)

{
  (*(int *)&DAT_004d1388) = 0;
  FUN_001f9604();
  FUN_001cff2c();
  FUN_001d656c();
  _setjmp((__jmp_buf_tag *)&DAT_004d1390);
  DAT_004d152f = 1;
  if ((*(int *)&DAT_004d1388) != 0) {
    FUN_001c8950((int)((*(int *)&DAT_004d1388)),(int)((*(int *)&DAT_004d138c)));
    (*(int *)&DAT_004d1388) = 0;
  }
  do {
    FUN_001c86f0();
  } while( true );
}

