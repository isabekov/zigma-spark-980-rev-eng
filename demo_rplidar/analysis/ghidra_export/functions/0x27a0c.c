
void FUN_00027a0c(int *param_1)

{
  int iVar1;
  int *piVar2;
  timespec local_20;
  
  prctl(0xf,"map_parser",0,0,0);
  do {
    do {
      if (DAT_0048ea08 != 0) {
        return;
      }
      local_20.tv_sec = 2;
      local_20.tv_nsec = DAT_0048ea08;
      do {
        iVar1 = nanosleep(&local_20,&local_20);
        if (iVar1 != -1) break;
        piVar2 = (int *)(__errno_location());
      } while (*piVar2 == 4);
    } while (param_1 == (int *)0x0);
    (**(code **)(*param_1 + 0xbc))(param_1);
  } while( true );
}

