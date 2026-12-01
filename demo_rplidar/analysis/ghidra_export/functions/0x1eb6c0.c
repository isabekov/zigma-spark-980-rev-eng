
void FUN_001eb6c0(pthread_once_t *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  local_1c = param_5;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  uVar1 = FUN_001ec4e4((undefined4)(&local_28));
  puVar2 = (undefined4 *)((undefined4 *)__tls_get_addr(&PTR_00467ef8));
  *puVar2 = uVar1;
  puVar3 = (undefined1 *)(FUN_001eb69c());
  puVar2 = (undefined4 *)((undefined4 *)__tls_get_addr(&PTR_00468238));
  *puVar2 = puVar3;
  local_14 = FUN_001e91a4((pthread_once_t *)(param_1),(void (*)())(__once_proxy));
  if (local_14 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(local_14);
  }
  return;
}

