
undefined4 write_u_log(int *param_1)

{
  void *__ptr;
  undefined4 extraout_r0;
  int iVar1;
  
  iVar1 = *param_1;
  __ptr = malloc(iVar1 + 1);
  if (__ptr == (void *)0x0) {
    puts("u_data malloc error");
    return 0xffffffff;
  }
  send_conversion_protocol(param_1 + 1,iVar1,6);
  free(__ptr);
  return extraout_r0;
}

