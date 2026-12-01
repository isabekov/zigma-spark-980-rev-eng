
void send_conversion_protocol(void *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 *__ptr;
  uint local_64;
  sysinfo local_60;
  
  __ptr = malloc(param_2 + 0x19);
  if (__ptr == (undefined2 *)0x0) {
    puts("send_conversion_protocol malloc error");
  }
  else {
    *__ptr = 0xaa55;
    sysinfo(&local_60);
    time((time_t *)&local_64);
    *(uint *)(__ptr + 1) =
         local_60.uptime << 0x18 | ((uint)local_60.uptime >> 8 & 0xff) << 0x10 |
         ((uint)local_60.uptime >> 0x10 & 0xff) << 8 | (uint)local_60.uptime >> 0x18;
    __ptr[7] = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    *(uint *)(__ptr + 3) =
         local_64 << 0x18 | (local_64 >> 8 & 0xff) << 0x10 | (local_64 >> 0x10 & 0xff) << 8 |
         local_64 >> 0x18;
    *(uint *)(__ptr + 5) =
         param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
         param_2 >> 0x18;
    __ptr[8] = 0;
    __ptr[9] = 0;
    __ptr[10] = 0;
    __ptr[0xb] = 0;
    memcpy(__ptr + 0xc,param_1,param_2);
    uVar1 = sys_tx_checksum(__ptr + 7,param_2 + 10);
    *(undefined1 *)((int)__ptr + param_2 + 0x18) = uVar1;
    write_file_data(__ptr,param_2 + 0x19);
    free(__ptr);
  }
  return;
}

