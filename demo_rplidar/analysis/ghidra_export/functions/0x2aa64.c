
/* WARNING: Removing unreachable block (ram,0x0002aabe) */
/* WARNING: Removing unreachable block (ram,0x0002aaca) */
/* WARNING: Removing unreachable block (ram,0x0002aaee) */

void FUN_0002aa64(float *param_1,undefined4 *param_2,float *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e9d0);
  puVar2 = (undefined4 *)((*(undefined4 **)&DAT_0048e7f8));
  puVar1 = (undefined4 *)((*(undefined4 **)&DAT_0048e7f4));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  if ((*(undefined4 **)&DAT_0048e7f8) != (*(undefined4 **)&DAT_0048e7f4)) {
    *param_1 = -BITCAST(float, (*(undefined4 **)&DAT_0048e7f4)[1]);
    *param_2 = *puVar1;
    *param_3 = -BITCAST(float, puVar2[-1]);
    *param_4 = puVar2[-2];
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e9d0);
  return;
}

