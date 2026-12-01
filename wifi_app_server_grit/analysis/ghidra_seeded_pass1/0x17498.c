
undefined4 * sys_queue_create(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_1 < 1) {
      pvVar2 = malloc(0x1000);
      puVar1[4] = pvVar2;
      puVar1[3] = 0x400;
    }
    else {
      pvVar2 = malloc(param_1 << 2);
      puVar1[3] = param_1;
      puVar1[4] = pvVar2;
    }
    puVar1[2] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
  }
  return puVar1;
}

