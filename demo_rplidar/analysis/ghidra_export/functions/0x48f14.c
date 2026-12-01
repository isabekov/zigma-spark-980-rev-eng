
/* WARNING: Removing unreachable block (ram,0x00048f5a) */
/* WARNING: Removing unreachable block (ram,0x00048f6a) */
/* WARNING: Removing unreachable block (ram,0x00048f70) */
/* WARNING: Removing unreachable block (ram,0x00048f76) */
/* WARNING: Removing unreachable block (ram,0x00048f64) */

char FUN_00048f14(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  pthread_mutex_t *__mutex;
  
  pcVar3 = (char *)(&DAT_00468af4);
  __mutex = (pthread_mutex_t *)((pthread_mutex_t *)&DAT_0048eb94);
  do {
    if (pcVar3[1] != '\0') {
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      cVar1 = *pcVar3;
      pthread_mutex_unlock(__mutex);
      if (cVar1 != '\0') {
        return cVar1;
      }
    }
    pcVar3 = (char *)(pcVar3 + 2);
    __mutex = (pthread_mutex_t *)(__mutex + 1);
    if (pcVar3 == (char *)&DAT_00468b4c) {
      return '\0';
    }
  } while( true );
}

