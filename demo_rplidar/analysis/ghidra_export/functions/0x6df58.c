
/* WARNING: Removing unreachable block (ram,0x0006e03c) */

void FUN_0006df58(int param_1,undefined4 *param_2)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  char local_59;
  int local_58;
  char *local_54;
  int *local_50;
  int local_4c;
  code *local_48;
  undefined4 local_44;
  int local_40;
  int *local_3c;
  code *local_38;
  undefined4 local_34;
  code **local_30;
  int *local_2c;
  int **local_28;
  char **local_24;
  
  local_40 = param_1 + 0x14;
  local_58 = param_1 + 0x18;
  uVar8 = *param_2;
  piVar7 = (int *)((int *)param_2[1]);
  local_38 = (undefined1 *)(FUN_0005e6f0 + 1);
  local_3c = (int *)(&local_58);
  *param_2 = 0;
  param_2[1] = 0;
  local_59 = '\0';
  local_34 = 0x93b69;
  pvVar2 = (void *)(operator_new(0x10));
  *(undefined4 *)((int)pvVar2 + 8) = 0;
  *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  local_44 = 0;
  local_54 = (char *)(&local_59);
  local_30 = (undefined1 **)(&local_48);
  local_2c = (int *)(&local_4c);
  local_28 = (int **)(&local_50);
  local_24 = (char **)(&local_54);
  local_48 = (undefined1 *)(FUN_0005ed7c + 1);
  local_50 = (int *)(&local_40);
  local_4c = param_1;
  piVar3 = (int *)((int *)__tls_get_addr(&PTR_00467ef8));
  *piVar3 = (int)&local_30;
  puVar4 = (undefined4 *)((undefined4 *)__tls_get_addr(&PTR_00468238));
  *puVar4 = &LAB_0005d1c8_1;
  iVar5 = pthread_once((pthread_once_t *)(param_1 + 0x10),__once_proxy);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar5);
  }
  if (local_59 == '\0') {
    std____throw_future_error(2);
    if (piVar7 != (int *)0x0) {
      FUN_0006df00((int *)(piVar7));
    }
    if (local_38 != (code *)0x0) {
      (*local_38)(&local_40,&local_40,3);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  piVar3 = (int *)(*(int **)((int)pvVar2 + 0xc));
  *(undefined4 *)((int)pvVar2 + 8) = uVar8;
  if (piVar3 != (int *)0x0) {
    piVar6 = (int *)(piVar3 + 2);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*piVar3 + 0xc))();
    }
  }
  *(int **)((int)pvVar2 + 0xc) = (int *)(piVar7);
  std____future_base___State_baseV2___Make_ready___M_set();
  if (local_38 != (code *)0x0) {
    (*local_38)(&local_40,&local_40,3);
  }
  return;
}

