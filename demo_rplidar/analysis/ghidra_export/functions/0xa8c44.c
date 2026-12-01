
/* WARNING: Removing unreachable block (ram,0x000a8c9a) */
/* WARNING: Removing unreachable block (ram,0x000a8cb4) */

void FUN_000a8c44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = (*(int *)&DAT_0048f6f8);
  iVar3 = (*(int *)&DAT_0048f6f4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  DAT_0048f6ec = DAT_0048f6e8;
  (*(undefined4 *)&DAT_0048f6d4) = 0;
  DAT_0048f6d8 = (*(undefined4 *)&DAT_0048f6d4);
  DAT_0048f6dc = (*(undefined4 *)&DAT_0048f6d4);
  DAT_0048f6e0 = (*(undefined4 *)&DAT_0048f6d4);
  DAT_0048f6e4 = (*(undefined4 *)&DAT_0048f6d4);
  if ((*(int *)&DAT_0048f6f4) != (*(int *)&DAT_0048f6f8)) {
    iVar2 = (*(int *)&DAT_0048f6f4);
    DAT_0048f6ec = DAT_0048f6e8;
    (*(int *)&DAT_0048f6f4) = iVar3;
    do {
      if (*(void **)(iVar3 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)(iVar3 + 0x18));
      }
      iVar3 = iVar3 + 0x24;
    } while (iVar3 != iVar1);
    (*(int *)&DAT_0048f6f8) = iVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return;
}

