
void FUN_0005e0e4(undefined4 *param_1)

{
  undefined4 *__msgp;
  char *__src;
  int iVar1;
  size_t __size;
  
  printf("zlog: to_appserver dir=%s\r\n",(void *)*param_1);
  iVar1 = param_1[1];
  __size = iVar1 + 9;
  __msgp = (undefined4 *)(malloc(__size));
  __src = (char *)((char *)*param_1);
  *__msgp = 0x80;
  __msgp[1] = iVar1 + 1;
  strcpy((char *)(__msgp + 2),__src);
  msgsnd(DAT_00468b50,__msgp,__size,0x800);
  free(__msgp);
  return;
}

