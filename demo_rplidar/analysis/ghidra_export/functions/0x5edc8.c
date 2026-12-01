
void FUN_0005edc8(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  char local_51;
  int local_50;
  char *local_4c;
  int *local_48;
  int local_44;
  code *local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  code *local_30;
  undefined4 local_2c;
  code **local_28;
  int *local_24;
  int **local_20;
  char **local_1c;
  
  local_50 = param_1 + 0x18;
  local_38 = param_1 + 0x14;
  local_30 = (undefined1 *)(FUN_0005e6f0 + 1);
  local_34 = (int *)(&local_50);
  local_2c = 0x93b69;
  local_51 = '\0';
  local_3c = 0;
  local_40 = (undefined1 *)(FUN_0005ed7c + 1);
  local_4c = (char *)(&local_51);
  local_28 = (undefined1 **)(&local_40);
  local_24 = (int *)(&local_44);
  local_20 = (int **)(&local_48);
  local_1c = (char **)(&local_4c);
  local_48 = (int *)(&local_38);
  local_44 = param_1;
  piVar2 = (int *)((int *)__tls_get_addr(&PTR_00467ef8));
  *piVar2 = (int)&local_28;
  puVar3 = (undefined4 *)((undefined4 *)__tls_get_addr(&PTR_00468238));
  *puVar3 = &LAB_0005d1c8_1;
  iVar4 = pthread_once((pthread_once_t *)(param_1 + 0x10),__once_proxy);
  if (iVar4 == 0) {
    if (local_51 != '\0') {
      puVar5 = (uint *)((uint *)(param_1 + 8));
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(puVar5);
        uVar6 = *puVar5;
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = 1;
      if ((int)uVar6 < 0) {
        std____atomic_futex_unsigned_base___M_futex_notify_all(puVar5);
      }
      if (local_30 != (code *)0x0) {
        (*local_30)(&local_38,&local_38,3);
      }
      return;
    }
    std____throw_future_error(2);
    iVar4 = -1;
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar4);
}

