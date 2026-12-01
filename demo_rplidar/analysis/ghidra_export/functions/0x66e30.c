
/* WARNING: Removing unreachable block (ram,0x00066ea2) */
/* WARNING: Removing unreachable block (ram,0x00066eca) */
/* WARNING: Removing unreachable block (ram,0x00066eaa) */
/* WARNING: Removing unreachable block (ram,0x00066eb4) */

undefined4
FUN_00066e30(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5,
            undefined1 param_6)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0x118c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  *(char *)(param_3 + 0x117c) = (char)param_4;
  if (param_4 != 0) {
    *(undefined1 *)(param_3 + 0x11d0) = 1;
  }
  *(undefined1 *)(param_3 + 0x117d) = param_5;
  *(undefined4 *)(param_3 + 0x1180) = param_1;
  *(undefined4 *)(param_3 + 0x1184) = param_2;
  *(undefined1 *)(param_3 + 0x1188) = param_6;
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0x118c));
  return 0;
}

