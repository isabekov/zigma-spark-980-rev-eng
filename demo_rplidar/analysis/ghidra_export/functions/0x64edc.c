
undefined4
FUN_00064edc(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            int param_6)

{
  int iVar1;
  char local_36;
  char local_35;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_6 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  FUN_000cb080(param_3,param_4,param_5,(int)(param_6 + 0xe20),(char *)(&local_36),(undefined1 *)(&local_35),(undefined4 *)(&local_34),(float *)(&local_30),
               (undefined4 *)(&local_2c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_6 + 0xf18));
  FUN_001f773c((undefined4)(local_34),(undefined4)(local_30),(undefined4)(local_2c),(char)(local_36),(char)(local_35));
  return 0;
}

