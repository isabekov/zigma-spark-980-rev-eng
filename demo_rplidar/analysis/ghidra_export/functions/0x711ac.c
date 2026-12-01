
/* WARNING: Removing unreachable block (ram,0x000712e0) */

void FUN_000711ac(int param_1)

{
  int iVar1;
  ostream *poVar2;
  float *pfVar3;
  longlong lVar4;
  undefined4 auStack_2c [2];
  float local_24;
  float local_20;
  float local_1c;
  
  local_20 = 0.0;
  local_24 = 0.0;
  local_1c = 0.0;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d90));
  if (iVar1 == 0) {
    local_24 = *(float *)(param_1 + 0x1d40);
    local_20 = *(float *)(param_1 + 0x1d44);
    local_1c = *(float *)(param_1 + 0x1d48);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d90));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1ddc));
    if (iVar1 == 0) {
      pfVar3 = (float *)(*(float **)(param_1 + 0x1e10));
      if (pfVar3 == *(float **)(param_1 + 0x1e14)) {
        FUN_00071108((int *)((int *)(param_1 + 0x1e0c)),(undefined4 *)(&local_24));
      }
      else {
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_24;
          pfVar3[1] = local_20;
          pfVar3[2] = local_1c;
        }
        *(float **)(param_1 + 0x1e10) = (float *)(pfVar3 + 3);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1ddc));
      ceres_24f8a8((undefined4 *)(auStack_2c),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x1aea)
                  );
      poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_2c)));
      std____ostream_insert_char_std__char_traits_char(poVar2,"start_pos_x=",0xc);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_24));
      std____ostream_insert_char_std__char_traits_char(poVar2," start_pos_y=",0xd);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_20));
      std____ostream_insert_char_std__char_traits_char(poVar2," start_pos_angle=",0x11);
      poVar2 = (ostream *)(std__ostream___M_insert_double((double)local_1c));
      std____ostream_insert_char_std__char_traits_char(poVar2," timestamp:",0xb);
      lVar4 = FUN_0004be44();
      poVar2 = (ostream *)(std__ostream___M_insert_unsigned_long_long
                         (CONCAT44((int)((ulonglong)lVar4 >> 0x20),poVar2)));
      std____ostream_insert_char_std__char_traits_char(poVar2," size=",6);
      std__ostream___M_insert_unsigned_long((ulong)poVar2);
      ceres_24ff84((undefined4 *)(auStack_2c));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std____throw_system_error(iVar1);
}

