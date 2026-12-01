
undefined4 FUN_0005e694(void)

{
  key_t __key;
  undefined4 uVar1;
  
  __key = ftok("/",0xf);
  DAT_00468b50 = msgget(__key,0x3b6);
  if (DAT_00468b50 == -1) {
    perror("msget");
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
    printf("2 send_msg: key=0x%08x id=%d\n",__key,DAT_00468b50);
    DAT_0048f348 = 1;
  }
  return uVar1;
}

