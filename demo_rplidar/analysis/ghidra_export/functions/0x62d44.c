
/* WARNING: Removing unreachable block (ram,0x00062dae) */

undefined4 FUN_00062d44(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_000e0208();
  uVar1 = DAT_0048f50c;
  if (param_3 < 0x801 && cVar2 != '\0') {
    iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar3);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(param_1),(int)(param_2),(uint)(param_3),(undefined4)(uVar1));
    DAT_004a58ec = DAT_004a58ec + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return 0;
}

