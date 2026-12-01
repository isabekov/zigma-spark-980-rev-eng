
undefined4 FUN_001986dc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_2c;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    local_2c = 0;
  }
  else {
    local_2c = 0;
    iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x541b,&local_2c);
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
      FUN_0001bd58((uint *)((uint *)local_28));
      piVar3 = (int *)(__errno_location());
      FUN_00197b44((undefined4 *)(puVar2),(undefined4 *)(local_28),(undefined4)(0x1e7),(int)(*piVar3));
      if (local_28[0] != auStack_20) {
        operator_delete(local_28[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar2,&DAT_0046477c,IOException_vf00 + 1);
    }
  }
  return local_2c;
}

