
char * FUN_000ee2ac(char *param_1,int param_2)

{
  char *local_28;
  int local_24;
  char acStack_20 [16];
  
  FUN_0004d808((uint *)((uint *)&local_28));
  if (local_24 < param_2) {
    strcpy(param_1,local_28);
  }
  else {
    param_1 = (char *)((char *)0x0);
  }
  if (local_28 != acStack_20) {
    operator_delete(local_28);
  }
  return (char *)(param_1);
}

