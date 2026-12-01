
void FUN_001fc038(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  int iVar1;
  size_t __n;
  size_t *psVar2;
  int iVar3;
  size_t local_3c;
  size_t *local_38;
  size_t local_34;
  size_t local_30 [4];
  
  if ((uint)(param_1[1] - *param_1) >> 4 == 0) {
    return;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 3));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  vsnprintf(&DAT_004d6908,0x100,param_2,param_3);
  local_38 = (size_t *)(local_30);
  __n = strlen(&DAT_004d6908);
  local_3c = __n;
  if (__n < 0x10) {
    psVar2 = (size_t *)(local_30);
    if (__n == 1) {
      local_30[0] = CONCAT31(local_30[0]._1_3_,(*(undefined1 *)&DAT_004d6908));
      goto LAB_001fc0a4;
    }
    if (__n == 0) goto LAB_001fc0a4;
  }
  else {
    psVar2 = (size_t *)((size_t *)std____cxx11__string___M_create((uint *)&local_38,(uint)&local_3c));
    local_30[0] = local_3c;
    local_38 = (size_t *)(psVar2);
  }
  memcpy(psVar2,&DAT_004d6908,__n);
  psVar2 = (size_t *)(local_38);
LAB_001fc0a4:
  *(undefined1 *)((int)psVar2 + local_3c) = 0;
  iVar1 = *param_1;
  iVar3 = param_1[1];
  local_34 = local_3c;
  while( true ) {
    if (iVar3 == iVar1) {
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 3));
      return;
    }
    if (*(int *)(iVar1 + 8) == 0) break;
    (**(code **)(iVar1 + 0xc))(iVar1,&local_38);
    iVar1 = iVar1 + 0x10;
  }
                    /* WARNING: Subroutine does not return */
  std____throw_bad_function_call();
}

