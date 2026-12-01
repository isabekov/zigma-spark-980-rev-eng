
void CommVSLAM_vf02(void)

{
  int iVar1;
  
  memset(&DAT_0048f364,0,0x40);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  DAT_0048f40c = 0;
  DAT_0048f41c = 0;
  DAT_0048f42c = 0;
  DAT_0048f43c = 0;
  DAT_0048f44c = 0;
  DAT_0048f45c = 0;
  DAT_0048f46c = 0;
  DAT_0048f47c = 0;
  DAT_0048f48c = 0;
  DAT_0048f49c = 0;
  DAT_0048f4ac = 0;
  DAT_0048f4bc = 0;
  DAT_0048f4cc = 0;
  DAT_0048f4dc = 0;
  DAT_0048f4ec = 0;
  DAT_0048f4fc = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  FUN_000e05f0((undefined4)(0x6cc2d));
  return;
}

