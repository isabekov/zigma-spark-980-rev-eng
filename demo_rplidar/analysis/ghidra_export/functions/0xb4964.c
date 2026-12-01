
void FUN_000b4964(int param_1,int param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined1 **local_d0 [41];
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  ceres_24f8a8((undefined4 *)(&local_2c),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x2155));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_2c)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"srmi=",5);
  poVar1 = (ostream *)(std__ostream___M_insert_bool(SUB41(poVar1,0)));
  std____ostream_insert_char_std__char_traits_char(poVar1,",",1);
  std__ostream___M_insert_bool(SUB41(poVar1,0));
  ceres_24ff84((undefined4 *)(&local_2c));
  if ((param_2 != 0) || (*(char *)(param_1 + 0x4754) != '\0')) {
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0xd34)));
    if ((*(char *)(param_1 + 0x56d) != '\0') && (iVar2 = cartographer_205c38((int)(param_1)), 0 < iVar2)) {
      cartographer_206ce8((undefined4 *)(local_d0));
      local_2c = (void *)((void *)0x0);
      local_28 = 0;
      local_24 = 0;
      cartographer_207eac((undefined4)(local_d0),(undefined4)(param_1 + 0x4758),(undefined4)(&local_2c),(undefined4)(param_1 + 0x4764),(undefined4)(param_1 + 0x476c));
      *(undefined1 *)(param_1 + 0x4756) = 1;
      *(char *)(param_1 + 0x4755) = (char)param_2;
      if (local_2c != (void *)0x0) {
        operator_delete(local_2c);
      }
      local_d0[0] = (undefined1 **)(&PTR_FUN_00206afc_1_004649e4);
      FUN_0006e3b0((undefined4 *)(local_d0));
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  }
  *(undefined1 *)(param_1 + 0x4754) = 0;
  return;
}

