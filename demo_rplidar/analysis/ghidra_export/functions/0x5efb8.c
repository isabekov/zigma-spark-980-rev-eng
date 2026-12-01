
void FUN_0005efb8(int param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  pthread_t __target_thread;
  undefined4 uVar2;
  long va0;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  code *pcVar9;
  undefined4 local_88;
  undefined4 uStack_84;
  code *local_80;
  code *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  code *local_70;
  code *local_6c;
  char acStack_68 [68];
  
  sprintf(acStack_68,"%s%d",*(void **)(*(int *)(param_1 + 4) + 0x88),*(int *)(param_1 + 8));
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,acStack_68);
  iVar6 = *(int *)(param_1 + 4);
  if (*(char *)(iVar6 + 0xa0) != '\0') {
    va0 = syscall(0xe0);
    sprintf(acStack_68,"renice -16 %ld\n",va0);
    system(acStack_68);
    iVar6 = *(int *)(param_1 + 4);
  }
  do {
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(iVar6 + 0x34));
    if (__mutex == (pthread_mutex_t *)0x0) {
      local_80 = (undefined1 *)((code *)0x0);
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(1);
    }
    local_80 = (undefined1 *)((code *)0x0);
    iVar6 = pthread_mutex_lock(__mutex);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar6);
    }
    iVar6 = *(int *)(param_1 + 4);
    if (*(char *)(iVar6 + 0x80) == '\0') {
      puVar4 = (undefined4 *)(*(undefined4 **)(iVar6 + 0x14));
      if (puVar4 == *(undefined4 **)(iVar6 + 0x24)) {
        do {
          std__condition_variable__wait((unique_lock *)(iVar6 + 0x50));
          if (*(char *)(iVar6 + 0x80) != '\0') break;
        } while (*(int *)(iVar6 + 0x24) == *(int *)(iVar6 + 0x14));
        iVar6 = *(int *)(param_1 + 4);
        if (*(char *)(iVar6 + 0x80) != '\0') goto LAB_0005f122;
        puVar4 = (undefined4 *)(*(undefined4 **)(iVar6 + 0x14));
      }
    }
    else {
LAB_0005f122:
      puVar4 = (undefined4 *)(*(undefined4 **)(iVar6 + 0x14));
      if (*(undefined4 **)(iVar6 + 0x24) == puVar4) {
        if (__mutex != (pthread_mutex_t *)0x0) {
          pthread_mutex_unlock(__mutex);
        }
        if (local_80 != (code *)0x0) {
          (*local_80)(&local_88,&local_88,3);
        }
        return;
      }
    }
    pcVar5 = (undefined1 *)(local_80);
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    pcVar9 = (undefined1 *)((code *)puVar4[3]);
    *puVar4 = local_78;
    puVar4[1] = uStack_74;
    pcVar8 = (undefined1 *)((code *)puVar4[2]);
    puVar4[2] = 0;
    puVar4[3] = local_6c;
    local_70 = (undefined1 *)(local_80);
    local_78 = local_88;
    uStack_74 = uStack_84;
    local_6c = (undefined1 *)(local_7c);
    bVar1 = local_80 != (code *)0x0;
    local_88 = uVar2;
    uStack_84 = uVar3;
    local_80 = (undefined1 *)(pcVar8);
    local_7c = (undefined1 *)(pcVar9);
    if (bVar1) {
      (*pcVar5)(&local_78,&local_78,3);
    }
    iVar7 = *(int *)(param_1 + 4);
    iVar6 = *(int *)(iVar7 + 0x14);
    pcVar5 = (undefined1 *)(*(code **)(iVar6 + 8));
    if (iVar6 == *(int *)(iVar7 + 0x1c) + -0x10) {
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(iVar6,iVar6,3);
      }
      operator_delete(*(void **)(iVar7 + 0x18));
      iVar6 = *(int *)(*(int *)(iVar7 + 0x20) + 4);
      *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 4;
      *(int *)(iVar7 + 0x18) = iVar6;
      *(int *)(iVar7 + 0x14) = iVar6;
      *(int *)(iVar7 + 0x1c) = iVar6 + 0x200;
    }
    else {
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(iVar6,iVar6,3);
        iVar6 = *(int *)(iVar7 + 0x14);
      }
      *(int *)(iVar7 + 0x14) = iVar6 + 0x10;
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    if (local_80 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_function_call();
    }
    (*local_7c)(&local_88);
    if (local_80 != (code *)0x0) {
      (*local_80)(&local_88,&local_88,3);
    }
    iVar6 = *(int *)(param_1 + 4);
  } while( true );
}

