
int FUN_0006025c(undefined4 *param_1)

{
  key_t __key;
  int iVar1;
  
  iVar1 = param_1[1];
  *param_1 = 3;
  if (DAT_00468b50 == -1) {
    __key = ftok("/",0xf);
    DAT_00468b50 = msgget(__key,0x3b6);
    if (DAT_00468b50 == -1) {
      perror("msget");
      return -1;
    }
    printf("2 send_msg: key=0x%08x id=%d\n",__key,DAT_00468b50);
    DAT_0048f348 = 1;
  }
  iVar1 = msgsnd(DAT_00468b50,param_1,iVar1 + 8,0x800);
  if (iVar1 == -1) {
    puts("app packet msgsnd error");
    return -1;
  }
  return iVar1;
}

