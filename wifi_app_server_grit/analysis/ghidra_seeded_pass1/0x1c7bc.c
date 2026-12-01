
undefined4 send_log_room(int param_1,int param_2)

{
  undefined1 *__ptr;
  undefined4 extraout_r0;
  undefined4 *__dest;
  undefined4 *puVar1;
  void *__src;
  size_t __size;
  int iVar2;
  
  __size = param_1 * 0x114 + 1;
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    puts("malloc send_room_data");
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)(__ptr + 1);
  *__ptr = (char)param_1;
  __src = (void *)(param_2 + 0x7c);
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    __dest = puVar1 + 5;
    *puVar1 = *(undefined4 *)((int)__src + -0x7c);
    *(char *)(puVar1 + 1) = (char)*(undefined4 *)((int)__src + -4);
    puVar1 = puVar1 + 0x45;
    memcpy(__dest,__src,0x100);
    __src = (void *)((int)__src + 0x17c);
  }
  send_conversion_protocol(__ptr,__size,7);
  free(__ptr);
  return extraout_r0;
}

