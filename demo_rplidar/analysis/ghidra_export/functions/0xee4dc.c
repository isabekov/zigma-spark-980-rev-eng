
/* WARNING: Removing unreachable block (ram,0x000ee514) */

void FUN_000ee4dc(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  
  puts("emergency send");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xe0));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  puVar2 = (undefined1 *)(FUN_000f329c());
  (**(code **)(puVar2 + 0x8014))();
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xe0));
  return;
}

